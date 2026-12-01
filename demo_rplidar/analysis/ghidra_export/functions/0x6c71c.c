
int * FUN_0006c71c(int *param_1,int *param_2)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  size_t sVar11;
  undefined4 *puVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  void *pvVar16;
  
  if (param_2 == param_1) {
    return (int *)(param_1);
  }
  puVar8 = (undefined4 *)((undefined4 *)*param_2);
  puVar12 = (undefined4 *)((undefined4 *)param_2[1]);
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  uVar6 = (int)puVar12 - (int)puVar8;
  uVar14 = ((int)uVar6 >> 2) * -0x33333333;
  if ((uint)((param_1[2] - (int)puVar9 >> 2) * -0x33333333) < uVar14) {
    puVar9 = (undefined4 *)((undefined4 *)0x0);
    puVar10 = (undefined4 *)(puVar9);
    if (uVar14 != 0) {
      if (0xccccccc < uVar14) {
LAB_0006ca7a:
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar9 = (undefined4 *)(operator_new(uVar6));
      puVar10 = (undefined4 *)(puVar9);
    }
    for (; puVar8 != puVar12; puVar8 = (undefined4 *)(puVar8 + 5)) {
      if (puVar9 != (undefined4 *)0x0) {
        iVar3 = puVar8[3];
        iVar4 = puVar8[2];
        uVar5 = *puVar8;
        uVar7 = puVar8[1];
        puVar9[3] = 0;
        uVar14 = iVar3 - iVar4;
        puVar9[4] = 0;
        *puVar9 = uVar5;
        puVar9[1] = uVar7;
        puVar9[2] = 0;
        pvVar1 = (void *)((void *)0x0);
        if ((int)uVar14 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar1 = (void *)(operator_new(uVar14));
        }
        puVar9[2] = pvVar1;
        puVar9[4] = uVar14 + (int)pvVar1;
        puVar9[3] = pvVar1;
        uVar14 = puVar8[3] - (int)puVar8[2];
        if (uVar14 >> 3 != 0) {
          pvVar1 = (void *)(memmove(pvVar1,(void *)puVar8[2],uVar14));
        }
        puVar9[3] = (int)pvVar1 + uVar14;
      }
      puVar9 = (undefined4 *)(puVar9 + 5);
    }
    pvVar1 = (void *)((void *)*param_1);
    pvVar16 = (void *)((void *)param_1[1]);
    if (pvVar1 != pvVar16) {
      do {
        if (*(void **)((int)pvVar1 + 8) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar1 + 8));
        }
        pvVar1 = (void *)((void *)((int)pvVar1 + 0x14));
      } while (pvVar16 != pvVar1);
      pvVar16 = (void *)((void *)*param_1);
    }
    if (pvVar16 != (void *)0x0) {
      operator_delete(pvVar16);
    }
    *param_1 = (int)puVar10;
    iVar4 = uVar6 + (int)puVar10;
    param_1[2] = iVar4;
    goto LAB_0006c7da;
  }
  puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = (int)puVar10 - (int)puVar9;
  uVar15 = (iVar4 >> 2) * -0x33333333;
  if (uVar15 < uVar14) {
    if (0 < (int)uVar15) {
      do {
        uVar5 = puVar8[1];
        *puVar9 = *puVar8;
        puVar9[1] = uVar5;
        if (puVar8 != puVar9) {
          pvVar16 = (void *)((void *)puVar8[2]);
          iVar4 = puVar8[3];
          pvVar1 = (void *)((void *)puVar9[2]);
          sVar11 = iVar4 - (int)pvVar16;
          uVar14 = (int)sVar11 >> 3;
          if ((uint)(puVar9[4] - (int)pvVar1 >> 3) < uVar14) {
            pvVar13 = (void *)((void *)0x0);
            if (uVar14 != 0) {
              if (0x1fffffff < uVar14) goto LAB_0006ca7a;
              pvVar13 = (void *)(operator_new(sVar11));
              if (uVar14 != 0) {
                memmove(pvVar13,pvVar16,sVar11);
              }
              pvVar1 = (void *)((void *)puVar9[2]);
            }
            if (pvVar1 != (void *)0x0) {
              operator_delete(pvVar1);
            }
            iVar4 = sVar11 + (int)pvVar13;
            puVar9[2] = pvVar13;
            puVar9[4] = iVar4;
          }
          else {
            pvVar13 = (void *)((void *)puVar9[3]);
            sVar2 = (int)pvVar13 - (int)pvVar1;
            if ((uint)((int)sVar2 >> 3) < uVar14) {
              if ((int)sVar2 >> 3 != 0) {
                memmove(pvVar1,pvVar16,sVar2);
                pvVar1 = (void *)((void *)puVar9[2]);
                pvVar13 = (void *)((void *)puVar9[3]);
                pvVar16 = (void *)((void *)puVar8[2]);
                iVar4 = puVar8[3];
                sVar2 = (int)pvVar13 - (int)pvVar1;
              }
              uVar14 = iVar4 - (int)((int)pvVar16 + sVar2);
              if (uVar14 >> 3 == 0) goto LAB_0006c824;
              memmove(pvVar13,(void *)((int)pvVar16 + sVar2),uVar14);
              iVar4 = sVar11 + puVar9[2];
            }
            else if (uVar14 == 0) {
LAB_0006c824:
              iVar4 = sVar11 + (int)pvVar1;
            }
            else {
              memmove(pvVar1,pvVar16,sVar11);
              iVar4 = sVar11 + puVar9[2];
            }
          }
          puVar9[3] = iVar4;
        }
        uVar15 = uVar15 - 1;
        puVar8 = (undefined4 *)(puVar8 + 5);
        puVar9 = (undefined4 *)(puVar9 + 5);
      } while (uVar15 != 0);
      puVar9 = (undefined4 *)((undefined4 *)*param_1);
      puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar8 = (undefined4 *)((undefined4 *)*param_2);
      puVar12 = (undefined4 *)((undefined4 *)param_2[1]);
      iVar4 = (int)puVar10 - (int)puVar9;
    }
    puVar8 = (undefined4 *)((undefined4 *)((int)puVar8 + iVar4));
    if (puVar8 != puVar12) {
      do {
        if (puVar10 != (undefined4 *)0x0) {
          iVar4 = puVar8[3];
          iVar3 = puVar8[2];
          uVar5 = *puVar8;
          uVar7 = puVar8[1];
          puVar10[3] = 0;
          uVar14 = iVar4 - iVar3;
          puVar10[4] = 0;
          *puVar10 = uVar5;
          puVar10[1] = uVar7;
          puVar10[2] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar14 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar14));
          }
          puVar10[2] = pvVar1;
          puVar10[4] = (int)pvVar1 + uVar14;
          puVar10[3] = pvVar1;
          uVar14 = puVar8[3] - (int)puVar8[2];
          if (uVar14 >> 3 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)puVar8[2],uVar14));
          }
          puVar10[3] = (int)pvVar1 + uVar14;
        }
        puVar8 = (undefined4 *)(puVar8 + 5);
        puVar10 = (undefined4 *)(puVar10 + 5);
      } while (puVar8 != puVar12);
      goto LAB_0006c7d2;
    }
  }
  else {
    if (0 < (int)uVar14) {
      do {
        uVar5 = puVar8[1];
        *puVar9 = *puVar8;
        puVar9[1] = uVar5;
        if (puVar9 != puVar8) {
          pvVar16 = (void *)((void *)puVar8[2]);
          iVar4 = puVar8[3];
          pvVar1 = (void *)((void *)puVar9[2]);
          sVar11 = iVar4 - (int)pvVar16;
          uVar15 = (int)sVar11 >> 3;
          if ((uint)(puVar9[4] - (int)pvVar1 >> 3) < uVar15) {
            pvVar13 = (void *)((void *)0x0);
            if (uVar15 != 0) {
              if (0x1fffffff < uVar15) goto LAB_0006ca7a;
              pvVar13 = (void *)(operator_new(sVar11));
              if (uVar15 != 0) {
                memmove(pvVar13,pvVar16,sVar11);
              }
              pvVar1 = (void *)((void *)puVar9[2]);
            }
            if (pvVar1 != (void *)0x0) {
              operator_delete(pvVar1);
            }
            iVar4 = sVar11 + (int)pvVar13;
            puVar9[2] = pvVar13;
            puVar9[4] = iVar4;
          }
          else {
            pvVar13 = (void *)((void *)puVar9[3]);
            sVar2 = (int)pvVar13 - (int)pvVar1;
            if ((uint)((int)sVar2 >> 3) < uVar15) {
              if ((int)sVar2 >> 3 != 0) {
                memmove(pvVar1,pvVar16,sVar2);
                pvVar1 = (void *)((void *)puVar9[2]);
                pvVar13 = (void *)((void *)puVar9[3]);
                pvVar16 = (void *)((void *)puVar8[2]);
                iVar4 = puVar8[3];
                sVar2 = (int)pvVar13 - (int)pvVar1;
              }
              uVar15 = iVar4 - (int)(sVar2 + (int)pvVar16);
              if (uVar15 >> 3 != 0) {
                memmove(pvVar13,(void *)(sVar2 + (int)pvVar16),uVar15);
                pvVar1 = (void *)((void *)puVar9[2]);
              }
            }
            else if (uVar15 != 0) {
              memmove(pvVar1,pvVar16,sVar11);
              iVar4 = sVar11 + puVar9[2];
              goto LAB_0006c7ac;
            }
            iVar4 = sVar11 + (int)pvVar1;
          }
LAB_0006c7ac:
          puVar9[3] = iVar4;
        }
        uVar14 = uVar14 - 1;
        puVar8 = (undefined4 *)(puVar8 + 5);
        puVar9 = (undefined4 *)(puVar9 + 5);
      } while (uVar14 != 0);
      puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
    }
    for (; puVar9 != puVar10; puVar9 = (undefined4 *)(puVar9 + 5)) {
      if ((void *)puVar9[2] != (void *)0x0) {
        operator_delete((void *)puVar9[2]);
      }
    }
LAB_0006c7d2:
    puVar9 = (undefined4 *)((undefined4 *)*param_1);
  }
  iVar4 = (int)puVar9 + uVar6;
LAB_0006c7da:
  param_1[1] = iVar4;
  return (int *)(param_1);
}

