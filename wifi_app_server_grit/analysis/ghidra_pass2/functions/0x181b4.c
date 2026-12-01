
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void robot_start_fullgo(void)

{
  uint in_r3;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_10 = 0;
  local_c = in_r3 & 0xffff0000;
  local_14 = 0xa22;
  send_packet('\x02',&local_14,2);
  return;
}

