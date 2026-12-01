
void FUN_000365e4(undefined4 *param_1,uint param_2)

{
  undefined4 *__s;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  
  if (param_2 == 1) {
    __s = (undefined4 *)(param_1 + 6);
    *__s = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __s = (undefined4 *)(operator_new(param_2 << 2));
    memset(__s,0,param_2 << 2);
  }
  piVar3 = (int *)((int *)param_1[2]);
  param_1[2] = 0;
  if (piVar3 != (int *)0x0) {
    iVar4 = 0;
    do {
      while( true ) {
        uVar5 = __aeabi_uidivmod(piVar3[1],param_2);
        iVar1 = (int)(uVar5 >> 0x20);
        piVar2 = (int *)((int *)*piVar3);
        if ((int *)__s[iVar1] == (int *)0x0) break;
        *piVar3 = *(int *)__s[iVar1];
        *(int **)__s[iVar1] = (int *)(piVar3);
LAB_00036636:
        piVar3 = (int *)(piVar2);
        if (piVar2 == (int *)0x0) goto LAB_00036666;
      }
      *piVar3 = param_1[2];
      param_1[2] = piVar3;
      __s[iVar1] = param_1 + 2;
      if (*piVar3 == 0) {
        iVar4 = iVar1;
        goto LAB_00036636;
      }
      __s[iVar4] = piVar3;
      piVar3 = (int *)(piVar2);
      iVar4 = iVar1;
    } while (piVar2 != (int *)0x0);
  }
LAB_00036666:
  if ((undefined4 *)*param_1 != param_1 + 6) {
    operator_delete((undefined4 *)*param_1);
  }
  *param_1 = __s;
  param_1[1] = param_2;
  return;
}

