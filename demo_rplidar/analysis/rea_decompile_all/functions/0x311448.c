// rea decompile_all
// name: FUN_00311448
// address: 0x311448
// body: available
// range: 0x311448-0x31154b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00311448(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  
  iVar10 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 4);
  iVar13 = *param_2;
  iVar12 = param_2[1];
  puVar16 = (undefined1 *)(**(int **)(iVar6 + 0x2c) * iVar13 + *(int *)(iVar6 + 0x10));
  puVar14 = (undefined1 *)(**(int **)(iVar10 + 0x2c) * iVar13 + *(int *)(iVar10 + 0x10));
  if (iVar13 < iVar12) {
    do {
      piVar4 = *(int **)(param_1 + 0xc);
      iVar9 = *(int *)(iVar6 + 0xc);
      iVar15 = *piVar4;
      uVar11 = piVar4[2];
      if (piVar4[1] == 3) {
        if (0 < iVar9 * 3) {
          iVar6 = 0;
          puVar5 = puVar14;
          puVar8 = puVar16;
          do {
            iVar6 = iVar6 + 3;
            uVar1 = puVar8[1];
            uVar2 = puVar8[uVar11 ^ 2];
            *puVar5 = puVar8[uVar11];
            puVar8 = puVar8 + iVar15;
            puVar5[1] = uVar1;
            puVar5[2] = uVar2;
            puVar5 = puVar5 + 3;
          } while (iVar6 < iVar9 * 3);
          goto LAB_003114c0;
        }
      }
      else if (iVar15 == 3) {
        if (0 < iVar9 * 3) {
          iVar6 = 0;
          puVar5 = puVar16;
          puVar8 = puVar14;
          do {
            uVar1 = puVar5[2];
            iVar6 = iVar6 + 3;
            uVar2 = *puVar5;
            uVar3 = puVar5[1];
            puVar5 = puVar5 + 3;
            puVar8[uVar11] = uVar2;
            puVar8[1] = uVar3;
            puVar8[uVar11 ^ 2] = uVar1;
            puVar8[3] = 0xff;
            puVar8 = puVar8 + 4;
          } while (iVar6 < iVar9 * 3);
          goto LAB_003114c0;
        }
      }
      else if (0 < iVar9 * 4) {
        puVar5 = puVar14;
        puVar8 = puVar16;
        do {
          puVar7 = puVar8 + 4;
          uVar1 = puVar8[1];
          uVar2 = puVar8[2];
          uVar3 = puVar8[3];
          puVar5[2] = *puVar8;
          *puVar5 = uVar2;
          puVar5[1] = uVar1;
          puVar5[3] = uVar3;
          puVar5 = puVar5 + 4;
          puVar8 = puVar7;
        } while (puVar16 + iVar9 * 4 != puVar7);
LAB_003114c0:
        iVar6 = *(int *)(param_1 + 4);
        iVar10 = *(int *)(param_1 + 8);
        iVar12 = param_2[1];
      }
      iVar13 = iVar13 + 1;
      puVar16 = puVar16 + *(int *)(iVar6 + 0x30);
      puVar14 = puVar14 + *(int *)(iVar10 + 0x30);
    } while (iVar13 < iVar12);
  }
  return;
}

