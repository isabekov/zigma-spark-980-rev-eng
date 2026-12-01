void inform_voice_play_complete(uchar v)
{
  uchar pkt[2];

  pkt[0] = 1;
  pkt[1] = v;
  send_packet(10, pkt, 2);
  sys_log(0, "inform voice play complete: %d", (uint)v);
}
