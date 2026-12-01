void robot_start_fullgo(void)
{
  uchar pkt[2] = { 0x22, 0x0a };           /* bytes beyond len were stack garbage */

  send_packet(2, pkt, 2);
}
