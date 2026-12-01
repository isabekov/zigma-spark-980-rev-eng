// rea decompile_all
// name: FUN_000d915c
// address: 0xd915c
// body: available
// range: 0xd915c-0xd989b inclusive
// range: 0xd99ba-0xd99d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000d915c(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  int local_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int *local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  
  local_a8 = param_1;
  if (param_2 != param_1) {
    local_a4 = *(int *)(param_1 + 0x14);
    local_6c = *(int *)(param_2 + 0x14);
    iStack_b0 = *(int *)(param_2 + 0x24);
    local_bc = *(int *)(param_2 + 0x18);
    iStack_b8 = *(int *)(param_2 + 0x1c);
    local_60 = *(int *)(param_1 + 0x10);
    local_70 = *(int *)(param_2 + 0x10);
    local_68 = *(int *)(param_1 + 8);
    local_78 = *(int *)(param_2 + 8);
    uVar4 = (local_60 - local_68 >> 3) * 0x38e38e39 +
            (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c) >> 3) * 0x38e38e39 +
            ((*(int *)(param_1 + 0x24) - local_a4 >> 2) + -1) * 7;
    local_a0 = local_6c;
    if ((uint)((local_70 - local_78 >> 3) * 0x38e38e39 +
              (local_bc - iStack_b8 >> 3) * 0x38e38e39 + ((iStack_b0 - local_6c >> 2) + -1) * 7) <=
        uVar4) {
      uStack_b4 = *(undefined4 *)(param_2 + 0x20);
      local_44 = *(undefined4 *)(param_2 + 0xc);
      local_98 = &local_58;
      local_ac = &local_68;
      local_64 = *(undefined4 *)(param_1 + 0xc);
      local_5c = local_a4;
      local_48 = local_78;
      local_40 = local_70;
      local_3c = (int *)local_6c;
      local_38 = local_bc;
      local_34 = iStack_b8;
      local_30 = uStack_b4;
      local_2c = iStack_b0;
      FUN_000d8b9c(local_98,local_78,local_44,local_70,local_6c);
      local_a4 = *(int *)(param_1 + 0x18);
      local_94 = local_4c;
      piVar5 = *(int **)(param_1 + 0x24);
      local_a0 = local_50;
      piVar20 = (int *)*(int *)(param_1 + 0x1c);
      local_9c = piVar5;
      if (local_4c + 1 < piVar5) {
        local_90 = (int *)local_58;
        piVar20 = local_4c + 1;
        local_8c = (int *)*(int *)(param_1 + 0x1c);
        do {
          piVar13 = piVar20 + 1;
          iVar19 = *piVar20;
          iVar17 = iVar19 + 0x1f8;
          do {
            pvVar2 = *(void **)(iVar19 + 0x20);
            if (pvVar2 != (void *)0x0) {
              puVar8 = *(undefined4 **)(iVar19 + 0x34);
              puVar11 = (undefined4 *)(*(int *)(iVar19 + 0x44) + 4);
              if (puVar8 < puVar11) {
                puVar14 = (undefined4 *)(*(int *)(iVar19 + 0x44) + -0x18);
                puVar15 = puVar8 + 1;
                if (puVar11 < &DAT_0000001c || puVar14 <= puVar15) goto LAB_000d9486;
                do {
                  puVar9 = puVar8 + 8;
                  HintPreloadData(puVar8 + 0xe);
                  operator_delete((void *)*puVar8);
                  operator_delete((void *)puVar8[1]);
                  operator_delete((void *)puVar8[2]);
                  operator_delete((void *)puVar8[3]);
                  operator_delete((void *)puVar8[4]);
                  operator_delete((void *)puVar8[5]);
                  operator_delete((void *)puVar8[6]);
                  operator_delete((void *)puVar8[7]);
                  puVar15 = puVar8 + 9;
                  puVar8 = puVar9;
                } while (puVar15 < puVar14);
                operator_delete((void *)*puVar9);
                puVar8 = puVar15;
                while (puVar8 < puVar11) {
                  puVar15 = puVar8 + 1;
LAB_000d9486:
                  operator_delete((void *)*puVar8);
                  puVar8 = puVar15;
                }
                pvVar2 = *(void **)(iVar19 + 0x20);
              }
              operator_delete(pvVar2);
            }
            iVar19 = iVar19 + 0x48;
          } while (iVar17 != iVar19);
          piVar20 = piVar13;
        } while (piVar13 < piVar5);
        local_58 = (int)local_90;
        piVar20 = local_8c;
      }
      iVar21 = local_a0;
      iVar17 = local_a4;
      iVar19 = local_58;
      if (local_94 == local_9c) {
        for (; iVar19 != iVar17; iVar19 = iVar19 + 0x48) {
          pvVar2 = *(void **)(iVar19 + 0x20);
          HintPreloadData(iVar19 + 0xb0);
          if (pvVar2 != (void *)0x0) {
            puVar8 = *(undefined4 **)(iVar19 + 0x34);
            HintPreloadData(iVar19 + 0xc4);
            puVar11 = (undefined4 *)(*(int *)(iVar19 + 0x44) + 4);
            if (puVar8 < puVar11) {
              puVar15 = (undefined4 *)(*(int *)(iVar19 + 0x44) + -0x18);
              puVar14 = puVar8 + 1;
              if (puVar11 < &DAT_0000001c || puVar15 <= puVar14) goto LAB_000d9780;
              do {
                puVar9 = puVar8 + 8;
                HintPreloadData(puVar8 + 0xe);
                operator_delete((void *)*puVar8);
                operator_delete((void *)puVar8[1]);
                operator_delete((void *)puVar8[2]);
                operator_delete((void *)puVar8[3]);
                operator_delete((void *)puVar8[4]);
                operator_delete((void *)puVar8[5]);
                operator_delete((void *)puVar8[6]);
                operator_delete((void *)puVar8[7]);
                puVar14 = puVar8 + 9;
                puVar8 = puVar9;
              } while (puVar14 < puVar15);
              operator_delete((void *)*puVar9);
              puVar8 = puVar14;
              while (puVar8 < puVar11) {
                puVar14 = puVar8 + 1;
LAB_000d9780:
                operator_delete((void *)*puVar8);
                puVar8 = puVar14;
              }
              pvVar2 = *(void **)(iVar19 + 0x20);
            }
            operator_delete(pvVar2);
          }
        }
      }
      else {
        for (; local_a4 = iVar17, iVar19 != iVar21; iVar19 = iVar19 + 0x48) {
          pvVar2 = *(void **)(iVar19 + 0x20);
          HintPreloadData(iVar19 + 0xb0);
          if (pvVar2 != (void *)0x0) {
            puVar8 = *(undefined4 **)(iVar19 + 0x34);
            HintPreloadData(iVar19 + 0xc4);
            puVar11 = (undefined4 *)(*(int *)(iVar19 + 0x44) + 4);
            if (puVar8 < puVar11) {
              puVar15 = (undefined4 *)(*(int *)(iVar19 + 0x44) + -0x18);
              puVar14 = puVar8 + 1;
              bVar24 = puVar14 <= puVar15;
              bVar23 = puVar15 == puVar14;
              if (bVar24 && !bVar23) {
                bVar24 = (undefined4 *)0x1a < puVar11;
                bVar23 = puVar11 == (undefined4 *)0x1b;
              }
              if (!bVar24 || bVar23) goto LAB_000d9550;
              do {
                puVar14 = puVar8;
                HintPreloadData(puVar14 + 0xe);
                operator_delete((void *)*puVar14);
                operator_delete((void *)puVar14[1]);
                operator_delete((void *)puVar14[2]);
                operator_delete((void *)puVar14[3]);
                operator_delete((void *)puVar14[4]);
                operator_delete((void *)puVar14[5]);
                operator_delete((void *)puVar14[6]);
                operator_delete((void *)puVar14[7]);
                puVar8 = puVar14 + 8;
              } while (puVar14 + 9 < puVar15);
              operator_delete((void *)puVar14[8]);
              puVar8 = puVar14 + 9;
              while (puVar8 < puVar11) {
                puVar14 = puVar8 + 1;
LAB_000d9550:
                operator_delete((void *)*puVar8);
                puVar8 = puVar14;
              }
              pvVar2 = *(void **)(iVar19 + 0x20);
            }
            operator_delete(pvVar2);
          }
          iVar17 = local_a4;
        }
        for (; (int *)iVar17 != piVar20; piVar20 = (int *)((int)piVar20 + 0x48)) {
          pvVar2 = *(void **)((int)piVar20 + 0x20);
          HintPreloadData((int)piVar20 + 0xb0);
          if (pvVar2 != (void *)0x0) {
            puVar8 = *(undefined4 **)((int)piVar20 + 0x34);
            HintPreloadData((int)piVar20 + 0xc4);
            puVar11 = (undefined4 *)(*(int *)((int)piVar20 + 0x44) + 4);
            if (puVar8 < puVar11) {
              puVar15 = (undefined4 *)(*(int *)((int)piVar20 + 0x44) + -0x18);
              puVar14 = puVar8 + 1;
              bVar24 = puVar14 <= puVar15;
              bVar23 = puVar15 == puVar14;
              if (bVar24 && !bVar23) {
                bVar24 = (undefined4 *)0x1a < puVar11;
                bVar23 = puVar11 == (undefined4 *)0x1b;
              }
              if (!bVar24 || bVar23) goto LAB_000d9602;
              do {
                puVar9 = puVar8 + 8;
                HintPreloadData(puVar8 + 0xe);
                operator_delete((void *)*puVar8);
                operator_delete((void *)puVar8[1]);
                operator_delete((void *)puVar8[2]);
                operator_delete((void *)puVar8[3]);
                operator_delete((void *)puVar8[4]);
                operator_delete((void *)puVar8[5]);
                operator_delete((void *)puVar8[6]);
                operator_delete((void *)puVar8[7]);
                puVar14 = puVar8 + 9;
                puVar8 = puVar9;
              } while (puVar14 < puVar15);
              operator_delete((void *)*puVar9);
              puVar8 = puVar14;
              while (puVar8 < puVar11) {
                puVar14 = puVar8 + 1;
LAB_000d9602:
                operator_delete((void *)*puVar8);
                puVar8 = puVar14;
              }
              pvVar2 = *(void **)((int)piVar20 + 0x20);
            }
            operator_delete(pvVar2);
          }
        }
      }
      piVar20 = (int *)(*(int *)(local_a8 + 0x24) + 4);
      if (local_4c + 1 < piVar20) {
        piVar5 = (int *)((int)local_4c + 5);
        piVar13 = (int *)(*(int *)(local_a8 + 0x24) - 0x18);
        bVar24 = piVar5 <= piVar20;
        bVar23 = piVar20 == piVar5;
        if (bVar24) {
          bVar23 = piVar20 == (int *)0x1b;
        }
        if ((bVar24 && (int *)0x1a < piVar20) && !bVar23) {
          piVar5 = (int *)0x1;
        }
        if ((!bVar24 || (int *)0x1a >= piVar20) || bVar23) {
          piVar5 = (int *)0x0;
        }
        if (local_4c + 2 < piVar13) {
          uVar4 = (uint)piVar5 & 1;
        }
        else {
          uVar4 = 0;
        }
        piVar5 = local_4c + 1;
        if (uVar4 != 0) {
          piVar10 = local_4c + 0xf;
          do {
            piVar5 = piVar10 + -6;
            HintPreloadData(piVar10);
            operator_delete((void *)piVar10[-0xe]);
            operator_delete((void *)piVar10[-0xd]);
            operator_delete((void *)piVar10[-0xc]);
            operator_delete((void *)piVar10[-0xb]);
            operator_delete((void *)piVar10[-10]);
            operator_delete((void *)piVar10[-9]);
            operator_delete((void *)piVar10[-8]);
            operator_delete((void *)piVar10[-7]);
            piVar6 = piVar10 + -5;
            piVar10 = piVar10 + 8;
          } while (piVar6 < piVar13);
        }
        do {
          piVar13 = piVar5 + 1;
          operator_delete((void *)*piVar5);
          piVar5 = piVar13;
        } while (piVar13 < piVar20);
      }
      iVar19 = local_98[1];
      iVar17 = local_98[2];
      iVar21 = local_98[3];
      *(int *)(local_a8 + 0x18) = *local_98;
      *(int *)(local_a8 + 0x1c) = iVar19;
      *(int *)(local_a8 + 0x20) = iVar17;
      *(int *)(local_a8 + 0x24) = iVar21;
      return local_a8;
    }
    local_74 = *(int *)(param_2 + 0xc);
    uVar3 = (local_78 - local_74 >> 3) * 0x38e38e39 + uVar4;
    if (uVar3 < 7) {
      iVar17 = local_78 + uVar4 * 0x48;
      iVar19 = local_74;
      local_98 = (int *)local_70;
    }
    else {
      if ((int)uVar3 < 1) {
        uVar4 = ~(~uVar3 / 7);
      }
      else {
        uVar4 = (int)uVar3 / 7;
      }
      iVar19 = *(int *)(local_6c + uVar4 * 4);
      iVar17 = iVar19 + (uVar3 + uVar4 * -7) * 0x48;
      local_a0 = local_6c + uVar4 * 4;
      local_98 = (int *)(iVar19 + 0x1f8);
    }
    iVar21 = local_a0;
    local_90 = &local_38;
    local_ac = &local_48;
    local_94 = &local_bc;
    local_44 = *(undefined4 *)(param_1 + 0xc);
    local_9c = local_98;
    local_8c = local_ac;
    local_88 = iVar17;
    local_84 = iVar19;
    local_80 = (int)local_98;
    local_7c = local_a0;
    local_48 = local_68;
    local_40 = local_60;
    local_3c = (int *)local_a4;
    FUN_000d8b9c(local_90,local_78,local_74,local_70,local_6c);
    local_4c = *(int **)(param_2 + 0x24);
    local_58 = *(int *)(param_2 + 0x18);
    local_54 = *(int *)(param_2 + 0x1c);
    local_50 = *(int *)(param_2 + 0x20);
    iVar1 = *(int *)(param_1 + 0x18);
    local_60 = (int)local_9c;
    uVar4 = ((int)local_98 - iVar17 >> 3) * 0x38e38e39 +
            (local_58 - local_54 >> 3) * 0x38e38e39 + (((int)local_4c - local_a0 >> 2) + -1) * 7;
    iVar22 = *(int *)(param_1 + 0x20);
    local_68 = iVar17;
    local_64 = iVar19;
    local_5c = iVar21;
    if (iVar1 == *(int *)(param_1 + 8)) {
      iVar17 = *(int *)(param_1 + 0xc);
      iVar19 = iVar1 - iVar17 >> 3;
      uVar3 = iVar19 * 0x38e38e39;
      local_a8 = param_1;
      if (uVar3 < uVar4) {
        FUN_000d7b54(param_1,uVar4 + iVar19 * -0x38e38e39);
        iVar1 = *(int *)(param_1 + 8);
        iVar17 = *(int *)(param_1 + 0xc);
        uVar3 = (iVar1 - iVar17 >> 3) * 0x38e38e39;
      }
      piVar5 = local_4c;
      iVar21 = local_50;
      iVar19 = local_54;
      piVar20 = local_94;
      uVar3 = uVar3 - uVar4;
      iVar22 = *(int *)(local_a8 + 0x10);
      piVar13 = *(int **)(local_a8 + 0x14);
      if (uVar3 < 7) {
        iVar1 = iVar1 + uVar4 * -0x48;
      }
      else {
        if ((int)uVar3 < 1) {
          uVar4 = ~(~uVar3 / 7);
        }
        else {
          uVar4 = (int)uVar3 / 7;
        }
        piVar13 = piVar13 + uVar4;
        iVar17 = *piVar13;
        iVar22 = iVar17 + 0x1f8;
        iVar1 = iVar17 + (uVar3 + uVar4 * -7) * 0x48;
      }
      local_ac = local_8c;
      local_48 = iVar1;
      *local_94 = local_58;
      piVar20[1] = iVar19;
      piVar20[2] = iVar21;
      piVar20[3] = (int)piVar5;
      local_44 = iVar17;
      local_40 = iVar22;
      local_3c = piVar13;
      FUN_000d8e58(local_90,local_68,local_64,local_60,local_5c);
      *(int *)(local_a8 + 8) = iVar1;
      *(int *)(local_a8 + 0xc) = iVar17;
      *(int *)(local_a8 + 0x10) = iVar22;
      *(int **)(local_a8 + 0x14) = piVar13;
    }
    else {
      uVar3 = (iVar22 - iVar1 >> 3) * 0x38e38e39 - 1;
      local_a8 = param_1;
      if (uVar3 < uVar4) {
        FUN_000d7c24(param_1,uVar4 - uVar3);
        iVar1 = *(int *)(param_1 + 0x18);
        iVar22 = *(int *)(param_1 + 0x20);
      }
      piVar5 = local_4c;
      iVar17 = local_50;
      iVar19 = local_54;
      piVar20 = local_94;
      local_44 = *(int *)(local_a8 + 0x1c);
      iVar21 = *(int *)(local_a8 + 0x24);
      uVar3 = (iVar1 - local_44 >> 3) * 0x38e38e39 + uVar4;
      if (uVar3 < 7) {
        iVar7 = iVar1 + uVar4 * 0x48;
        iVar12 = iVar21;
        iVar16 = local_44;
        iVar18 = iVar22;
      }
      else {
        if ((int)uVar3 < 1) {
          uVar4 = ~(~uVar3 / 7);
        }
        else {
          uVar4 = (int)uVar3 / 7;
        }
        iVar16 = *(int *)(iVar21 + uVar4 * 4);
        iVar12 = iVar21 + uVar4 * 4;
        iVar18 = iVar16 + 0x1f8;
        iVar7 = iVar16 + (uVar3 + uVar4 * -7) * 0x48;
      }
      local_ac = local_8c;
      local_48 = iVar1;
      local_40 = iVar22;
      *local_94 = local_58;
      piVar20[1] = iVar19;
      piVar20[2] = iVar17;
      piVar20[3] = (int)piVar5;
      local_3c = (int *)iVar21;
      FUN_000d8e58(local_90,local_68,local_64,local_60,local_5c);
      *(int *)(local_a8 + 0x18) = iVar7;
      *(int *)(local_a8 + 0x1c) = iVar16;
      *(int *)(local_a8 + 0x20) = iVar18;
      *(int *)(local_a8 + 0x24) = iVar12;
    }
  }
  return local_a8;
}

