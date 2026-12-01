
undefined4 path_short_conversion_big(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  
  *param_2 = *param_1 << 8 | *param_1 >> 8;
  param_2[1] = param_1[1] << 8 | param_1[1] >> 8;
  param_2[2] = param_1[2] << 8 | param_1[2] >> 8;
  uVar1 = param_1[2];
  iVar4 = 0;
  puVar2 = param_1 + 3;
  puVar3 = param_2 + 3;
  while( true ) {
    if ((int)(param_3 + (uint)uVar1) <= iVar4) break;
    iVar4 = iVar4 + 1;
    *puVar3 = *puVar2 << 8 | *puVar2 >> 8;
    puVar3[1] = puVar2[1] << 8 | puVar2[1] >> 8;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 2;
  }
  return 0;
}

