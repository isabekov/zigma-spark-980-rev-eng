
undefined4 FUN_001c3c30(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_3 + 8);
  if (0 < iVar2) {
    iVar5 = *(int *)(param_3 + 0xc);
    iVar6 = 0;
    do {
      if (0 < iVar5) {
        iVar2 = *(int *)(param_3 + 0x10);
        iVar4 = 0;
        piVar1 = (int *)(*(int **)(param_3 + 0x2c));
        do {
          iVar3 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          iVar3 = *piVar1 * iVar6 + iVar3;
          if (*(int *)(iVar2 + iVar3) == *param_1) {
            *(int *)(iVar2 + iVar3) = param_2;
            iVar5 = *(int *)(param_3 + 0xc);
          }
        } while (iVar4 < iVar5);
        iVar2 = *(int *)(param_3 + 8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  *param_1 = param_2;
  return 0;
}

