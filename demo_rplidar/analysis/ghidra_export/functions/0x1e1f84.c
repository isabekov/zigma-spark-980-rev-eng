
undefined4 FUN_001e1f84(float param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  uint in_fpscr;
  float fVar4;
  float afStack_4c [8];
  undefined4 local_2c;
  short local_16;
  float local_14;
  
  sVar3 = FUN_001cf980();
  FUN_001dfebc(param_1,(short)(sVar3));
  DAT_004d40a8 = (undefined1 *)(param_2);
  (*(undefined4 *)&DAT_004d40ac) = param_3;
  (*(code *)param_2)(afStack_4c,0);
  cVar1 = FUN_001e1cc8((float *)(afStack_4c));
  if (cVar1 == '\0') {
    local_2c = 2;
  }
  else {
    local_2c = 1;
  }
  FUN_001e21a0((undefined4 *)(afStack_4c));
  FUN_001e1d80();
  FUN_001cf8ac();
  cVar1 = FUN_001cf968();
  if (cVar1 == '\0') {
    FUN_001cf900((uint)(1));
  }
  else {
    FUN_001cf8d0((uint)(1));
  }
  local_14 = BITCAST(float, FUN_001cfdc0());
  local_16 = DAT_00470ee8;
  if (0xf9 < DAT_00470ee8) {
    local_16 = 0xfa;
  }
  fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)local_16,(byte)(in_fpscr >> 0x16) & 3));
  DAT_00470ee2 = (undefined2)(int)(fVar4 * local_14);
  fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)local_16,(byte)(in_fpscr >> 0x16) & 3));
  DAT_00470ee6 = (undefined2)(int)(fVar4 * local_14);
  DAT_004d40b0 = *param_4;
  DAT_004d40b4 = param_4[1];
  DAT_004d40b8 = param_4[2];
  DAT_004d40bc = param_4[3];
  DAT_00470ee0 = local_16;
  DAT_00470ee4 = local_16;
  bVar2 = FUN_001e2456((float *)((float *)&DAT_004d4030),(float *)((float *)&DAT_004d4074));
  (*(uint *)&DAT_004d4054) = (uint)bVar2;
  return DAT_004d4038;
}

