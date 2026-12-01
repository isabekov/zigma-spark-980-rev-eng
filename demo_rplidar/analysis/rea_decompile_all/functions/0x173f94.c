// rea decompile_all
// name: FUN_00173f94
// address: 0x173f94
// body: available
// range: 0x173f94-0x174325 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00173f94(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  bool bVar18;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  int local_6c;
  undefined4 *local_68;
  int local_64;
  undefined4 *local_60;
  int local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 *local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  
  if (param_2 != param_1) {
    local_5c = *(int *)(param_1 + 0x14);
    local_4c = *(int *)(param_2 + 0x14);
    local_3c = *(int *)(param_2 + 0x24);
    local_48 = *(int *)(param_2 + 0x18);
    local_44 = *(int *)(param_2 + 0x1c);
    local_60 = *(undefined4 **)(param_1 + 0x10);
    local_68 = *(undefined4 **)(param_1 + 8);
    local_50 = *(undefined4 **)(param_2 + 0x10);
    local_58 = *(undefined4 **)(param_2 + 8);
    uVar5 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c) >> 4) +
            ((*(int *)(param_1 + 0x24) - local_5c >> 2) + -1) * 0x20 +
            ((int)local_60 - (int)local_68 >> 4);
    if ((uint)((local_48 - local_44 >> 4) + ((local_3c - local_4c >> 2) + -1) * 0x20 +
              ((int)local_50 - (int)local_58 >> 4)) <= uVar5) {
      local_40 = *(undefined4 *)(param_2 + 0x20);
      local_54 = *(undefined4 *)(param_2 + 0xc);
      local_64 = *(undefined4 *)(param_1 + 0xc);
      FUN_001738b8(&local_38,local_58,local_54,local_50,local_4c,local_48,local_44,local_40,local_3c
                   ,&local_68);
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      if ((undefined4 *)(local_2c + 4) < puVar10) {
        puVar7 = (undefined4 *)(local_2c + 5);
        uVar5 = *(int *)(param_1 + 0x24) - 0x18;
        bVar18 = puVar7 <= puVar10;
        bVar17 = puVar10 == puVar7;
        if (bVar18) {
          bVar17 = puVar10 == (undefined4 *)0x1b;
        }
        if ((bVar18 && (undefined4 *)0x1a < puVar10) && !bVar17) {
          puVar7 = (undefined4 *)0x1;
        }
        if ((!bVar18 || (undefined4 *)0x1a >= puVar10) || bVar17) {
          puVar7 = (undefined4 *)0x0;
        }
        if (local_2c + 8U < uVar5) {
          uVar9 = (uint)puVar7 & 1;
        }
        else {
          uVar9 = 0;
        }
        puVar7 = (undefined4 *)(local_2c + 4);
        if (uVar9 != 0) {
          iVar14 = local_2c + 0x3c;
          do {
            puVar7 = (undefined4 *)(iVar14 + -0x18);
            HintPreloadData(iVar14);
            operator_delete(*(void **)(iVar14 + -0x38));
            operator_delete(*(void **)(iVar14 + -0x34));
            operator_delete(*(void **)(iVar14 + -0x30));
            operator_delete(*(void **)(iVar14 + -0x2c));
            operator_delete(*(void **)(iVar14 + -0x28));
            operator_delete(*(void **)(iVar14 + -0x24));
            operator_delete(*(void **)(iVar14 + -0x20));
            operator_delete(*(void **)(iVar14 + -0x1c));
            uVar9 = iVar14 - 0x14;
            iVar14 = iVar14 + 0x20;
          } while (uVar9 < uVar5);
        }
        do {
          puVar8 = puVar7 + 1;
          operator_delete((void *)*puVar7);
          puVar7 = puVar8;
        } while (puVar8 < puVar10);
      }
      *(undefined4 **)(param_1 + 0x18) = local_38;
      *(int *)(param_1 + 0x1c) = local_34;
      *(undefined4 **)(param_1 + 0x20) = local_30;
      *(int *)(param_1 + 0x24) = local_2c;
      return param_1;
    }
    local_34 = *(int *)(param_2 + 0xc);
    uVar9 = uVar5 + ((int)local_58 - local_34 >> 4);
    if (uVar9 < 0x20) {
      puVar10 = local_58 + uVar5 * 4;
      local_64 = local_34;
      local_70 = local_50;
      local_6c = local_4c;
    }
    else {
      if ((int)uVar9 < 1) {
        uVar5 = ~(~uVar9 >> 5);
      }
      else {
        uVar5 = (int)uVar9 >> 5;
      }
      local_64 = *(int *)(local_4c + uVar5 * 4);
      puVar10 = (undefined4 *)(local_64 + (uVar9 + uVar5 * -0x20) * 0x10);
      local_70 = (undefined4 *)(local_64 + 0x200);
      local_6c = local_4c + uVar5 * 4;
    }
    local_54 = *(undefined4 *)(param_1 + 0xc);
    puVar7 = local_68;
    local_68 = puVar10;
    iVar14 = (int)local_60;
    local_60 = local_70;
    iVar3 = local_5c;
    local_5c = local_6c;
    local_38 = local_58;
    local_58 = puVar7;
    local_30 = local_50;
    local_50 = (undefined4 *)iVar14;
    local_2c = local_4c;
    local_4c = iVar3;
    FUN_001738b8(&local_48,local_38,local_34,local_30,local_2c,puVar10,local_64,local_70,local_6c,
                 &local_58);
    puVar7 = *(undefined4 **)(param_1 + 0x18);
    puVar8 = *(undefined4 **)(param_1 + 0x20);
    uVar5 = (*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x1c) >> 4) +
            ((*(int *)(param_2 + 0x24) - local_6c >> 2) + -1) * 0x20 +
            ((int)local_70 - (int)puVar10 >> 4);
    if (puVar7 == *(undefined4 **)(param_1 + 8)) {
      local_74 = *(undefined4 **)(param_1 + 0xc);
      uVar9 = (int)puVar7 - (int)local_74 >> 4;
      if (uVar9 < uVar5) {
        FUN_00173e48(param_1,uVar5 - uVar9);
        puVar7 = *(undefined4 **)(param_1 + 8);
        local_74 = *(undefined4 **)(param_1 + 0xc);
        uVar9 = (int)puVar7 - (int)local_74 >> 4;
      }
      uVar9 = uVar9 - uVar5;
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      piVar15 = *(int **)(param_1 + 0x14);
      if (uVar9 < 0x20) {
        local_78 = puVar7 + uVar5 * -4;
      }
      else {
        if ((int)uVar9 < 1) {
          uVar13 = ~(~uVar9 >> 5);
        }
        else {
          uVar13 = (int)uVar9 >> 5;
        }
        piVar15 = piVar15 + uVar13;
        local_74 = (undefined4 *)*piVar15;
        puVar8 = (undefined4 *)((int)local_74 + 0x200);
        local_78 = (undefined4 *)((int)local_74 + (uVar9 + uVar13 * -0x20) * 0x10);
      }
      if (0 < (int)uVar5) {
        puVar7 = local_78;
        piVar11 = piVar15;
        puVar16 = puVar8;
        do {
          uVar1 = *puVar10;
          uVar2 = puVar10[1];
          uVar4 = puVar10[2];
          uVar6 = puVar10[3];
          puVar10 = puVar10 + 4;
          *puVar7 = uVar1;
          puVar7[1] = uVar2;
          puVar7[2] = uVar4;
          puVar7[3] = uVar6;
          if (puVar10 == local_70) {
            puVar10 = *(undefined4 **)(local_6c + 4);
            local_6c = local_6c + 4;
            local_70 = puVar10 + 0x80;
          }
          puVar7 = puVar7 + 4;
          if (puVar16 == puVar7) {
            puVar7 = (undefined4 *)piVar11[1];
            piVar11 = piVar11 + 1;
            puVar16 = puVar7 + 0x80;
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      *(undefined4 **)(param_1 + 0x10) = puVar8;
      *(int **)(param_1 + 0x14) = piVar15;
      *(undefined4 **)(param_1 + 8) = local_78;
      *(undefined4 **)(param_1 + 0xc) = local_74;
    }
    else {
      uVar9 = ((int)puVar8 - (int)puVar7 >> 4) - 1;
      if (uVar9 < uVar5) {
        FUN_00173ef4(param_1,uVar5 - uVar9);
        puVar7 = *(undefined4 **)(param_1 + 0x18);
        puVar8 = *(undefined4 **)(param_1 + 0x20);
      }
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar14 = *(int *)(param_1 + 0x24);
      uVar9 = uVar5 + ((int)puVar7 - iVar3 >> 4);
      if (uVar9 < 0x20) {
        local_78 = puVar7 + uVar5 * 4;
        iVar12 = iVar14;
        local_74 = puVar8;
      }
      else {
        if ((int)uVar9 < 1) {
          uVar13 = ~(~uVar9 >> 5);
        }
        else {
          uVar13 = (int)uVar9 >> 5;
        }
        iVar3 = *(int *)(iVar14 + uVar13 * 4);
        local_78 = (undefined4 *)(iVar3 + (uVar9 + uVar13 * -0x20) * 0x10);
        iVar12 = iVar14 + uVar13 * 4;
        local_74 = (undefined4 *)(iVar3 + 0x200);
      }
      if (0 < (int)uVar5) {
        do {
          uVar1 = *puVar10;
          uVar2 = puVar10[1];
          uVar4 = puVar10[2];
          uVar6 = puVar10[3];
          puVar10 = puVar10 + 4;
          *puVar7 = uVar1;
          puVar7[1] = uVar2;
          puVar7[2] = uVar4;
          puVar7[3] = uVar6;
          if (local_70 == puVar10) {
            puVar10 = *(undefined4 **)(local_6c + 4);
            local_6c = local_6c + 4;
            local_70 = puVar10 + 0x80;
          }
          puVar7 = puVar7 + 4;
          if (puVar8 == puVar7) {
            puVar7 = *(undefined4 **)(iVar14 + 4);
            iVar14 = iVar14 + 4;
            puVar8 = puVar7 + 0x80;
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      *(int *)(param_1 + 0x1c) = iVar3;
      *(int *)(param_1 + 0x24) = iVar12;
      *(undefined4 **)(param_1 + 0x18) = local_78;
      *(undefined4 **)(param_1 + 0x20) = local_74;
    }
  }
  return param_1;
}

