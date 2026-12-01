
void FUN_0019aca0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  size_t __n;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_1 + 1 == param_2) {
    return;
  }
  __n = 4;
  piVar3 = (int *)(param_1 + 1);
  do {
    piVar6 = (int *)(piVar3 + 1);
    iVar5 = *piVar3;
    iVar1 = *(int *)(param_3 + *param_1 * 4);
    iVar2 = *(int *)(param_3 + iVar5 * 4);
    if ((iVar1 < iVar2) || (iVar5 < *param_1 && iVar2 == iVar1)) {
      if (__n != 0) {
        memmove((void *)((4 - __n) + (int)piVar3),param_1,__n);
      }
      *param_1 = iVar5;
    }
    else {
      while( true ) {
        iVar1 = piVar3[-1];
        iVar4 = *(int *)(param_3 + iVar1 * 4);
        if ((iVar2 <= iVar4) && (iVar1 <= iVar5 || iVar4 != iVar2)) break;
        *piVar3 = iVar1;
        iVar2 = *(int *)(param_3 + iVar5 * 4);
        piVar3 = (int *)(piVar3 + -1);
      }
      *piVar3 = iVar5;
    }
    __n = __n + 4;
    piVar3 = (int *)(piVar6);
  } while (param_2 != piVar6);
  return;
}

