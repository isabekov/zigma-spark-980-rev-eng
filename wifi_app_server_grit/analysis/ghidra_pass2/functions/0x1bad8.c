
void wifi_app_voice_enable_set(uchar enable)

{
  DAT_00049d90 = enable;
  sys_log(1,"set voice enable: %d",(uint)enable);
  return;
}

