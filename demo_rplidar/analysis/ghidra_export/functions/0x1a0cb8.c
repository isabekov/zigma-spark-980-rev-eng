
void FUN_001a0cb8(int *param_1,int *param_2,int param_3)

{
  double *__ptr;
  double *__ptr_00;
  int iVar1;
  int *piVar2;
  int *__ptr_01;
  int *piVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  size_t __size;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  
  __ptr = (double *)(FUN_001a0bb0((int)(*param_1),(undefined4 *)(param_1 + 2)));
  __ptr_00 = (double *)(FUN_001a0bb0((int)(*param_2),(undefined4 *)(param_2 + 2)));
  iVar8 = *param_1;
  iVar6 = *param_2;
  __size = iVar6 * iVar8 * 4;
  __ptr_01 = (int *)((int *)0x0);
  if ((__size != 0) && (__ptr_01 = (int *)(malloc(__size)), __ptr_01 == (int *)0x0)) {
    fprintf(stderr,"gpc malloc failure: %s\n","overlap table creation");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  if (iVar8 < 1) {
    if (iVar6 < 1) goto LAB_001a0daa;
    iVar10 = iVar8 << 2;
  }
  else {
    if (iVar6 < 1) goto LAB_001a0daa;
    iVar10 = iVar8 * 4;
    iVar9 = 0;
    pdVar7 = (double *)(__ptr);
    piVar3 = (int *)(__ptr_01);
    do {
      HintPreloadData(pdVar7 + 0x12);
      dVar11 = pdVar7[2];
      iVar4 = 0;
      piVar2 = (int *)(piVar3);
      pdVar5 = (double *)(__ptr_00);
      do {
        HintPreloadData(pdVar5 + 0x1c);
        if (((dVar11 < *pdVar5) || (pdVar5[2] < *pdVar7)) || (pdVar7[3] < pdVar5[1])) {
          iVar1 = 0;
        }
        else if (pdVar7[1] <= pdVar5[3]) {
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
        iVar4 = iVar4 + 1;
        *piVar2 = iVar1;
        pdVar5 = (double *)(pdVar5 + 4);
        piVar2 = (int *)(piVar2 + iVar8);
      } while (iVar6 != iVar4);
      iVar9 = iVar9 + 1;
      pdVar7 = (double *)(pdVar7 + 4);
      piVar3 = (int *)(piVar3 + 1);
    } while (iVar8 != iVar9);
  }
  iVar9 = 0;
  piVar3 = (int *)(__ptr_01);
  do {
    while (iVar8 < 1) {
LAB_001a0dd6:
      piVar3 = (int *)((int *)((int)piVar3 + iVar10));
      *(int *)(param_2[2] + iVar9 * 8) = -*(int *)(param_2[2] + iVar9 * 8);
      iVar9 = iVar9 + 1;
      if (iVar6 == iVar9) goto LAB_001a0daa;
    }
    if (*piVar3 == 0) {
      iVar4 = 1;
      piVar2 = (int *)(piVar3);
      do {
        if (iVar8 == iVar4) goto LAB_001a0dd6;
        piVar2 = (int *)(piVar2 + 1);
        iVar4 = iVar4 + 1;
      } while (*piVar2 == 0);
    }
    iVar9 = iVar9 + 1;
    piVar3 = (int *)((int *)((int)piVar3 + iVar10));
  } while (iVar6 != iVar9);
LAB_001a0daa:
  if ((param_3 != 1) || (iVar8 < 1)) {
LAB_001a0db0:
    if (__ptr != (double *)0x0) {
      free(__ptr);
    }
    if (__ptr_00 != (double *)0x0) {
      free(__ptr_00);
    }
    if (__ptr_01 == (int *)0x0) {
      return;
    }
    free(__ptr_01);
    return;
  }
  iVar10 = 0;
  piVar3 = (int *)(__ptr_01);
  do {
    if (iVar6 < 1) {
LAB_001a0e48:
      *(int *)(param_1[2] + iVar10 * 8) = -*(int *)(param_1[2] + iVar10 * 8);
    }
    else if (*piVar3 == 0) {
      iVar9 = 1;
      piVar2 = (int *)(piVar3);
      do {
        piVar2 = (int *)(piVar2 + iVar8);
        if (iVar6 == iVar9) goto LAB_001a0e48;
        iVar9 = iVar9 + 1;
      } while (*piVar2 == 0);
    }
    if (iVar8 == iVar10 + 1) goto LAB_001a0db0;
    iVar10 = iVar10 + 1;
    piVar3 = (int *)(piVar3 + 1);
  } while( true );
}

