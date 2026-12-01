// rea decompile_all
// name: FUN_002808a4
// address: 0x2808a4
// body: available
// range: 0x2808a4-0x280add inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002808a4(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  int local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  
  iVar7 = *param_5;
  iVar4 = param_5[1];
  if (iVar7 < 4) {
    local_5c = 0;
  }
  else {
    local_60 = (undefined4 *)((int)param_3 + param_4);
    local_64 = (undefined4 *)((int)local_60 + param_4);
    local_54 = (undefined4 *)((int)param_1 + param_2);
    local_68 = (undefined4 *)((int)local_64 + param_4);
    local_5c = 0;
    puVar10 = param_3;
    local_58 = param_1;
    do {
      if (iVar4 + -3 < 1) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        puVar15 = (undefined4 *)(param_2 * 2 + (int)local_58);
        puVar13 = (undefined4 *)(param_2 * 2 + (int)local_54);
        puVar6 = local_54;
        puVar5 = puVar10;
        puVar8 = local_58;
        puVar11 = local_60;
        puVar9 = local_64;
        puVar12 = local_68;
        do {
          iVar14 = iVar14 + 4;
          *puVar5 = *puVar8;
          puVar5[1] = *puVar6;
          puVar5[2] = *puVar15;
          puVar5[3] = *puVar13;
          *puVar11 = puVar8[1];
          puVar11[1] = puVar6[1];
          puVar11[2] = puVar15[1];
          puVar11[3] = puVar13[1];
          *puVar9 = puVar8[2];
          puVar9[1] = puVar6[2];
          puVar9[2] = puVar15[2];
          puVar9[3] = puVar13[2];
          puVar1 = puVar8 + 3;
          puVar8 = puVar8 + param_2;
          *puVar12 = *puVar1;
          puVar1 = puVar6 + 3;
          puVar6 = puVar6 + param_2;
          puVar12[1] = *puVar1;
          puVar1 = puVar15 + 3;
          puVar15 = puVar15 + param_2;
          puVar12[2] = *puVar1;
          puVar1 = puVar13 + 3;
          puVar13 = puVar13 + param_2;
          puVar12[3] = *puVar1;
          puVar5 = puVar5 + 4;
          puVar11 = puVar11 + 4;
          puVar9 = puVar9 + 4;
          puVar12 = puVar12 + 4;
        } while (iVar14 < iVar4 + -3);
        iVar14 = (iVar4 - 4U & 0xfffffffc) + 4;
      }
      if (iVar14 < iVar4) {
        puVar9 = (undefined4 *)(iVar14 * param_2 + local_5c * 0x10 + (int)param_1);
        puVar6 = local_68 + iVar14;
        puVar5 = puVar10 + iVar14;
        puVar8 = local_64 + iVar14;
        puVar11 = local_60 + iVar14;
        do {
          puVar12 = puVar5 + 1;
          *puVar5 = *puVar9;
          *puVar11 = puVar9[1];
          *puVar8 = puVar9[2];
          puVar5 = puVar9 + 3;
          puVar9 = (undefined4 *)((int)puVar9 + param_2);
          *puVar6 = *puVar5;
          puVar6 = puVar6 + 1;
          puVar5 = puVar12;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        } while (puVar12 != puVar10 + iVar4);
      }
      puVar10 = puVar10 + param_4;
      local_60 = local_60 + param_4;
      local_5c = local_5c + 1;
      local_64 = local_64 + param_4;
      local_68 = local_68 + param_4;
      local_58 = local_58 + 4;
      local_54 = local_54 + 4;
    } while (local_5c != (iVar7 - 4U >> 2) + 1);
    local_5c = local_5c * 4;
  }
  if (local_5c < iVar7) {
    iVar14 = local_5c << 2;
    param_3 = (undefined4 *)(local_5c * param_4 + (int)param_3);
    do {
      if (iVar4 + -3 < 1) {
        iVar2 = 0;
      }
      else {
        puVar6 = (undefined4 *)((int)param_1 + iVar14);
        iVar2 = 0;
        puVar10 = param_3;
        do {
          iVar2 = iVar2 + 4;
          *puVar10 = *puVar6;
          puVar10[1] = *(undefined4 *)((int)puVar6 + param_2);
          puVar10[2] = *(undefined4 *)((int)puVar6 + param_2 * 2);
          puVar5 = (undefined4 *)((int)puVar6 + param_2 * 3);
          puVar6 = puVar6 + param_2;
          puVar10[3] = *puVar5;
          puVar10 = puVar10 + 4;
        } while (iVar2 < iVar4 + -3);
        iVar2 = (iVar4 - 4U & 0xfffffffc) + 4;
      }
      if (iVar2 < iVar4) {
        puVar6 = (undefined4 *)(iVar2 * param_2 + iVar14 + (int)param_1);
        puVar10 = param_3 + iVar2;
        do {
          uVar3 = *puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + param_2);
          puVar5 = puVar10 + 1;
          *puVar10 = uVar3;
          puVar10 = puVar5;
        } while (param_3 + iVar4 != puVar5);
      }
      local_5c = local_5c + 1;
      iVar14 = iVar14 + 4;
      param_3 = (undefined4 *)((int)param_3 + param_4);
    } while (iVar7 != local_5c);
  }
  return;
}

