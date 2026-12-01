
void FUN_00102bf8(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  float *pfVar5;
  void *__src;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar11 = *param_1;
  pvVar12 = (void *)((void *)param_1[1]);
  iVar13 = (int)pvVar12 - iVar11;
  iVar10 = iVar13 >> 3;
  if (0x20 < iVar10) {
    while( true ) {
      iVar13 = iVar13 >> 3;
      iVar4 = 0;
      iVar8 = iVar11 + 0x3c;
      iVar7 = 0;
      fVar14 = 3.4028235e+38;
      while (iVar7 < iVar13) {
        iVar3 = iVar7;
        if (iVar7 == 0) {
          iVar3 = iVar13;
        }
        iVar9 = iVar7 + 1;
        iVar6 = 0;
        pfVar5 = (float *)((float *)(iVar11 + (iVar3 + -1) * 8));
        if (iVar9 < iVar13) {
          iVar6 = iVar9 * 8;
        }
        pfVar1 = (float *)((float *)(iVar8 + -0x38));
        fVar16 = pfVar5[1];
        pfVar2 = (float *)((float *)(iVar8 + -0x3c));
        fVar15 = ((float *)(iVar6 + iVar11))[1];
        HintPreloadData(iVar8);
        iVar8 = iVar8 + 8;
        fVar15 = ABS((fVar15 - fVar16) * *pfVar2 + (*pfVar1 - fVar15) * *pfVar5 +
                     (fVar16 - *pfVar1) * *(float *)(iVar6 + iVar11)) * 0.5;
        if (fVar15 < fVar14) {
          fVar14 = fVar15;
          iVar4 = iVar7;
        }
        iVar7 = iVar9;
      }
      __dest = (void *)((void *)(iVar11 + iVar4 * 8));
      __src = (void *)((void *)((int)__dest + 8));
      if ((__src == pvVar12) || ((uint)((int)pvVar12 - (int)__src) >> 3 == 0)) {
        pvVar12 = (void *)((void *)((int)pvVar12 + -8));
        param_1[1] = (int)pvVar12;
      }
      else {
        memmove(__dest,__src,(int)pvVar12 - (int)__src);
        pvVar12 = (void *)((void *)(param_1[1] + -8));
        param_1[1] = (int)pvVar12;
      }
      if (iVar10 == 0x21) break;
      iVar10 = iVar10 + -1;
      iVar11 = *param_1;
      iVar13 = (int)pvVar12 - iVar11;
    }
  }
  FUN_00102b7c((undefined4 *)(param_1));
  return;
}

