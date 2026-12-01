
void mod_19a98c_gpc_opengm_room_segmentation_log_1e359c(char *fmt,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  strlen(fmt);
  vsnprintf(&DAT_004d44c4,0x100,fmt,&uStack_c);
  FUN_001ea83e((char *)(&DAT_004d44c4));
  return;
}

