
undefined4 FUN_001f19cc(float *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float fVar3;
  
  uVar2 = FUN_001e809c((undefined4 *)(param_1));
  fVar3 = FUN_00029504(param_1[2],DAT_004d5608);
  param_1[2] = fVar3;
  if ((((byte)DAT_004d17bc & 0x10) != 0) || (cVar1 = FUN_001f19b4(), cVar1 != '\0')) {
    FUN_001f18d4((float *)(param_1));
  }
  return uVar2;
}

