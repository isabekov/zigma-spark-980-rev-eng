
int * FUN_00036694(int *param_1,int param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  char local_20 [4];
  uint local_1c;
  
  std____detail___Prime_rehash_policy___M_need_rehash((uint)local_20,(uint)(param_1 + 4),param_1[1])
  ;
  if (local_20[0] != '\0') {
    FUN_000365e4((undefined4 *)(param_1),(uint)(local_1c));
    uVar4 = __aeabi_uidivmod(param_3,param_1[1]);
    param_2 = (int)(uVar4 >> 0x20);
  }
  iVar3 = *param_1;
  piVar1 = (int *)(*(int **)(iVar3 + param_2 * 4));
  if (piVar1 == (int *)0x0) {
    iVar2 = param_1[2];
    *param_4 = iVar2;
    param_1[2] = (int)param_4;
    if (iVar2 != 0) {
      uVar4 = __aeabi_uidivmod(*(uint *)(*param_4 + 4),param_1[1]);
      *(int **)(iVar3 + (int)(uVar4 >> 0x20) * 4) = (int *)(param_4);
    }
    *(int **)(iVar3 + param_2 * 4) = (int *)(param_1 + 2);
  }
  else {
    *param_4 = *piVar1;
    **(undefined4 **)(iVar3 + param_2 * 4) = param_4;
  }
  param_1[3] = param_1[3] + 1;
  return (int *)(param_4);
}

