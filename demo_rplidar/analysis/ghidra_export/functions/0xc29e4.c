
int * FUN_000c29e4(int *param_1,int *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  
  if (param_2 == param_1) {
    return (int *)(param_1);
  }
  local_38 = (undefined4 *)((undefined4 *)param_2[1]);
  local_44 = (undefined4 *)((undefined4 *)*param_2);
  puVar12 = (undefined4 *)((undefined4 *)*param_1);
  uVar4 = (int)local_38 - (int)local_44;
  uVar17 = ((int)uVar4 >> 2) * -0x45d1745d;
  if ((uint)((param_1[2] - (int)puVar12 >> 2) * -0x45d1745d) < uVar17) {
    if (uVar17 == 0) {
      puVar12 = (undefined4 *)((undefined4 *)0x0);
    }
    else {
      if (0x5d1745d < uVar17) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar12 = (undefined4 *)(operator_new(uVar4));
    }
    FUN_000c0c5c((undefined4 *)(local_44),(undefined4 *)(local_38),(undefined4 *)(puVar12));
    pvVar2 = (void *)((void *)*param_1);
    pvVar5 = (void *)((void *)param_1[1]);
    if (pvVar2 != pvVar5) {
      do {
        puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar2 + 0x20));
        puVar14 = (undefined4 *)(*(undefined4 **)((int)pvVar2 + 0x24));
        if (puVar8 != puVar14) {
          do {
            if ((void *)*puVar8 != (void *)0x0) {
              operator_delete((void *)*puVar8);
            }
            puVar8 = (undefined4 *)(puVar8 + 5);
          } while (puVar14 != puVar8);
          puVar14 = (undefined4 *)(*(undefined4 **)((int)pvVar2 + 0x20));
        }
        if (puVar14 != (undefined4 *)0x0) {
          operator_delete(puVar14);
        }
        pvVar2 = (void *)((void *)((int)pvVar2 + 0x2c));
      } while (pvVar5 != pvVar2);
      pvVar5 = (void *)((void *)*param_1);
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    iVar6 = uVar4 + (int)puVar12;
    *param_1 = (int)puVar12;
    param_1[2] = iVar6;
    goto LAB_000c2ad2;
  }
  local_30 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar6 = (int)local_30 - (int)puVar12;
  uVar13 = (iVar6 >> 2) * -0x45d1745d;
  if (uVar13 < uVar17) {
    if (0 < (int)uVar13) {
      puVar8 = (undefined4 *)(local_44 + 8);
      puVar12 = (undefined4 *)(puVar12 + 8);
      do {
        uVar7 = puVar8[-8];
        uVar1 = *(undefined1 *)(puVar8 + -1);
        puVar12[-7] = puVar8[-7];
        uVar16 = puVar8[-6];
        puVar12[-8] = uVar7;
        puVar12[-6] = uVar16;
        puVar12[-5] = puVar8[-5];
        puVar12[-4] = puVar8[-4];
        puVar12[-3] = puVar8[-3];
        uVar7 = puVar8[-2];
        *(undefined1 *)(puVar12 + -1) = uVar1;
        puVar12[-2] = uVar7;
        FUN_000c2504((undefined4 *)(puVar12),(undefined4 *)(puVar8));
        uVar13 = uVar13 - 1;
        puVar8 = (undefined4 *)(puVar8 + 0xb);
        puVar12 = (undefined4 *)(puVar12 + 0xb);
      } while (uVar13 != 0);
      local_44 = (undefined4 *)((undefined4 *)*param_2);
      local_30 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar12 = (undefined4 *)((undefined4 *)*param_1);
      local_38 = (undefined4 *)((undefined4 *)param_2[1]);
      iVar6 = (int)local_30 - (int)puVar12;
    }
    local_44 = (undefined4 *)((undefined4 *)((int)local_44 + iVar6));
    if (local_44 != local_38) {
      local_48 = (undefined4 *)(local_30);
      do {
        if (local_48 != (undefined4 *)0x0) {
          iVar9 = local_44[9];
          uVar7 = *local_44;
          local_48[1] = local_44[1];
          iVar6 = local_44[8];
          uVar1 = *(undefined1 *)(local_44 + 7);
          local_48[2] = local_44[2];
          uVar13 = iVar9 - iVar6;
          uVar16 = local_44[3];
          *local_48 = uVar7;
          local_48[3] = uVar16;
          uVar17 = ((int)uVar13 >> 2) * -0x33333333;
          local_48[4] = local_44[4];
          local_48[5] = local_44[5];
          uVar7 = local_44[6];
          *(undefined1 *)(local_48 + 7) = uVar1;
          local_48[8] = 0;
          local_48[6] = uVar7;
          local_48[9] = 0;
          local_48[10] = 0;
          if (uVar17 == 0) {
            local_40 = (undefined4 *)((undefined4 *)0x0);
          }
          else {
            if (0xccccccc < uVar17) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            local_40 = (undefined4 *)(operator_new(uVar13));
          }
          local_48[8] = local_40;
          local_48[9] = local_40;
          local_48[10] = uVar13 + (int)local_40;
          piVar18 = (int *)((int *)local_44[9]);
          if ((int *)local_44[8] != piVar18) {
            piVar15 = (int *)((int *)local_44[8]);
            while( true ) {
              if (local_40 != (undefined4 *)0x0) {
                *local_40 = 0;
                local_40[1] = 0;
                local_40[2] = 0;
                local_40[3] = 0;
                local_40[4] = 0;
                uVar13 = (piVar15[3] - piVar15[1]) + (piVar15[2] - *piVar15) * 8;
                uVar19 = (uVar13 + 0x1f >> 5) * 4;
                pvVar2 = (void *)(operator_new(uVar19));
                uVar17 = uVar13 & ~((int)uVar13 >> 0x20);
                if ((int)uVar13 < 0) {
                  uVar17 = uVar13 + 0x1f;
                }
                uVar10 = uVar13 & 0x1f;
                *local_40 = pvVar2;
                if (-1 < (int)-uVar13) {
                  uVar10 = -(-uVar13 & 0x1f);
                }
                pvVar5 = (void *)((void *)((int)pvVar2 + ((int)uVar17 >> 5) * 4));
                local_40[1] = 0;
                if ((int)uVar10 < 0) {
                  uVar10 = uVar10 + 0x20;
                  pvVar5 = (void *)((void *)((int)pvVar5 + -4));
                }
                local_40[3] = uVar10;
                local_40[2] = pvVar5;
                local_40[4] = (void *)((int)pvVar2 + uVar19);
                puVar11 = (uint *)((uint *)piVar15[2]);
                iVar6 = piVar15[3];
                uVar17 = (int)puVar11 - *piVar15;
                if (uVar17 >> 2 != 0) {
                  pvVar2 = (void *)(memmove(pvVar2,(void *)*piVar15,uVar17));
                }
                puVar3 = (uint *)((uint *)((int)pvVar2 + uVar17));
                if (0 < iVar6) {
                  uVar17 = 0;
                  do {
                    uVar10 = 1 << (uVar17 & 0xff);
                    uVar19 = uVar17 + 1;
                    uVar13 = *puVar3 & ~uVar10;
                    if ((uVar10 & *puVar11) != 0) {
                      uVar13 = uVar10 | *puVar3;
                    }
                    if (uVar17 == 0x1f) {
                      uVar19 = 0;
                      puVar11 = (uint *)(puVar11 + 1);
                    }
                    *puVar3 = uVar13;
                    if (uVar17 == 0x1f) {
                      puVar3 = (uint *)(puVar3 + 1);
                    }
                    iVar6 = iVar6 + -1;
                    uVar17 = uVar19;
                  } while (iVar6 != 0);
                }
              }
              local_40 = (undefined4 *)(local_40 + 5);
              if (piVar18 == piVar15 + 5) break;
              piVar15 = (int *)(piVar15 + 5);
            }
          }
          local_48[9] = local_40;
        }
        local_48 = (undefined4 *)(local_48 + 0xb);
        local_44 = (undefined4 *)(local_44 + 0xb);
      } while (local_44 != local_38);
      goto LAB_000c2ac8;
    }
  }
  else {
    if (0 < (int)uVar17) {
      puVar8 = (undefined4 *)(puVar12 + 8);
      puVar14 = (undefined4 *)(local_44 + 8);
      do {
        uVar7 = puVar14[-8];
        uVar1 = *(undefined1 *)(puVar14 + -1);
        puVar8[-7] = puVar14[-7];
        uVar16 = puVar14[-6];
        puVar8[-8] = uVar7;
        puVar8[-6] = uVar16;
        puVar8[-5] = puVar14[-5];
        puVar8[-4] = puVar14[-4];
        puVar8[-3] = puVar14[-3];
        uVar7 = puVar14[-2];
        *(undefined1 *)(puVar8 + -1) = uVar1;
        puVar8[-2] = uVar7;
        FUN_000c2504((undefined4 *)(puVar8),(undefined4 *)(puVar14));
        uVar17 = uVar17 - 1;
        puVar8 = (undefined4 *)(puVar8 + 0xb);
        puVar14 = (undefined4 *)(puVar14 + 0xb);
      } while (uVar17 != 0);
      local_30 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar12 = (undefined4 *)((undefined4 *)((int)puVar12 + uVar4));
    }
    for (; local_30 != puVar12; puVar12 = (undefined4 *)(puVar12 + 0xb)) {
      puVar8 = (undefined4 *)((undefined4 *)puVar12[8]);
      puVar14 = (undefined4 *)((undefined4 *)puVar12[9]);
      if (puVar8 != puVar14) {
        do {
          if ((void *)*puVar8 != (void *)0x0) {
            operator_delete((void *)*puVar8);
          }
          puVar8 = (undefined4 *)(puVar8 + 5);
        } while (puVar14 != puVar8);
        puVar14 = (undefined4 *)((undefined4 *)puVar12[8]);
      }
      if (puVar14 != (undefined4 *)0x0) {
        operator_delete(puVar14);
      }
    }
LAB_000c2ac8:
    puVar12 = (undefined4 *)((undefined4 *)*param_1);
  }
  iVar6 = (int)puVar12 + uVar4;
LAB_000c2ad2:
  param_1[1] = iVar6;
  return (int *)(param_1);
}

