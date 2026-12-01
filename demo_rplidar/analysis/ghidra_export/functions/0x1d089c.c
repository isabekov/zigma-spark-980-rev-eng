
void FUN_001d089c(undefined4 *param_1)

{
  int iVar1;
  float local_14;
  undefined4 uStack_10;
  
  iVar1 = FUN_001d088c();
  if (iVar1 == 1) {
    FUN_001f4dd8((uint)(0x10),(float *)(&local_14));
  }
  else {
    iVar1 = FUN_001d088c();
    if (iVar1 != 0) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d0710((char *)("ERROR: Bad side\n"));
      return;
    }
    FUN_001f4dd8((uint)(1),(float *)(&local_14));
  }
  *param_1 = local_14;
  param_1[1] = uStack_10;
  return;
}

