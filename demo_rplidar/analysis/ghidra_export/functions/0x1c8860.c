
undefined4 FUN_001c8860(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float afStack_1c [2];
  float local_14;
  float local_c;
  
  if ((*(char *)&DAT_004d1548) == '\0') {
    uVar1 = 1;
  }
  else {
    (*(char *)&DAT_004d1548) = '\0';
    FUN_001f1a3c((undefined4)(afStack_1c));
    local_c = FUN_00029504(local_14,*(float *)(param_1 + 8));
    fVar2 = FUN_001fb9d0((float *)((float *)param_1),(float *)(afStack_1c));
    if (0.1 <= fVar2) {
      uVar1 = 1;
    }
    else if ((local_c <= -0.1) || (0.1 <= local_c)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

