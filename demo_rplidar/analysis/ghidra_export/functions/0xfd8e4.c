
undefined4 FUN_000fd8e4(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  void *local_168;
  void *local_164;
  int local_160;
  int aiStack_15c [76];
  
  iVar3 = param_2[1];
  puVar16 = (undefined4 *)((undefined4 *)*param_2);
  uVar4 = iVar3 - (int)puVar16;
  uVar12 = (int)uVar4 >> 2;
  if (uVar12 < 3) {
    return 0;
  }
  if ((int)uVar12 < 1) {
    iVar15 = 0;
    iVar13 = 0;
  }
  else {
    iVar5 = 0;
    iVar1 = *(int *)(param_1 + 0x30);
    fVar21 = -3.4028235e+38;
    iVar13 = 0;
    fVar17 = 3.4028235e+38;
    iVar15 = 0;
    if (8 < (int)uVar12) {
      iVar6 = 1;
      puVar11 = (undefined4 *)(puVar16 + 0x10);
      do {
        HintPreloadData(puVar11);
        fVar19 = *(float *)(iVar1 + puVar11[-0x10] * 4);
        fVar20 = *(float *)(iVar1 + puVar11[-0xf] * 4);
        if (fVar19 < fVar17) {
          fVar17 = fVar19;
          iVar15 = iVar5;
        }
        else {
        }
        fVar18 = *(float *)(iVar1 + puVar11[-0xe] * 4);
        if (fVar21 < fVar19) {
          iVar13 = iVar5;
          fVar21 = fVar19;
        }
        if (fVar20 < fVar17) {
          iVar15 = iVar6;
        }
        fVar19 = *(float *)(iVar1 + puVar11[-0xd] * 4);
        if (fVar20 < fVar17) {
          fVar17 = fVar20;
        }
        if (fVar21 < fVar20) {
          iVar13 = iVar6;
          fVar21 = fVar20;
        }
        iVar6 = iVar6 + 8;
        if (fVar18 < fVar17) {
          iVar15 = iVar5 + 2;
        }
        fVar20 = *(float *)(iVar1 + puVar11[-0xc] * 4);
        if (fVar18 < fVar17) {
          fVar17 = fVar18;
        }
        if (fVar21 < fVar18) {
          iVar13 = iVar5 + 2;
          fVar21 = fVar18;
        }
        if (fVar19 < fVar17) {
          iVar15 = iVar5 + 3;
        }
        fVar18 = *(float *)(iVar1 + puVar11[-0xb] * 4);
        if (fVar19 < fVar17) {
          fVar17 = fVar19;
        }
        if (fVar21 < fVar19) {
          iVar13 = iVar5 + 3;
          fVar21 = fVar19;
        }
        if (fVar20 < fVar17) {
          iVar15 = iVar5 + 4;
        }
        fVar19 = *(float *)(iVar1 + puVar11[-10] * 4);
        iVar10 = iVar5 + 6;
        if (fVar20 < fVar17) {
          fVar17 = fVar20;
        }
        if (fVar21 < fVar20) {
          iVar13 = iVar5 + 4;
          fVar21 = fVar20;
        }
        if (fVar18 < fVar17) {
          iVar15 = iVar5 + 5;
        }
        fVar20 = *(float *)(iVar1 + puVar11[-9] * 4);
        if (fVar18 < fVar17) {
          fVar17 = fVar18;
        }
        if (fVar21 < fVar18) {
          iVar13 = iVar5 + 5;
          fVar21 = fVar18;
        }
        iVar14 = iVar5 + 7;
        iVar5 = iVar5 + 8;
        if (fVar19 < fVar17) {
          fVar17 = fVar19;
          iVar15 = iVar10;
        }
        else {
        }
        if (fVar21 < fVar19) {
          iVar13 = iVar10;
          fVar21 = fVar19;
        }
        if (fVar20 < fVar17) {
          fVar17 = fVar20;
          iVar15 = iVar14;
        }
        if (fVar21 < fVar20) {
          iVar13 = iVar14;
          fVar21 = fVar20;
        }
        puVar11 = (undefined4 *)(puVar11 + 8);
      } while (iVar6 < (int)(uVar12 - 7));
    }
    piVar7 = (int *)(puVar16 + iVar5);
    do {
      fVar19 = *(float *)(iVar1 + *piVar7 * 4);
      if (fVar19 < fVar17) {
        fVar17 = fVar19;
        iVar15 = iVar5;
      }
      if (fVar21 < fVar19) {
        fVar21 = fVar19;
        iVar13 = iVar5;
      }
      iVar5 = iVar5 + 1;
      piVar7 = (int *)(piVar7 + 1);
    } while (iVar5 < (int)uVar12);
    iVar13 = iVar13 << 2;
    iVar15 = iVar15 << 2;
  }
  uVar2 = *puVar16;
  *puVar16 = *(undefined4 *)((int)puVar16 + iVar15);
  *(undefined4 *)((int)puVar16 + iVar15) = uVar2;
  uVar2 = *(undefined4 *)(iVar3 + -4);
  *(undefined4 *)(iVar3 + -4) = *(undefined4 *)((int)puVar16 + iVar13);
  *(undefined4 *)((int)puVar16 + iVar13) = uVar2;
  local_168 = (void *)((void *)0x0);
  local_164 = (void *)((void *)0x0);
  local_160 = 0;
  if (0x3fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  __dest = (void *)(operator_new(uVar4));
  local_160 = uVar4 + (int)__dest;
  uVar4 = param_2[1] - *param_2;
  local_168 = (void *)(__dest);
  if (uVar4 >> 2 != 0) {
    local_164 = (void *)(__dest);
    memmove(__dest,(void *)*param_2,uVar4);
  }
  local_164 = (void *)((void *)((int)__dest + uVar4));
  FUN_000ff664((undefined4 *)(aiStack_15c),(int *)((int *)param_1),(int *)((int *)(param_1 + 0x30)),(undefined4 *)((undefined4 *)(param_1 + 0x54)),
               (int *)((int *)&local_168));
  if (local_168 != (void *)0x0) {
    operator_delete(local_168);
  }
  FUN_000ffd78((undefined4 *)(aiStack_15c));
  iVar3 = *param_2;
  if (0xb < param_2[1] - iVar3) {
    iVar15 = 1;
    do {
      fVar21 = FUN_000ffbd0((int)((int)aiStack_15c),(int)(*(int *)(iVar3 + iVar15 * 4)));
      if (0.01 <= fVar21) {
        uVar2 = 0;
        goto LAB_000fdbe4;
      }
      iVar3 = *param_2;
      iVar15 = iVar15 + 1;
    } while (iVar15 < (param_2[1] - iVar3 >> 2) + -1);
  }
  puVar11 = (undefined4 *)((undefined4 *)*param_3);
  puVar16 = (undefined4 *)((undefined4 *)param_3[1]);
  if (puVar11 != puVar16) {
    puVar8 = (undefined4 *)(puVar11);
    do {
      puVar9 = (undefined4 *)(puVar8 + 0x4b);
      FUN_000ffaf8((undefined4 *)(puVar8));
      puVar8 = (undefined4 *)(puVar9);
    } while (puVar16 != puVar9);
  }
  param_3[1] = puVar11;
  if (puVar11 == (undefined4 *)param_3[2]) {
    FUN_000fcc0c((undefined4 *)(param_3),(int *)(aiStack_15c));
    uVar2 = 1;
  }
  else {
    iVar3 = 0;
    if (puVar11 != (undefined4 *)0x0) {
      FUN_000fc0e8((undefined4 *)(puVar11),(int *)(aiStack_15c));
      iVar3 = param_3[1];
    }
    uVar2 = 1;
    param_3[1] = iVar3 + 300;
  }
LAB_000fdbe4:
  FUN_000ffaf8((undefined4 *)(aiStack_15c));
  return uVar2;
}

