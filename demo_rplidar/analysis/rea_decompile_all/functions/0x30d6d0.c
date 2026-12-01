// rea decompile_all
// name: FUN_0030d6d0
// address: 0x30d6d0
// body: available
// range: 0x30d6d0-0x30d755 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d6d0(int param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int iVar15;
  
  iVar6 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 8);
  iVar15 = *param_2;
  iVar4 = param_2[1];
  pbVar13 = (byte *)(**(int **)(iVar6 + 0x2c) * iVar15 + *(int *)(iVar6 + 0x10));
  puVar14 = (undefined1 *)(**(int **)(iVar8 + 0x2c) * iVar15 + *(int *)(iVar8 + 0x10));
  if (iVar15 < iVar4) {
    do {
      iVar11 = *(int *)(iVar6 + 0xc);
      piVar7 = *(int **)(param_1 + 0xc);
      iVar12 = *piVar7;
      if (0 < iVar11) {
        pbVar5 = pbVar13;
        puVar9 = puVar14;
        do {
          pbVar2 = pbVar5 + 1;
          bVar3 = *pbVar5;
          pbVar1 = pbVar5 + 2;
          pbVar5 = pbVar5 + iVar12;
          puVar10 = puVar9 + 1;
          *puVar9 = (char)(piVar7[*pbVar2 + 0x101] + piVar7[bVar3 + 1] + piVar7[*pbVar1 + 0x201] >>
                          0xe);
          puVar9 = puVar10;
        } while (puVar10 != puVar14 + iVar11);
        iVar4 = param_2[1];
        iVar6 = *(int *)(param_1 + 4);
        iVar8 = *(int *)(param_1 + 8);
      }
      iVar15 = iVar15 + 1;
      pbVar13 = pbVar13 + *(int *)(iVar6 + 0x30);
      puVar14 = puVar14 + *(int *)(iVar8 + 0x30);
    } while (iVar15 < iVar4);
  }
  return;
}

