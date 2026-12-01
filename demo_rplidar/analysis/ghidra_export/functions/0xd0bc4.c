
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000d0bc4(int *param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  size_t __n;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar2 = (int)param_3 - (int)param_1;
  while( true ) {
    if (iVar2 < 0x10) {
      if ((param_1 != param_3) && (param_3 != param_1 + 1)) {
        __n = 4;
        iVar2 = 0;
        piVar8 = (int *)(param_1 + 1);
        do {
          piVar9 = (int *)(piVar8 + 1);
          iVar5 = *piVar8;
          iVar12 = *(int *)(param_5 + 4);
          iVar4 = *param_6 * 4;
          iVar11 = iVar12 + iVar5 * 8;
          fVar13 = *(float *)(iVar11 + iVar4);
          if (fVar13 < *(float *)(iVar12 + *param_1 * 8 + iVar4)) {
            if (__n != 0) {
              memmove((void *)((int)piVar8 + iVar2),param_1,__n);
            }
            *param_1 = iVar5;
          }
          else {
            iVar3 = piVar8[-1];
            if (fVar13 < *(float *)(iVar4 + iVar12 + iVar3 * 8)) {
              piVar10 = (int *)(piVar9);
              piVar1 = (int *)(piVar8);
              while( true ) {
                piVar8 = (int *)(piVar1 + -1);
                piVar10 = (int *)(piVar10 + -1);
                *piVar10 = iVar3;
                iVar3 = piVar1[-2];
                if (*(float *)(iVar12 + iVar3 * 8 + *param_6 * 4) <=
                    *(float *)(*param_6 * 4 + iVar11)) break;
                piVar1 = (int *)(piVar8);
              }
            }
            *piVar8 = iVar5;
          }
          __n = __n + 4;
          iVar2 = iVar2 + -4;
          piVar8 = (int *)(piVar9);
        } while (param_3 != piVar9);
      }
      return;
    }
    if (param_4 == 0) break;
    param_4 = param_4 + -1;
    iVar4 = *(int *)(param_5 + 4);
    iVar12 = iVar4 + param_1[1] * 8;
    iVar5 = *param_6 * 4;
    fVar15 = *(float *)(iVar4 + param_1[iVar2 >> 3] * 8 + iVar5);
    fVar14 = *(float *)(iVar12 + iVar5);
    fVar13 = *(float *)(iVar5 + iVar4 + param_3[-1] * 8);
    if (fVar15 <= fVar14) {
      if (fVar13 <= fVar14) {
        iVar5 = *param_1;
        if (fVar15 < fVar13) goto LAB_000d0c4e;
        goto LAB_000d0d9e;
      }
      iVar5 = *param_1;
LAB_000d0db2:
      *param_1 = param_1[1];
      param_1[1] = iVar5;
      iVar5 = param_3[-1];
    }
    else if (fVar15 < fVar13) {
      iVar5 = *param_1;
LAB_000d0d9e:
      *param_1 = param_1[iVar2 >> 3];
      param_1[iVar2 >> 3] = iVar5;
      iVar5 = param_3[-1];
      iVar12 = iVar4 + *param_1 * 8;
    }
    else {
      iVar5 = *param_1;
      if (fVar13 <= fVar14) goto LAB_000d0db2;
LAB_000d0c4e:
      *param_1 = param_3[-1];
      param_3[-1] = iVar5;
      iVar12 = iVar4 + *param_1 * 8;
    }
    iVar2 = *param_6 * 4;
    fVar13 = *(float *)(iVar12 + iVar2);
    piVar8 = (int *)(param_3);
    piVar9 = (int *)(param_1);
    while( true ) {
      do {
        piVar9 = (int *)(piVar9 + 1);
        iVar12 = *piVar9;
      } while (*(float *)(iVar4 + iVar12 * 8 + iVar2) < fVar13);
      piVar8 = (int *)(piVar8 + -1);
      while (fVar13 < *(float *)(iVar4 + iVar5 * 8 + iVar2)) {
        piVar8 = (int *)(piVar8 + -1);
        iVar5 = *piVar8;
      }
      if (piVar8 <= piVar9) break;
      *piVar9 = iVar5;
      *piVar8 = iVar12;
      iVar5 = piVar8[-1];
      iVar2 = *param_6 * 4;
      fVar13 = *(float *)(iVar4 + *param_1 * 8 + iVar2);
    }
    if (param_2 < piVar9) {
      param_3 = (int *)(piVar9);
    }
    else {
      param_1 = (int *)(piVar9);
    }
    iVar2 = (int)param_3 - (int)param_1;
  }
  piVar8 = (int *)(param_2 + 1);
  uVar6 = (int)piVar8 - (int)param_1 >> 2;
  if (7 < (int)piVar8 - (int)param_1) {
    uVar7 = (int)(uVar6 - 2) >> 1;
    if (7 < (int)uVar7) {
      piVar9 = (int *)(param_1 + uVar7 + 0x3ffffff6);
      do {
        HintPreloadData(piVar9);
        FUN_000d0a80((int)((int)param_1),(int)(uVar7),(uint)(uVar6),(int)(piVar9[10]),(int)(param_5),(int *)(param_6));
        FUN_000d0a80((int)((int)param_1),(int)(uVar7 - 1),(uint)(uVar6),(int)(piVar9[9]),(int)(param_5),(int *)(param_6));
        FUN_000d0a80((int)((int)param_1),(int)(uVar7 - 2),(uint)(uVar6),(int)(piVar9[8]),(int)(param_5),(int *)(param_6));
        FUN_000d0a80((int)((int)param_1),(int)(uVar7 - 3),(uint)(uVar6),(int)(piVar9[7]),(int)(param_5),(int *)(param_6));
        FUN_000d0a80((int)((int)param_1),(int)(uVar7 - 4),(uint)(uVar6),(int)(piVar9[6]),(int)(param_5),(int *)(param_6));
        FUN_000d0a80((int)((int)param_1),(int)(uVar7 - 5),(uint)(uVar6),(int)(piVar9[5]),(int)(param_5),(int *)(param_6));
        FUN_000d0a80((int)((int)param_1),(int)(uVar7 - 6),(uint)(uVar6),(int)(piVar9[4]),(int)(param_5),(int *)(param_6));
        iVar2 = uVar7 - 7;
        uVar7 = uVar7 - 8;
        FUN_000d0a80((int)((int)param_1),(int)(iVar2),(uint)(uVar6),(int)(piVar9[3]),(int)(param_5),(int *)(param_6));
        piVar9 = (int *)(piVar9 + -8);
      } while (7 < uVar7);
    }
    piVar9 = (int *)(param_1 + uVar7);
    while( true ) {
      FUN_000d0a80((int)((int)param_1),(int)(uVar7),(uint)(uVar6),(int)(*piVar9),(int)(param_5),(int *)(param_6));
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      piVar9 = (int *)(piVar9 + -1);
    }
  }
  if (piVar8 < param_3) {
    iVar2 = *param_1;
    do {
      while (iVar12 = *piVar8,
            *(float *)(*(int *)(param_5 + 4) + iVar12 * 8 + *param_6 * 4) <
            *(float *)(*param_6 * 4 + *(int *)(param_5 + 4) + iVar2 * 8)) {
        piVar9 = (int *)(piVar8 + 1);
        *piVar8 = iVar2;
        FUN_000d0a80((int)((int)param_1),(int)(0),(uint)(uVar6),(int)(iVar12),(int)(param_5),(int *)(param_6));
        iVar2 = *param_1;
        piVar8 = (int *)(piVar9);
        if (param_3 <= piVar9) goto LAB_000d0f58;
      }
      piVar8 = (int *)(piVar8 + 1);
    } while (piVar8 < param_3);
LAB_000d0f58:
    *param_1 = *param_2;
    *param_2 = iVar2;
  }
  else {
    iVar2 = *param_1;
    *param_1 = *param_2;
    *param_2 = iVar2;
  }
  return;
}

