
undefined4 FUN_001d35c0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_001d2b3c();
  if (iVar2 == 0) {
    iVar2 = FUN_001d2cb8();
    if (iVar2 == 0) {
      bVar1 = FUN_001d2d10();
      if (bVar1) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("hoslam_vfh_update: fail!\n"));
        DAT_004d23bc = 0x324;
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("hoslam_vfh_update: timed out!\n"));
      DAT_004d23bc = 0x324;
      uVar3 = 1;
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d2820
              ((char *)("hoslam_vfh_update: exited trap zone ==> evade done\n"));
    DAT_004d23bc = 0;
    uVar3 = 1;
  }
  return uVar3;
}

