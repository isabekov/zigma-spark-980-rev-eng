
void inform_voice_play_complete(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c;
  undefined1 local_b [3];
  
  local_b._1_2_ = SUB42((uint)param_2 >> 0x10,0);
  _local_c = CONCAT31(CONCAT21(local_b._1_2_,(char)param_1),1);
  send_packet(10,&local_c,2,1,param_1);
  sys_log(0,"inform voice play complete: %d",param_1);
  return;
}

