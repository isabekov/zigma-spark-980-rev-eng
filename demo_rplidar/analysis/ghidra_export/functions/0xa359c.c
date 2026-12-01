
void FUN_000a359c(undefined4 param_1,float *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  
  fVar7 = param_2[1];
  fVar3 = param_2[3];
  uVar4 = (uint)(*param_2 * 100.0);
  iVar5 = (int)(fVar7 * 100.0);
  uVar6 = (uint)((*param_2 + param_2[2]) * 100.0);
  param_3[2] = 3;
  iVar8 = (int)((fVar7 - fVar3) * 100.0);
  param_3[5] = 3;
  uVar1 = uVar4 & 0xffff | iVar5 << 0x10;
  param_3[8] = 3;
  uVar2 = uVar6 & 0xffff | iVar5 << 0x10;
  *param_3 = uVar1;
  param_3[1] = uVar2;
  uVar6 = uVar6 & 0xffff | iVar8 << 0x10;
  uVar4 = uVar4 & 0xffff | iVar8 << 0x10;
  param_3[3] = uVar2;
  param_3[10] = uVar1;
  param_3[4] = uVar6;
  param_3[6] = uVar6;
  param_3[7] = uVar4;
  param_3[9] = uVar4;
  param_3[0xb] = 3;
  return;
}

