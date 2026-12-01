
void robot_start_fullgo(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_10 = 0;
  local_c = param_4 & 0xffff0000;
  local_14 = 0xa22;
  send_packet(2,&local_14,2,10,param_1);
  return;
}

