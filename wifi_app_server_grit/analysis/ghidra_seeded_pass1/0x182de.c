
void inform_grit_factory_mode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_c;
  undefined1 local_b [3];
  undefined4 uStack_8;
  
  local_b._1_2_ = SUB42((uint)param_2 >> 0x10,0);
  _local_c = CONCAT31(CONCAT21(local_b._1_2_,(char)param_1),1);
  uStack_8 = param_3;
  send_packet(0x24,&local_c,2,1,param_1);
  return;
}

