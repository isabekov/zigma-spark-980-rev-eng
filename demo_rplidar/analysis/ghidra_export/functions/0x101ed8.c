
void FUN_00101ed8(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar4 = param_2[1];
  iVar6 = param_2[2];
  piVar5 = (int *)((int *)param_2[3]);
  uVar1 = (*param_2 - iVar4 >> 2) * -0x55555555 + param_3;
  if (uVar1 < 0x2a) {
    iVar2 = *param_2 + param_3 * 0xc;
  }
  else {
    if ((int)uVar1 < 1) {
      uVar3 = ~(~uVar1 / 0x2a);
    }
    else {
      uVar3 = (int)uVar1 / 0x2a;
    }
    piVar5 = (int *)(piVar5 + uVar3);
    iVar4 = *piVar5;
    iVar6 = iVar4 + 0x1f8;
    iVar2 = iVar4 + (uVar1 + uVar3 * -0x2a) * 0xc;
  }
  param_1[2] = iVar6;
  param_1[3] = (int)piVar5;
  *param_1 = iVar2;
  param_1[1] = iVar4;
  return;
}

