void inform_grit_factory_mode(uchar v)
{
  uchar pkt[2];

  pkt[0] = 1;
  pkt[1] = v;
  send_packet(0x24, pkt, 2);
}
