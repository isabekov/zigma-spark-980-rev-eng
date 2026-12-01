// rea decompile_all
// name: FUN_001b0800
// address: 0x1b0800
// body: available
// range: 0x1b0800-0x1b0921 inclusive
// range: 0x1b092e-0x1b09a9 inclusive
// range: 0x1b09c0-0x1b0d4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b0800(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  int local_9c;
  uint local_98;
  undefined8 *local_94;
  uint local_8c;
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  void *local_6c [3];
  undefined8 local_60 [2];
  
  local_78 = *(undefined4 *)(param_1 + 0x18);
  uStack_74 = *(undefined4 *)(param_1 + 0x1c);
  FUN_001a541c(local_6c,**(undefined4 **)(param_1 + 4));
  puVar1 = *(uint **)(param_1 + 4);
  uVar3 = 0;
  if (*puVar1 != 0) {
    uVar5 = 0;
    piVar7 = (int *)(*(int *)(param_1 + 0x24) + -4);
    do {
      piVar7 = piVar7 + 1;
      *(uint *)((int)local_6c[0] + *piVar7 * 4) = uVar5;
      uVar5 = uVar5 + 1;
      uVar3 = *puVar1;
    } while (uVar5 < uVar3);
  }
  iVar2 = *(int *)(param_1 + 0x40);
  iVar6 = *(int *)(param_1 + 0x44) - iVar2;
  if ((iVar6 >> 2) * -0x49249249 != 0) {
    iVar10 = 0;
    uVar3 = 0;
    do {
      local_94 = local_60;
      iVar11 = iVar2 + iVar10;
      uVar5 = (*(int *)(iVar11 + 0x14) - *(int *)(iVar11 + 0x10) >> 2) * 0x3cf3cf3d;
      if (uVar5 < 2) {
        local_60[0] = 0;
        bVar9 = *(int *)(param_1 + 0x30) == 1;
        if (uVar5 != 0) {
          uVar5 = 0;
          do {
            FUN_001aee40(iVar11,uVar5,local_94,bVar9);
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)((*(int *)(iVar11 + 0x14) - *(int *)(iVar11 + 0x10) >> 2) *
                                 0x3cf3cf3d));
          iVar2 = *(int *)(param_1 + 0x40);
          bVar9 = *(int *)(param_1 + 0x30) == 1;
        }
        iVar6 = iVar2 + iVar10;
        local_60[0] = 0;
        if ((*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) >> 2) * 0x3cf3cf3d != 0) {
          uVar5 = 0;
          do {
            FUN_001aee40(iVar6,uVar5,local_94,bVar9);
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)((*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) >> 2) *
                                 0x3cf3cf3d));
          iVar2 = *(int *)(param_1 + 0x40);
        }
        iVar6 = *(int *)(param_1 + 0x44) - iVar2;
      }
      uVar3 = uVar3 + 1;
      iVar10 = iVar10 + 0x1c;
    } while (uVar3 < (uint)((iVar6 >> 2) * -0x49249249));
    uVar3 = **(uint **)(param_1 + 4);
  }
  local_94 = local_60;
  FUN_001a5a30(local_94,uVar3,&local_7c);
  puVar1 = *(uint **)(param_1 + 4);
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    local_98 = puVar1[5];
    uVar5 = 0;
    do {
      iVar2 = uVar5 * 0x10;
      iVar6 = local_98 + iVar2;
      iVar10 = *(int *)(local_98 + iVar2);
      uVar12 = *(int *)(iVar6 + 4) - iVar10;
      if (uVar12 >> 2 != 0) {
        uVar3 = 0;
        do {
          local_7c = 0;
          iVar11 = puVar1[8] + *(int *)(iVar10 + uVar3 * 4) * 0x18;
          if (*(int *)(iVar11 + 0x14) != 0) {
            puVar4 = (uint *)(**(int **)(iVar11 + 0xc) + *(int *)(iVar11 + 0x10) * 4);
            if (*(uint *)(**(int **)(iVar11 + 0xc) + *(int *)(iVar11 + 0x10) * 4) == uVar5) {
LAB_001b0ce0:
              iVar11 = (int)local_60[0] + uVar5 * 0xc;
              piVar7 = *(int **)(iVar11 + 4);
              if (piVar7 == *(int **)(iVar11 + 8)) {
                FUN_000fac28(iVar11,&local_7c);
                puVar1 = *(uint **)(param_1 + 4);
                local_98 = puVar1[5];
                iVar6 = local_98 + iVar2;
                iVar10 = *(int *)(local_98 + iVar2);
                uVar12 = *(int *)(iVar6 + 4) - iVar10;
              }
              else {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = local_7c;
                }
                *(int **)(iVar11 + 4) = piVar7 + 1;
                uVar12 = *(int *)(iVar6 + 4) - iVar10;
              }
            }
            else {
              for (local_7c = 1; *(int *)(iVar11 + 0x14) != local_7c; local_7c = local_7c + 1) {
                puVar4 = puVar4 + 1;
                if (*puVar4 == uVar5) goto LAB_001b0ce0;
              }
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)((int)uVar12 >> 2));
        uVar3 = *puVar1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_001b0d30:
    FUN_00148934(local_94);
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
        iVar10 = *(int *)(*(int *)(param_1 + 0x24) + uVar5 * 4);
        iVar6 = iVar10 * 0x10;
        iVar2 = *(int *)(puVar1[5] + iVar6);
        if ((uint)(*(int *)(puVar1[5] + iVar6 + 4) - iVar2) >> 2 == 0) {
          local_9c = iVar10 << 1;
        }
        else {
          local_9c = iVar10 * 2;
          uVar3 = 0;
          do {
            FUN_001aee40(*(int *)(param_1 + 0x40) + *(int *)(iVar2 + uVar3 * 4) * 0x1c,
                         *(undefined4 *)(*(int *)((int)local_60[0] + iVar10 * 0xc) + uVar3 * 4),
                         &local_78,*(int *)(param_1 + 0x30) == 1);
            puVar1 = *(uint **)(param_1 + 4);
            uVar3 = uVar3 + 1;
            iVar2 = *(int *)(puVar1[5] + iVar6);
          } while (uVar3 < (uint)(*(int *)(puVar1[5] + iVar6 + 4) - iVar2 >> 2));
        }
        piVar7 = (int *)(*(int *)(param_1 + 0x4c) + (local_9c + iVar10) * 8);
        if ((uint)(piVar7[1] - *(int *)(*(int *)(param_1 + 0x4c) + (local_9c + iVar10) * 8)) >> 2 !=
            0) {
          uVar3 = 0;
          do {
            uVar12 = uVar3 + 1;
            FUN_001aa218(piVar7,uVar3,&local_78);
            uVar3 = uVar12;
          } while (uVar12 < (uint)(piVar7[1] - *piVar7 >> 2));
          puVar1 = *(uint **)(param_1 + 4);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x40);
      iVar6 = *(int *)(param_1 + 0x44) - iVar2;
      dVar15 = 0.0;
      if ((iVar6 >> 2) * -0x49249249 != 0) {
        iVar10 = 0;
        local_98 = 0;
        do {
          iVar11 = *(int *)(iVar2 + iVar10 + 0x10);
          iVar8 = *(int *)(iVar2 + iVar10 + 0x14) - iVar11;
          if ((iVar8 >> 2) * 0x3cf3cf3d != 0) {
            uVar3 = 0;
            do {
              iVar6 = uVar3 * 0x54 + iVar11;
              if (*(int *)(iVar6 + 0x1c) != 0) {
                dVar16 = -INFINITY;
                uVar5 = 0;
                dVar17 = dVar16;
                do {
                  FUN_001aa030(iVar6 + 4,uVar5,&local_7c);
                  uVar12 = uVar5 + 1;
                  dVar14 = *(double *)(*(int *)(iVar6 + 4) + local_7c * 8);
                  FUN_001aa030(iVar6 + 0x2c,uVar5,&local_7c);
                  dVar14 = dVar14 - *(double *)(*(int *)(iVar6 + 0x2c) + local_7c * 8);
                  dVar13 = dVar14;
                  if (dVar14 < dVar17) {
                    dVar13 = dVar17;
                  }
                  if (dVar16 <= -dVar14) {
                    dVar16 = -dVar14;
                  }
                  uVar5 = uVar12;
                  dVar17 = dVar13;
                } while (uVar12 < *(uint *)(iVar6 + 0x1c));
                iVar2 = *(int *)(param_1 + 0x40);
                if (dVar16 < dVar13) {
                  iVar11 = *(int *)(iVar2 + iVar10 + 0x10);
                  iVar8 = *(int *)(iVar2 + iVar10 + 0x14);
                }
                else {
                  iVar11 = *(int *)(iVar2 + iVar10 + 0x10);
                  iVar8 = *(int *)(iVar2 + iVar10 + 0x14);
                  dVar13 = dVar16;
                }
                if (dVar15 < dVar13) {
                  dVar15 = dVar13;
                }
                iVar8 = iVar8 - iVar11;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < (uint)((iVar8 >> 2) * 0x3cf3cf3d));
            iVar6 = *(int *)(param_1 + 0x44) - iVar2;
          }
          iVar10 = iVar10 + 0x1c;
          local_98 = local_98 + 1;
        } while (local_98 < (uint)((iVar6 >> 2) * -0x49249249));
      }
      if ((dVar15 < *(double *)(param_1 + 0x10)) ||
         (local_8c = local_8c + 1, *(uint *)(param_1 + 8) <= local_8c)) goto LAB_001b0d30;
      puVar1 = *(uint **)(param_1 + 4);
      uVar3 = *puVar1;
      if ((local_8c & 1) == 0) break;
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          iVar10 = *(int *)(*(int *)(param_1 + 0x24) + ((uVar3 - 1) - uVar5) * 4);
          iVar6 = iVar10 * 0x10;
          iVar2 = *(int *)(puVar1[5] + iVar6);
          if ((uint)(*(int *)(puVar1[5] + iVar6 + 4) - iVar2) >> 2 == 0) {
            local_9c = iVar10 << 1;
          }
          else {
            local_9c = iVar10 * 2;
            uVar3 = 0;
            do {
              FUN_001aee40(*(int *)(param_1 + 0x40) + *(int *)(iVar2 + uVar3 * 4) * 0x1c,
                           *(undefined4 *)(*(int *)((int)local_60[0] + iVar10 * 0xc) + uVar3 * 4),
                           &local_78,*(int *)(param_1 + 0x30) == 1);
              puVar1 = *(uint **)(param_1 + 4);
              uVar3 = uVar3 + 1;
              iVar2 = *(int *)(puVar1[5] + iVar6);
            } while (uVar3 < (uint)(*(int *)(puVar1[5] + iVar6 + 4) - iVar2 >> 2));
          }
          piVar7 = (int *)(*(int *)(param_1 + 0x4c) + (local_9c + iVar10) * 8);
          if ((uint)(piVar7[1] - *(int *)(*(int *)(param_1 + 0x4c) + (local_9c + iVar10) * 8)) >> 2
              != 0) {
            uVar3 = 0;
            do {
              uVar12 = uVar3 + 1;
              FUN_001aa218(piVar7,uVar3,&local_78);
              uVar3 = uVar12;
            } while (uVar12 < (uint)(piVar7[1] - *piVar7 >> 2));
            puVar1 = *(uint **)(param_1 + 4);
          }
          uVar3 = *puVar1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
    }
  } while( true );
}

