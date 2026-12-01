
void FUN_0019fc40(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = FUN_0019fbc8((byte *)(param_1),(int)(*(int *)(param_1 + 2) + (0xc - param_3)));
  uVar1 = FUN_0019fbfc((byte *)(param_2),(int)(param_3),(uint)(uVar1));
  *(short *)(param_1 + 6) = (short)uVar1;
  return;
}

