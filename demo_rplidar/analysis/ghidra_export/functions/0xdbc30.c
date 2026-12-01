
void FUN_000dbc30(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x18);
  iVar2 = *(int *)*param_1;
  if ((((iVar1 == iVar2) || (iVar1 == 0 && iVar2 == 2)) || (iVar1 == 1 && iVar2 == 3)) ||
     ((iVar1 == 2 && iVar2 == 0 || (iVar1 == 3 && iVar2 == 1)))) {
    FUN_000db894(*(float *)param_1[4],(int)(param_1[1]),(int)(param_2),(float *)((float *)param_1[2]),(float *)((float *)param_1[3]),
                 (undefined4)(iVar2));
  }
  return;
}

