
undefined4 FUN_0001b886(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  int iVar3;
  
  iVar1 = *(int *)(param_2 + 0x18);
  iVar3 = *(int *)*param_1;
  if ((((iVar1 == iVar3) || ((iVar1 == 0 && (iVar3 == 2)))) || ((iVar1 == 1 && (iVar3 == 3)))) ||
     (((iVar1 == 2 && (iVar3 == 0)) || (iVar1 == 3 && iVar3 == 1)))) {
    FUN_000db894(*(float *)param_1[4],(int)(param_1[1]),(int)(param_2),(float *)((float *)param_1[2]),(float *)((float *)param_1[3]),
                 (undefined4)(iVar3));
    uVar2 = extraout_r0;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

