
undefined4 FUN_001d5428(int *param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  char local_11;
  
  local_11 = '\0';
  FUN_001f4d90((undefined4 *)((undefined4 *)&DAT_004d2264));
  if ((DAT_004d2288 != (code *)0x0) &&
     (local_11 = (*DAT_004d2288)(param_1,DAT_004d228c), local_11 != '\0')) {
    FUN_001d4c04((undefined4)(&DAT_003e3e5c));
  }
  if ((char)DAT_004d2284 == '\0') {
    uVar3 = 6;
  }
  else {
    uVar3 = 10;
  }
  if (uVar3 <= DAT_004d22b2) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("max actions\r\n"));
    local_11 = '\x01';
    DAT_004d23bc = 0x323;
  }
  if ((local_11 == '\x01') || (uVar1 = FUN_001d5074((int)(0x4d2280)), ((uVar1 ^ 1) & 0xff) == 0)) {
    iVar2 = FUN_001d51d8((int)(0x4d2280));
    if ((local_11 != '\0') || (iVar2 != 0)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("turn done\r\n"));
      DAT_00470e62 = iVar2 != 0;
      FUN_001d4bf4();
      FUN_001cf83c();
      *param_1 = param_1[1];
      if (*param_1 == 0) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("turn out\r\n"));
        uVar4 = 1;
      }
      else if ((DAT_004d227e == 0) && ((*(short *)&DAT_004d227c) == 0)) {
        *param_1 = (int)(FUN_001d4d18 + 1);
        uVar4 = 0;
      }
      else {
        uVar4 = (*(code *)param_1[1])(param_1);
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("quit c2\r\n"));
    uVar4 = 0;
  }
  return uVar4;
}

