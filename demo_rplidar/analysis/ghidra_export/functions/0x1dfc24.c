
undefined4 FUN_001dfc24(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_001ea90c((undefined4 *)(param_1),(undefined4 *)(param_1 + 1));
  if (iVar1 == 5) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip 10 WLHL"));
    uVar2 = 8;
  }
  else if (iVar1 == 1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip 10 WSWBS"));
    uVar2 = 4;
  }
  else if (iVar1 == 2) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000
              ((char *)("tip 10 WSWT,(%d,%d)"),(int)(*param_1 * 1000.0),(int)(param_1[1] * 1000.0));
    uVar2 = 2;
  }
  else if (iVar1 == 3) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip 10 WSWO"));
    uVar2 = 1;
  }
  else if (iVar1 == 4) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip 10 WSWOD"));
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

