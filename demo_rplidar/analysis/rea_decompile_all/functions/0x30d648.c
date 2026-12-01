// rea decompile_all
// name: FUN_0030d648
// address: 0x30d648
// body: available
// range: 0x30d648-0x30d6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d648(int param_1,int *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  int iVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  iVar7 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 8);
  iVar14 = *param_2;
  iVar16 = param_2[1];
  puVar15 = (ushort *)(**(int **)(iVar7 + 0x2c) * iVar14 + *(int *)(iVar7 + 0x10));
  puVar13 = (undefined2 *)(**(int **)(iVar8 + 0x2c) * iVar14 + *(int *)(iVar8 + 0x10));
  if (iVar14 < iVar16) {
    piVar6 = *(int **)(param_1 + 0xc);
    iVar5 = *(int *)(iVar7 + 0xc);
    iVar8 = *(int *)(iVar8 + 0x30);
    iVar7 = *(int *)(iVar7 + 0x30);
    iVar11 = *piVar6;
    iVar12 = piVar6[1];
    iVar17 = piVar6[2];
    iVar18 = piVar6[3];
    if (0 < iVar5) {
      do {
        puVar4 = puVar15;
        puVar9 = puVar13;
        do {
          puVar1 = puVar4 + 1;
          uVar3 = *puVar4;
          puVar2 = puVar4 + 2;
          puVar4 = puVar4 + iVar11;
          puVar10 = puVar9 + 1;
          *puVar9 = (short)(iVar18 * (uint)*puVar2 + iVar12 * (uint)uVar3 + iVar17 * (uint)*puVar1 +
                            0x2000 >> 0xe);
          puVar9 = puVar10;
        } while (puVar13 + iVar5 != puVar10);
        iVar14 = iVar14 + 1;
        puVar15 = (ushort *)((int)puVar15 + iVar7);
        puVar13 = (undefined2 *)((int)puVar13 + iVar8);
      } while (iVar14 != iVar16);
    }
  }
  return;
}

