
undefined4 FUN_001c9c90(void)

{
  float *pfVar1;
  int iVar2;
  
  DAT_004d1659 = FUN_001dc010();
  if (DAT_004d1659 != '\0') {
    pfVar1 = (float *)((float *)FUN_001c98fc());
    iVar2 = FUN_001dc050((float *)(pfVar1));
    if (iVar2 != 0) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("vw: add wall/region upon robot\n"));
      return 0x6f;
    }
  }
  FUN_001dc030();
  return 0;
}

