// rea decompile_all
// name: FUN_0027fcb4
// address: 0x27fcb4
// body: available
// range: 0x27fcb4-0x27fef5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027fcb4(undefined1 *param_1,int param_2,undefined1 *param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  
  iVar7 = *param_5;
  iVar16 = param_5[1];
  if (iVar7 < 4) {
    iVar4 = 0;
  }
  else {
    iVar18 = param_2 * 4;
    puVar8 = param_3 + param_4;
    iVar13 = param_4 * 4;
    local_68 = puVar8 + param_4;
    iVar4 = (iVar16 - 4U & 0xfffffffc) + 4;
    local_5c = param_1 + param_2;
    local_60 = local_68 + param_4;
    puVar15 = param_1;
    local_64 = param_3;
    do {
      if (iVar16 < 4) {
        iVar3 = 0;
      }
      else {
        puVar17 = puVar15 + param_2 * 2;
        puVar14 = local_5c + param_2 * 2;
        puVar2 = local_5c;
        puVar5 = puVar15;
        puVar9 = local_64;
        puVar12 = puVar8;
        puVar11 = local_68;
        puVar6 = local_60;
        do {
          puVar10 = puVar9 + 4;
          *puVar9 = *puVar5;
          puVar9[1] = *puVar2;
          puVar9[2] = *puVar17;
          puVar9[3] = *puVar14;
          *puVar12 = puVar5[1];
          puVar12[1] = puVar2[1];
          puVar12[2] = puVar17[1];
          puVar12[3] = puVar14[1];
          *puVar11 = puVar5[2];
          puVar11[1] = puVar2[2];
          puVar11[2] = puVar17[2];
          puVar11[3] = puVar14[2];
          puVar9 = puVar5 + 3;
          puVar5 = puVar5 + iVar18;
          *puVar6 = *puVar9;
          puVar9 = puVar2 + 3;
          puVar2 = puVar2 + iVar18;
          puVar6[1] = *puVar9;
          puVar9 = puVar17 + 3;
          puVar17 = puVar17 + iVar18;
          puVar6[2] = *puVar9;
          puVar9 = puVar14 + 3;
          puVar14 = puVar14 + iVar18;
          puVar6[3] = *puVar9;
          puVar9 = puVar10;
          puVar12 = puVar12 + 4;
          puVar11 = puVar11 + 4;
          puVar6 = puVar6 + 4;
        } while (puVar10 != local_64 + iVar4);
        iVar3 = iVar4;
      }
      if (iVar3 < iVar16) {
        puVar11 = puVar15 + iVar3 * param_2;
        puVar2 = local_60 + iVar3;
        puVar5 = local_64 + iVar3;
        puVar9 = local_68 + iVar3;
        puVar12 = puVar8 + iVar3;
        do {
          puVar6 = puVar5 + 1;
          *puVar5 = *puVar11;
          *puVar12 = puVar11[1];
          *puVar9 = puVar11[2];
          puVar5 = puVar11 + 3;
          puVar11 = puVar11 + param_2;
          *puVar2 = *puVar5;
          puVar2 = puVar2 + 1;
          puVar5 = puVar6;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        } while (puVar6 != puVar8 + (iVar16 - param_4));
      }
      puVar15 = puVar15 + 4;
      local_64 = local_64 + iVar13;
      puVar8 = puVar8 + iVar13;
      local_68 = local_68 + iVar13;
      local_60 = local_60 + iVar13;
      local_5c = local_5c + 4;
    } while (puVar15 != param_1 + (iVar7 - 4U & 0xfffffffc) + 4);
    iVar4 = (iVar7 - 4U & 0xfffffffc) + 4;
  }
  if (iVar4 < iVar7) {
    iVar13 = (iVar16 - 4U & 0xfffffffc) + 4;
    param_3 = param_3 + param_4 * iVar4;
    do {
      if (iVar16 < 4) {
        iVar18 = 0;
      }
      else {
        puVar8 = param_1 + iVar4;
        puVar15 = param_3;
        do {
          puVar5 = puVar15 + 4;
          *puVar15 = *puVar8;
          puVar15[1] = puVar8[param_2];
          puVar15[2] = puVar8[param_2 * 2];
          puVar2 = puVar8 + param_2 * 3;
          puVar8 = puVar8 + param_2 * 4;
          puVar15[3] = *puVar2;
          puVar15 = puVar5;
        } while (param_3 + iVar13 != puVar5);
        iVar18 = iVar13;
      }
      if (iVar18 < iVar16) {
        puVar8 = param_1 + iVar18 * param_2 + iVar4;
        puVar15 = param_3 + iVar18;
        do {
          uVar1 = *puVar8;
          puVar8 = puVar8 + param_2;
          puVar2 = puVar15 + 1;
          *puVar15 = uVar1;
          puVar15 = puVar2;
        } while (param_3 + iVar16 != puVar2);
      }
      iVar4 = iVar4 + 1;
      param_3 = param_3 + param_4;
    } while (iVar7 != iVar4);
  }
  return;
}

