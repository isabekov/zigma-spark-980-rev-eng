int wifi_app_voice_volume_set(int percent)
{
  uchar pct = (uchar)percent;
  int step = percent / 10;
  uint level;

  if (10 < step) {
    sys_log(3, "voice percent ERROR, %d", percent);
    return 0;
  }
  level = (step + 0x35U) & 0xff;           /* tinymix level 0x35 (mute) .. 0x3f */
  if (percent == 0) {
    if (level == 0x35)
      wifi_app_voice_enable_set(0);
  } else {
    if (level == 0x35)
      level = 0x36;
    if (DAT_00049d90 == 0)
      wifi_app_voice_enable_set(1);
  }
  sys_shell("tinymix set 1 %d", level);
  sys_shell("sed -i 's/^VOLUME=.*/VOLUME=%d/' %s", level, "/root/etc/init.d/S00voice");
  DAT_00049d91 = (undefined1)level;
  DAT_00049d92 = pct;
  send_packet(0x22, &pct, 1);
  sys_log(1, "set voice volume: %d-%d", (uint)pct, level);
  return 0;
}
