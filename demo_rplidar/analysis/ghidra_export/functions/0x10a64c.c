
uint * FUN_0010a64c(uint *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  iVar3 = *(int *)(param_2 + 0x54);
  iVar2 = *(int *)(param_2 + 0x58);
  bVar1 = *(byte *)(param_2 + 0x168);
  uVar6 = *(uint *)(param_2 + 0x16c);
  uVar5 = *(uint *)(param_2 + 0x170);
  uVar4 = *(uint *)(param_2 + 0x174);
  FUN_0010a494((int *)((int *)&local_2c),(int)(param_2));
  *param_1 = (uint)bVar1;
  param_1[4] = (iVar2 - iVar3 >> 2) * -0x57403d5d;
  param_1[1] = uVar6;
  param_1[2] = uVar5;
  param_1[3] = uVar4;
  param_1[5] = local_2c;
  param_1[6] = local_28;
  param_1[7] = local_24;
  return (uint *)(param_1);
}

