
undefined4 FUN_0004f814(undefined4 *param_1,float *param_2,float *param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)((int *)*param_1);
  lVar1 = lroundf(*param_2);
  lVar2 = lroundf(*param_3);
  if (((lVar1 < 0) || (lVar2 < 0 || **(int **)*piVar5 <= lVar1)) ||
     (*(int *)((undefined4 *)*piVar5)[1] <= lVar2)) {
    return 0;
  }
  iVar4 = piVar5[3];
  if (*(int *)(iVar4 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
                    /* WARNING: Could not recover jumptable at 0x0004f86a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(iVar4 + 0xc))(iVar4,*(int *)piVar5[2] * lVar2 + lVar1 + *(int *)piVar5[1]);
  return uVar3;
}

