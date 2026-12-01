/* Timer callback driving remote control: re-sends the last direction command
 * (packet 0x21) every tick and stops after 20 ticks without a new command. */
void robot_remote_control_tick(void)
{
  int cmd = DAT_00049a30;
  uchar pkt[2];

  if (DAT_00049a30 == 4) {                 /* stop requested */
    sys_timer_delete(DAT_00049a38);
    DAT_00049a30 = -1;
    DAT_00049a38 = NULL;
    DAT_00049a34 = 0;
    DAT_00049a28 = 0;
    DAT_00049a2c = DAT_00049a30;
    sys_log(1, "remote control stop");
    return;
  }
  if (DAT_00049a30 == -1) {                /* no new command: repeat previous */
    DAT_00049a34 = DAT_00049a34 + 1;
    if (0x14 < DAT_00049a34) {
      sys_timer_delete(DAT_00049a38);
      DAT_00049a30 = cmd;
      DAT_00049a38 = NULL;
      DAT_00049a34 = 0;
      DAT_00049a28 = 0;
      DAT_00049a2c = DAT_00049a30;
      sys_log(1, "remote control timeout");
      return;
    }
    pkt[0] = 0x21;
    pkt[1] = (uchar)DAT_00049a2c;
    send_packet(2, pkt, 2);
  } else {
    pkt[0] = 0x21;
    pkt[1] = (uchar)DAT_00049a30;
    send_packet(2, pkt, 2);
    DAT_00049a2c = cmd;
    DAT_00049a30 = -1;
    DAT_00049a34 = 0;
  }
  sys_timer_start(DAT_00049a38);
}
