
void FUN_001b0800(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  int local_9c;
  uint local_98;
  double *local_94;
  uint local_8c;
  uint local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  void *local_6c [3];
  double local_60 [2];
  
  local_78 = *(undefined4 *)(param_1 + 0x18);
  uStack_74 = *(undefined4 *)(param_1 + 0x1c);
  FUN_001a541c((undefined4 *)(local_6c),(uint)(**(uint **)(param_1 + 4)));
  puVar1 = (uint *)(*(uint **)(param_1 + 4));
  uVar3 = 0;
  if (*puVar1 != 0) {
    uVar5 = 0;
    piVar8 = (int *)((int *)(*(int *)(param_1 + 0x24) + -4));
    do {
      piVar8 = (int *)(piVar8 + 1);
      *(uint *)((int)local_6c[0] + *piVar8 * 4) = uVar5;
      uVar5 = uVar5 + 1;
      uVar3 = *puVar1;
    } while (uVar5 < uVar3);
  }
  iVar2 = *(int *)(param_1 + 0x40);
  iVar6 = *(int *)(param_1 + 0x44) - iVar2;
  if ((iVar6 >> 2) * -0x49249249 != 0) {
    iVar11 = 0;
    uVar3 = 0;
    do {
      local_94 = (double *)(local_60);
      puVar12 = (undefined4 *)((undefined4 *)(iVar2 + iVar11));
      uVar5 = ((int)(puVar12[5] - puVar12[4]) >> 2) * 0x3cf3cf3d;
      if (uVar5 < 2) {
        local_60[0] = 0.0;
        uVar10 = (uint)(*(int *)(param_1 + 0x30) == 1);
        if (uVar5 != 0) {
          uVar5 = 0;
          do {
            FUN_001aee40((undefined4 *)(puVar12),(int)(uVar5),(double *)(local_94),(int)(uVar10));
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(((int)(puVar12[5] - puVar12[4]) >> 2) * 0x3cf3cf3d));
          iVar2 = *(int *)(param_1 + 0x40);
          uVar10 = (uint)(*(int *)(param_1 + 0x30) == 1);
        }
        puVar12 = (undefined4 *)((undefined4 *)(iVar2 + iVar11));
        local_60[0] = 0.0;
        if (((int)(puVar12[5] - puVar12[4]) >> 2) * 0x3cf3cf3d != 0) {
          uVar5 = 0;
          do {
            FUN_001aee40((undefined4 *)(puVar12),(int)(uVar5),(double *)(local_94),(int)(uVar10));
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(((int)(puVar12[5] - puVar12[4]) >> 2) * 0x3cf3cf3d));
          iVar2 = *(int *)(param_1 + 0x40);
        }
        iVar6 = *(int *)(param_1 + 0x44) - iVar2;
      }
      uVar3 = uVar3 + 1;
      iVar11 = iVar11 + 0x1c;
    } while (uVar3 < (uint)((iVar6 >> 2) * -0x49249249));
    uVar3 = **(uint **)(param_1 + 4);
  }
  local_94 = (double *)(local_60);
  FUN_001a5a30((undefined4 *)((undefined4 *)local_94),(uint)(uVar3));
  puVar1 = (uint *)(*(uint **)(param_1 + 4));
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    local_98 = puVar1[5];
    uVar5 = 0;
    do {
      iVar2 = uVar5 * 0x10;
      iVar6 = local_98 + iVar2;
      iVar11 = *(int *)(local_98 + iVar2);
      uVar10 = *(int *)(iVar6 + 4) - iVar11;
      if (uVar10 >> 2 != 0) {
        uVar3 = 0;
        do {
          local_7c = 0;
          iVar7 = puVar1[8] + *(int *)(iVar11 + uVar3 * 4) * 0x18;
          if (*(uint *)(iVar7 + 0x14) != 0) {
            puVar4 = (uint *)((uint *)(**(int **)(iVar7 + 0xc) + *(int *)(iVar7 + 0x10) * 4));
            if (*(uint *)(**(int **)(iVar7 + 0xc) + *(int *)(iVar7 + 0x10) * 4) == uVar5) {
LAB_001b0ce0:
              piVar8 = (int *)((int *)(local_60[0]._0_4_ + uVar5 * 0xc));
              puVar4 = (uint *)((uint *)piVar8[1]);
              if (puVar4 == (uint *)piVar8[2]) {
                FUN_000fac28((int *)(piVar8),(undefined4 *)(&local_7c));
                puVar1 = (uint *)(*(uint **)(param_1 + 4));
                local_98 = puVar1[5];
                iVar6 = local_98 + iVar2;
                iVar11 = *(int *)(local_98 + iVar2);
                uVar10 = *(int *)(iVar6 + 4) - iVar11;
              }
              else {
                if (puVar4 != (uint *)0x0) {
                  *puVar4 = local_7c;
                }
                piVar8[1] = (int)(puVar4 + 1);
                uVar10 = *(int *)(iVar6 + 4) - iVar11;
              }
            }
            else {
              for (local_7c = 1; *(uint *)(iVar7 + 0x14) != local_7c; local_7c = local_7c + 1) {
                puVar4 = (uint *)(puVar4 + 1);
                if (*puVar4 == uVar5) goto LAB_001b0ce0;
              }
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)((int)uVar10 >> 2));
        uVar3 = *puVar1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_001b0d30:
    FUN_00148934((undefined4 *)((undefined4 *)local_94));
    if (local_6c[0] != (void *)0x0) {
      operator_delete(local_6c[0]);
    }
    return;
  }
  local_8c = 0;
  do {
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        iVar11 = *(int *)(*(int *)(param_1 + 0x24) + uVar5 * 4);
        iVar6 = iVar11 * 0x10;
        iVar2 = *(int *)(puVar1[5] + iVar6);
        if ((uint)(*(int *)(puVar1[5] + iVar6 + 4) - iVar2) >> 2 == 0) {
          local_9c = iVar11 << 1;
        }
        else {
          local_9c = iVar11 * 2;
          uVar3 = 0;
          do {
            FUN_001aee40((undefined4 *)((undefined4 *)
                         (*(int *)(param_1 + 0x40) + *(int *)(iVar2 + uVar3 * 4) * 0x1c)),
                         (int)(*(int *)(*(int *)(local_60[0]._0_4_ + iVar11 * 0xc) + uVar3 * 4)),
                         (double *)((double *)&local_78),(int)((uint)(*(int *)(param_1 + 0x30) == 1)));
            puVar1 = (uint *)(*(uint **)(param_1 + 4));
            uVar3 = uVar3 + 1;
            iVar2 = *(int *)(puVar1[5] + iVar6);
          } while (uVar3 < (uint)(*(int *)(puVar1[5] + iVar6 + 4) - iVar2 >> 2));
        }
        piVar8 = (int *)((int *)(*(int *)(param_1 + 0x4c) + (local_9c + iVar11) * 8));
        if ((uint)(piVar8[1] - *(int *)(*(int *)(param_1 + 0x4c) + (local_9c + iVar11) * 8)) >> 2 !=
            0) {
          uVar3 = 0;
          do {
            uVar10 = uVar3 + 1;
            FUN_001aa218((int *)(piVar8),(int)(uVar3),(double *)((double *)&local_78));
            uVar3 = uVar10;
          } while (uVar10 < (uint)(piVar8[1] - *piVar8 >> 2));
          puVar1 = (uint *)(*(uint **)(param_1 + 4));
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x40);
      iVar6 = *(int *)(param_1 + 0x44) - iVar2;
      dVar15 = 0.0;
      if ((iVar6 >> 2) * -0x49249249 != 0) {
        iVar11 = 0;
        local_98 = 0;
        do {
          iVar7 = *(int *)(iVar2 + iVar11 + 0x10);
          iVar9 = *(int *)(iVar2 + iVar11 + 0x14) - iVar7;
          if ((iVar9 >> 2) * 0x3cf3cf3d != 0) {
            uVar3 = 0;
            do {
              iVar6 = uVar3 * 0x54 + iVar7;
              if (*(int *)(iVar6 + 0x1c) != 0) {
                dVar16 = -INFINITY;
                uVar5 = 0;
                dVar17 = dVar16;
                do {
                  FUN_001aa030((int)(iVar6 + 4),(uint)(uVar5),(uint *)(&local_7c));
                  uVar10 = uVar5 + 1;
                  dVar14 = *(double *)(*(int *)(iVar6 + 4) + local_7c * 8);
                  FUN_001aa030((int)(iVar6 + 0x2c),(uint)(uVar5),(uint *)(&local_7c));
                  dVar14 = dVar14 - *(double *)(*(int *)(iVar6 + 0x2c) + local_7c * 8);
                  dVar13 = dVar14;
                  if (dVar14 < dVar17) {
                    dVar13 = dVar17;
                  }
                  if (dVar16 <= -dVar14) {
                    dVar16 = -dVar14;
                  }
                  uVar5 = uVar10;
                  dVar17 = dVar13;
                } while (uVar10 < *(uint *)(iVar6 + 0x1c));
                iVar2 = *(int *)(param_1 + 0x40);
                if (dVar16 < dVar13) {
                  iVar7 = *(int *)(iVar2 + iVar11 + 0x10);
                  iVar9 = *(int *)(iVar2 + iVar11 + 0x14);
                }
                else {
                  iVar7 = *(int *)(iVar2 + iVar11 + 0x10);
                  iVar9 = *(int *)(iVar2 + iVar11 + 0x14);
                  dVar13 = dVar16;
                }
                if (dVar15 < dVar13) {
                  dVar15 = dVar13;
                }
                iVar9 = iVar9 - iVar7;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < (uint)((iVar9 >> 2) * 0x3cf3cf3d));
            iVar6 = *(int *)(param_1 + 0x44) - iVar2;
          }
          iVar11 = iVar11 + 0x1c;
          local_98 = local_98 + 1;
        } while (local_98 < (uint)((iVar6 >> 2) * -0x49249249));
      }
      if ((dVar15 < *(double *)(param_1 + 0x10)) ||
         (local_8c = local_8c + 1, *(uint *)(param_1 + 8) <= local_8c)) goto LAB_001b0d30;
      puVar1 = (uint *)(*(uint **)(param_1 + 4));
      uVar3 = *puVar1;
      if ((local_8c & 1) == 0) break;
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          iVar11 = *(int *)(*(int *)(param_1 + 0x24) + ((uVar3 - 1) - uVar5) * 4);
          iVar6 = iVar11 * 0x10;
          iVar2 = *(int *)(puVar1[5] + iVar6);
          if ((uint)(*(int *)(puVar1[5] + iVar6 + 4) - iVar2) >> 2 == 0) {
            local_9c = iVar11 << 1;
          }
          else {
            local_9c = iVar11 * 2;
            uVar3 = 0;
            do {
              FUN_001aee40((undefined4 *)((undefined4 *)
                           (*(int *)(param_1 + 0x40) + *(int *)(iVar2 + uVar3 * 4) * 0x1c)),
                           (int)(*(int *)(*(int *)(local_60[0]._0_4_ + iVar11 * 0xc) + uVar3 * 4)),
                           (double *)((double *)&local_78),(int)((uint)(*(int *)(param_1 + 0x30) == 1)));
              puVar1 = (uint *)(*(uint **)(param_1 + 4));
              uVar3 = uVar3 + 1;
              iVar2 = *(int *)(puVar1[5] + iVar6);
            } while (uVar3 < (uint)(*(int *)(puVar1[5] + iVar6 + 4) - iVar2 >> 2));
          }
          piVar8 = (int *)((int *)(*(int *)(param_1 + 0x4c) + (local_9c + iVar11) * 8));
          if ((uint)(piVar8[1] - *(int *)(*(int *)(param_1 + 0x4c) + (local_9c + iVar11) * 8)) >> 2
              != 0) {
            uVar3 = 0;
            do {
              uVar10 = uVar3 + 1;
              FUN_001aa218((int *)(piVar8),(int)(uVar3),(double *)((double *)&local_78));
              uVar3 = uVar10;
            } while (uVar10 < (uint)(piVar8[1] - *piVar8 >> 2));
            puVar1 = (uint *)(*(uint **)(param_1 + 4));
          }
          uVar3 = *puVar1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
    }
  } while( true );
}

