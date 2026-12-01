
undefined4 * FUN_000c2504(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int *local_3c;
  int *local_30;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  local_3c = (int *)((int *)param_2[1]);
  piVar8 = (int *)((int *)*param_2);
  piVar12 = (int *)((int *)*param_1);
  uVar3 = (int)local_3c - (int)piVar8;
  uVar4 = ((int)uVar3 >> 2) * -0x33333333;
  if ((uint)((param_1[2] - (int)piVar12 >> 2) * -0x33333333) < uVar4) {
    if (uVar4 == 0) {
      puVar2 = (undefined4 *)((undefined4 *)0x0);
    }
    else {
      if (0xccccccc < uVar4) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar2 = (undefined4 *)(operator_new(uVar3));
    }
    FUN_000c1888((int *)(piVar8),(int *)(local_3c),(undefined4 *)(puVar2));
    puVar9 = (undefined4 *)((undefined4 *)*param_1);
    puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar9 != puVar11) {
      do {
        if ((void *)*puVar9 != (void *)0x0) {
          operator_delete((void *)*puVar9);
        }
        puVar9 = (undefined4 *)(puVar9 + 5);
      } while (puVar11 != puVar9);
      puVar11 = (undefined4 *)((undefined4 *)*param_1);
    }
    if (puVar11 != (undefined4 *)0x0) {
      operator_delete(puVar11);
    }
    iVar10 = uVar3 + (int)puVar2;
    *param_1 = puVar2;
    param_1[2] = iVar10;
    goto LAB_000c2644;
  }
  local_30 = (int *)((int *)param_1[1]);
  iVar10 = (int)local_30 - (int)piVar12;
  uVar6 = (iVar10 >> 2) * -0x33333333;
  if (uVar6 < uVar4) {
    if (0 < (int)uVar6) {
      piVar13 = (int *)(piVar12 + 5);
      piVar8 = (int *)(piVar8 + 0xd);
      piVar16 = (int *)(piVar13);
      while( true ) {
        if (piVar12 != piVar8 + -0xd) {
          pvVar7 = (void *)((void *)piVar13[-5]);
          pvVar5 = (void *)((void *)piVar8[-0xd]);
          puVar14 = (uint *)((uint *)piVar8[-0xb]);
          iVar10 = piVar8[-10];
          HintPreloadData(piVar8);
          HintPreloadData(piVar8 + -2);
          uVar4 = (int)puVar14 - (int)pvVar5;
          if ((uint)((piVar13[-1] - (int)pvVar7) * 8 - piVar13[-4]) <
              (iVar10 - piVar8[-0xc]) + uVar4 * 8) {
            FUN_00035f88((undefined4 *)(piVar12));
            uVar18 = (piVar8[-10] - piVar8[-0xc]) + (piVar8[-0xb] - piVar8[-0xd]) * 8;
            uVar17 = (uVar18 + 0x1f >> 5) * 4;
            pvVar7 = (void *)(operator_new(uVar17));
            uVar4 = uVar18 & ~((int)uVar18 >> 0x20);
            if ((int)uVar18 < 0) {
              uVar4 = uVar18 + 0x1f;
            }
            uVar15 = uVar18 & 0x1f;
            piVar13[-5] = (int)pvVar7;
            if (-1 < (int)-uVar18) {
              uVar15 = -(-uVar18 & 0x1f);
            }
            pvVar5 = (void *)((void *)((int)pvVar7 + ((int)uVar4 >> 5) * 4));
            if ((int)uVar15 < 0) {
              uVar15 = uVar15 + 0x20;
              pvVar5 = (void *)((void *)((int)pvVar5 + -4));
            }
            piVar13[-1] = (int)(uVar17 + (int)pvVar7);
            piVar13[-4] = 0;
            piVar13[-3] = (int)pvVar5;
            piVar13[-2] = uVar15;
            pvVar5 = (void *)((void *)piVar8[-0xd]);
            puVar14 = (uint *)((uint *)piVar8[-0xb]);
            iVar10 = piVar8[-10];
            uVar4 = (int)puVar14 - (int)pvVar5;
          }
          if (uVar4 >> 2 != 0) {
            pvVar7 = (void *)(memmove(pvVar7,pvVar5,uVar4));
          }
          puVar1 = (uint *)((uint *)((int)pvVar7 + uVar4));
          uVar18 = 0;
          uVar4 = uVar18;
          if (0 < iVar10) {
            do {
              uVar15 = 1 << (uVar4 & 0xff);
              uVar18 = uVar4 + 1;
              uVar17 = *puVar1 & ~uVar15;
              if ((uVar15 & *puVar14) != 0) {
                uVar17 = uVar15 | *puVar1;
              }
              if (uVar4 == 0x1f) {
                uVar18 = 0;
                puVar14 = (uint *)(puVar14 + 1);
              }
              *puVar1 = uVar17;
              if (uVar4 == 0x1f) {
                puVar1 = (uint *)(puVar1 + 1);
              }
              iVar10 = iVar10 + -1;
              uVar4 = uVar18;
            } while (iVar10 != 0);
          }
          piVar13[-3] = (int)puVar1;
          piVar13[-2] = uVar18;
        }
        uVar6 = uVar6 - 1;
        piVar13 = (int *)(piVar13 + 5);
        piVar8 = (int *)(piVar8 + 5);
        if (uVar6 == 0) break;
        piVar12 = (int *)(piVar16);
        piVar16 = (int *)(piVar16 + 5);
      }
      local_30 = (int *)((int *)param_1[1]);
      piVar12 = (int *)((int *)*param_1);
      local_3c = (int *)((int *)param_2[1]);
      piVar8 = (int *)((int *)*param_2);
      iVar10 = (int)local_30 - (int)piVar12;
    }
    if ((int *)((int)piVar8 + iVar10) != local_3c) {
      piVar12 = (int *)((int *)((int)piVar8 + iVar10));
      piVar8 = (int *)(local_30);
      while( true ) {
        if (local_30 != (int *)0x0) {
          *piVar8 = 0;
          piVar8[1] = 0;
          piVar8[2] = 0;
          piVar8[3] = 0;
          piVar8[4] = 0;
          uVar6 = (piVar12[3] - piVar12[1]) + (piVar12[2] - *piVar12) * 8;
          uVar18 = (uVar6 + 0x1f >> 5) * 4;
          pvVar7 = (void *)(operator_new(uVar18));
          uVar4 = uVar6 & ~((int)uVar6 >> 0x20);
          if ((int)uVar6 < 0) {
            uVar4 = uVar6 + 0x1f;
          }
          uVar17 = uVar6 & 0x1f;
          *piVar8 = (int)pvVar7;
          if (-1 < (int)-uVar6) {
            uVar17 = -(-uVar6 & 0x1f);
          }
          pvVar5 = (void *)((void *)((int)pvVar7 + ((int)uVar4 >> 5) * 4));
          piVar8[1] = 0;
          if ((int)uVar17 < 0) {
            uVar17 = uVar17 + 0x20;
            pvVar5 = (void *)((void *)((int)pvVar5 + -4));
          }
          piVar8[3] = uVar17;
          piVar8[2] = (int)pvVar5;
          piVar8[4] = (int)((int)pvVar7 + uVar18);
          puVar14 = (uint *)((uint *)piVar12[2]);
          iVar10 = piVar12[3];
          uVar4 = (int)puVar14 - *piVar12;
          if (uVar4 >> 2 != 0) {
            pvVar7 = (void *)(memmove(pvVar7,(void *)*piVar12,uVar4));
          }
          puVar1 = (uint *)((uint *)((int)pvVar7 + uVar4));
          if (0 < iVar10) {
            uVar4 = 0;
            do {
              uVar18 = 1 << (uVar4 & 0xff);
              uVar17 = uVar4 + 1;
              uVar6 = *puVar1 & ~uVar18;
              if ((uVar18 & *puVar14) != 0) {
                uVar6 = uVar18 | *puVar1;
              }
              if (uVar4 == 0x1f) {
                uVar17 = 0;
                puVar14 = (uint *)(puVar14 + 1);
              }
              *puVar1 = uVar6;
              if (uVar4 == 0x1f) {
                puVar1 = (uint *)(puVar1 + 1);
              }
              iVar10 = iVar10 + -1;
              uVar4 = uVar17;
            } while (iVar10 != 0);
          }
        }
        local_30 = (int *)(local_30 + 5);
        if (local_3c == piVar12 + 5) break;
        piVar12 = (int *)(piVar12 + 5);
        piVar8 = (int *)(piVar8 + 5);
      }
      goto LAB_000c263a;
    }
  }
  else {
    if (0 < (int)uVar4) {
      piVar8 = (int *)(piVar8 + 0xd);
      piVar13 = (int *)(piVar12);
      piVar16 = (int *)(piVar12);
      do {
        if (piVar13 != piVar8 + -0xd) {
          pvVar7 = (void *)((void *)*piVar16);
          pvVar5 = (void *)((void *)piVar8[-0xd]);
          puVar14 = (uint *)((uint *)piVar8[-0xb]);
          iVar10 = piVar8[-10];
          uVar6 = (int)puVar14 - (int)pvVar5;
          HintPreloadData(piVar8);
          HintPreloadData(piVar8 + -2);
          if ((uint)((piVar16[4] - (int)pvVar7) * 8 - piVar16[1]) <
              (iVar10 - piVar8[-0xc]) + uVar6 * 8) {
            FUN_00035f88((undefined4 *)(piVar13));
            uVar18 = (piVar8[-10] - piVar8[-0xc]) + (piVar8[-0xb] - piVar8[-0xd]) * 8;
            uVar17 = (uVar18 + 0x1f >> 5) * 4;
            pvVar7 = (void *)(operator_new(uVar17));
            uVar6 = uVar18 & ~((int)uVar18 >> 0x20);
            if ((int)uVar18 < 0) {
              uVar6 = uVar18 + 0x1f;
            }
            *piVar16 = (int)pvVar7;
            uVar15 = uVar18 & 0x1f;
            if (-1 < (int)-uVar18) {
              uVar15 = -(-uVar18 & 0x1f);
            }
            pvVar5 = (void *)((void *)((int)pvVar7 + ((int)uVar6 >> 5) * 4));
            piVar16[4] = (int)((int)pvVar7 + uVar17);
            piVar16[1] = 0;
            if ((int)uVar15 < 0) {
              pvVar5 = (void *)((void *)((int)pvVar5 + -4));
              uVar15 = uVar15 + 0x20;
            }
            piVar16[2] = (int)pvVar5;
            piVar16[3] = uVar15;
            pvVar5 = (void *)((void *)piVar8[-0xd]);
            puVar14 = (uint *)((uint *)piVar8[-0xb]);
            iVar10 = piVar8[-10];
            uVar6 = (int)puVar14 - (int)pvVar5;
          }
          if (uVar6 >> 2 != 0) {
            pvVar7 = (void *)(memmove(pvVar7,pvVar5,uVar6));
          }
          puVar1 = (uint *)((uint *)((int)pvVar7 + uVar6));
          uVar18 = 0;
          uVar6 = uVar18;
          if (0 < iVar10) {
            do {
              uVar15 = 1 << (uVar6 & 0xff);
              uVar18 = uVar6 + 1;
              uVar17 = *puVar1 & ~uVar15;
              if ((uVar15 & *puVar14) != 0) {
                uVar17 = uVar15 | *puVar1;
              }
              if (uVar6 == 0x1f) {
                uVar18 = 0;
                puVar14 = (uint *)(puVar14 + 1);
              }
              *puVar1 = uVar17;
              if (uVar6 == 0x1f) {
                puVar1 = (uint *)(puVar1 + 1);
              }
              iVar10 = iVar10 + -1;
              uVar6 = uVar18;
            } while (iVar10 != 0);
          }
          piVar16[2] = (int)puVar1;
          piVar16[3] = uVar18;
        }
        uVar4 = uVar4 - 1;
        piVar13 = (int *)(piVar13 + 5);
        piVar8 = (int *)(piVar8 + 5);
        piVar16 = (int *)(piVar16 + 5);
      } while (uVar4 != 0);
      local_30 = (int *)((int *)param_1[1]);
      piVar12 = (int *)((int *)((int)piVar12 + uVar3));
    }
    for (; local_30 != piVar12; piVar12 = (int *)(piVar12 + 5)) {
      if ((void *)*piVar12 != (void *)0x0) {
        operator_delete((void *)*piVar12);
      }
    }
LAB_000c263a:
    piVar12 = (int *)((int *)*param_1);
  }
  iVar10 = (int)piVar12 + uVar3;
LAB_000c2644:
  param_1[1] = iVar10;
  return (undefined4 *)(param_1);
}

