
/* WARNING: Removing unreachable block (ram,0x000a924e) */
/* WARNING: Removing unreachable block (ram,0x000a925e) */

undefined4 FUN_000a9100(float param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = (*(int *)&DAT_0048f6f8);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  uVar7 = 0;
  if ((*(int *)&DAT_0048f6f4) != (*(int *)&DAT_0048f6f8)) {
    iVar2 = (*(int *)&DAT_0048f6f4);
    do {
      piVar4 = (int *)(*(int **)(iVar2 + 0x18));
      piVar8 = (int *)(*(int **)(iVar2 + 0x1c));
      HintPreloadData(iVar2 + 0x60);
      HintPreloadData(iVar2 + 100);
      if (piVar8 != piVar4) {
        do {
          if (*(int *)(param_4 + 8) != 0) {
            iVar3 = param_4 + 4;
            iVar5 = *(int *)(param_4 + 8);
            do {
              if (*(int *)(iVar5 + 0x10) < *piVar4) {
                iVar6 = *(int *)(iVar5 + 0xc);
              }
              else {
                iVar6 = *(int *)(iVar5 + 8);
                iVar3 = iVar5;
              }
              iVar5 = iVar6;
            } while (iVar6 != 0);
            if ((iVar3 != param_4 + 4) && (*(int *)(iVar3 + 0x10) <= *piVar4)) {
              fVar12 = *(float *)(iVar3 + 0x14);
              fVar11 = *(float *)(iVar3 + 0x18);
              fVar10 = (param_3 - *(float *)(iVar3 + 0x1c)) + 3.1415927;
              if (6.2831855 < fVar10) {
                fVar9 = floorf(fVar10 / 6.2831855);
                fVar10 = fVar10 - fVar9 * 6.2831855;
              }
              else if (fVar10 < 0.0) {
                fVar9 = floorf(-fVar10 / 6.2831855);
                fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
              }
              fVar11 = fVar11 - param_2;
              fVar12 = fVar12 - param_1;
              fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
              if (fVar11 < 0.0) {
                sqrtf(fVar11);
              }
              if ((ABS(fVar10 - 3.1415927) < 0.7853982) && (SQRT(fVar11) < 0.15)) {
                uVar7 = 1;
                goto LAB_000a922a;
              }
            }
          }
          piVar4 = (int *)(piVar4 + 1);
        } while (piVar8 != piVar4);
      }
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != iVar1);
    uVar7 = 0;
  }
LAB_000a922a:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return uVar7;
}

