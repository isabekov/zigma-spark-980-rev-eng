
void inform_voice_play_complete(uchar v)

{
  undefined4 in_r1;
  undefined1 local_c;
  undefined1 local_b [3];
  
  local_b._1_2_ = SUB42((uint)in_r1 >> 0x10,0);
  _local_c = CONCAT31(CONCAT21(local_b._1_2_,v),1);
  send_packet('\n',&local_c,2);
  sys_log(0,"inform voice play complete: %d",(uint)v);
  return;
}

