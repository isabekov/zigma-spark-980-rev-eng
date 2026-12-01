
void FUN_0017cd64(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *extraout_r2;
  int *piVar3;
  size_t __n;
  int iVar4;
  int *piVar5;
  float fVar6;
  int local_30;
  int iStack_2c;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 2)) {
    return;
  }
  piVar3 = (int *)(param_1 + 4);
  __n = 8;
  do {
    fVar6 = BITCAST(float, piVar3[-1]);
    HintPreloadData(piVar3 + 7);
    if (fVar6 < BITCAST(float, param_1[1])) {
      iVar4 = piVar3[-2];
LAB_0017ce08:
      if (__n != 0) {
        memmove((void *)((8 - __n) + (int)(piVar3 + -2)),param_1,__n);
      }
      *param_1 = iVar4;
      param_1[1] = BITCAST(int, fVar6);
    }
    else {
      if ((fVar6 == BITCAST(float, param_1[1])) && (iVar4 = piVar3[-2], iVar4 < *param_1)) goto LAB_0017ce08;
      local_30 = piVar3[-2];
      iStack_2c = piVar3[-1];
      piVar2 = (int *)(piVar3 + -4);
      piVar5 = (int *)(piVar3 + -2);
      while (bVar1 = FUN_0017ccdc((int *)(&local_30),(int *)(piVar2)), bVar1) {
        piVar5 = (int *)(extraout_r2 + 2);
        extraout_r2[4] = *piVar5;
        extraout_r2[5] = extraout_r2[3];
        piVar2 = (int *)(extraout_r2);
      }
      *piVar5 = local_30;
      piVar5[1] = iStack_2c;
    }
    bVar1 = param_2 == piVar3;
    piVar3 = (int *)(piVar3 + 2);
    __n = __n + 8;
    if (bVar1) {
      return;
    }
  } while( true );
}

