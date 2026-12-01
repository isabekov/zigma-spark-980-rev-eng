
void inform_grit_factory_mode(uchar v)

{
  undefined4 in_r1;
  undefined1 local_c;
  undefined1 local_b [7];
  
  local_b._1_2_ = SUB42((uint)in_r1 >> 0x10,0);
  _local_c = CONCAT31(CONCAT21(local_b._1_2_,v),1);
  send_packet('$',&local_c,2);
  return;
}

