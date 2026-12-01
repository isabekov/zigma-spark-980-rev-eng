
uint FUN_0019fbfc(byte *param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_1 + param_2 <= param_1) {
    return param_3;
  }
  pbVar2 = (byte *)(param_1);
  do {
    pbVar3 = (byte *)(pbVar2 + 1);
    uVar1 = ((param_3 & 0xff) << 8 | param_3 >> 8 & 0xff) ^ (uint)*pbVar2;
    uVar1 = uVar1 ^ (uVar1 & 0xff) >> 4;
    uVar1 = (uint)(short)((ushort)uVar1 ^ (ushort)(uVar1 << 0xc));
    param_3 = (uVar1 ^ (uVar1 & 0xff) << 5) & 0xffff;
    pbVar2 = (byte *)(pbVar3);
  } while (param_1 + param_2 != pbVar3);
  return param_3;
}

