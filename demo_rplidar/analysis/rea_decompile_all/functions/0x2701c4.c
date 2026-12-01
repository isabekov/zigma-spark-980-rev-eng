// rea decompile_all
// name: FUN_002701c4
// address: 0x2701c4
// body: available
// range: 0x2701c4-0x2702d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002701c4(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *local_48;
  undefined4 *local_44;
  int *local_40;
  
  if (0 < param_6) {
    local_40 = (int *)(param_4 + -4);
    local_48 = (undefined4 *)(param_1 + -4);
    local_44 = (undefined4 *)(param_3 + -4);
    piVar9 = param_2 + param_6;
    iVar3 = (param_5 - 2U >> 1) + 1;
    iVar14 = param_5 + -1;
    do {
      local_48 = local_48 + 1;
      puVar13 = (undefined4 *)*local_48;
      local_44 = local_44 + 1;
      puVar15 = (undefined4 *)*local_44;
      local_40 = local_40 + 1;
      iVar5 = *local_40;
      if (puVar13 == (undefined4 *)0x0) {
        iVar1 = 0;
        if (0 < iVar14) {
          iVar1 = 0;
          puVar13 = puVar15;
          do {
            iVar1 = iVar1 + 2;
            puVar4 = puVar13 + iVar5 * 2;
            *puVar4 = 0;
            puVar4[1] = 0;
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13 = puVar4 + iVar5 * 2;
          } while (iVar1 < iVar14);
          puVar15 = (undefined4 *)(iVar5 * 0x10 * iVar3 + (int)puVar15);
          iVar1 = iVar3 * 2;
        }
        if (iVar1 < param_5) {
          *puVar15 = 0;
          puVar15[1] = 0;
        }
      }
      else {
        if (iVar14 < 1) {
          iVar5 = 0;
        }
        else {
          iVar1 = *param_2;
          iVar6 = 0;
          puVar4 = puVar15;
          puVar7 = puVar13;
          do {
            uVar12 = puVar7[1];
            puVar8 = puVar7 + iVar1 * 2;
            uVar10 = *puVar8;
            uVar11 = puVar8[1];
            iVar6 = iVar6 + 2;
            puVar2 = puVar4 + iVar5 * 2;
            *puVar4 = *puVar7;
            puVar4[1] = uVar12;
            puVar7 = puVar8 + iVar1 * 2;
            puVar4 = puVar2 + iVar5 * 2;
            *puVar2 = uVar10;
            puVar2[1] = uVar11;
          } while (iVar6 < iVar14);
          puVar13 = (undefined4 *)(iVar1 * 0x10 * iVar3 + (int)puVar13);
          puVar15 = (undefined4 *)(iVar5 * 0x10 * iVar3 + (int)puVar15);
          iVar5 = iVar3 * 2;
        }
        if (iVar5 < param_5) {
          uVar10 = puVar13[1];
          *puVar15 = *puVar13;
          puVar15[1] = uVar10;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != piVar9);
  }
  return;
}

