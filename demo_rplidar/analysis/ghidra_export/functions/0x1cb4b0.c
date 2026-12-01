
void FUN_001cb4b0(char param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  float afStack_1c [3];
  int local_10;
  int local_c;
  
  local_c = FUN_001e8086();
  uVar3 = FUN_001e9c92();
  local_10 = (int)uVar3;
  while (iVar1 = FUN_001e8086(), iVar1 == local_c) {
    if (param_1 == '\0') {
      FUN_001cb480((uint)(10));
    }
    else {
      FUN_001cf79c((uint)(10));
    }
    uVar2 = FUN_001cf7cc((int)(local_10));
    if (15000 < uVar2) {
      FUN_001eb01e((undefined4)(0x32),(int)(0));
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("laser_error send event!\n"));
    }
  }
  FUN_001e809c((undefined4 *)(afStack_1c));
  FUN_001f2fa8((float *)(afStack_1c));
  if (param_1 == '\0') {
    FUN_001cb480((uint)(200));
  }
  else {
    FUN_001cf79c((uint)(200));
  }
  return;
}

