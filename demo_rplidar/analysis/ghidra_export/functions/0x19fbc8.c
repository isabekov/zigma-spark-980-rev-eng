
uint FUN_0019fbc8(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  uVar1 = 0;
  pbVar3 = (byte *)(param_1);
  do {
    pbVar2 = (byte *)(pbVar3 + 1);
    uVar1 = ((uint)*(ushort *)(&DAT_003e10f4 + ((uint)*pbVar3 ^ uVar1 >> 8) * 2) ^ uVar1 << 8) &
            0xffff;
    pbVar3 = (byte *)(pbVar2);
  } while (pbVar2 != param_1 + param_2);
  return uVar1;
}

