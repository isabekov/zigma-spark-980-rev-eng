
void FUN_001d5ff8(void)

{
  int iVar1;
  
  DAT_004d25d8 = DAT_004d25d8 + 1;
  iVar1 = FUN_001cf78e();
  if (5000 < (uint)(iVar1 - DAT_004d25dc)) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d59ac((char *)("rq_fps:%d"),DAT_004d25d8 / 5);
    DAT_004d25d8 = 0;
    DAT_004d25dc = FUN_001cf78e();
  }
  return;
}

