// rea decompile_all
// name: FUN_001a4fb0
// address: 0x1a4fb0
// body: available
// range: 0x1a4fb0-0x1a5043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a4fb0(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  int local_40;
  
  piVar13 = *(int **)(param_1 + 8);
  iVar9 = piVar13[2];
  if (iVar9 != 0) {
    piVar10 = *(int **)(param_1 + 0x10);
    piVar11 = *(int **)(param_2 + 0x10);
    iVar1 = piVar10[2];
    iVar5 = piVar11[2];
    iVar12 = piVar13[1];
    if (iVar12 != 0) {
      iVar2 = piVar10[1];
      local_40 = 0;
      iVar6 = piVar11[1];
      iVar15 = *piVar13;
      do {
        if (iVar15 != 0) {
          iVar16 = 0;
          iVar3 = *piVar10;
          iVar7 = *piVar11;
          puVar17 = param_3;
          puVar18 = param_4;
          do {
            iVar8 = 0;
            puVar4 = puVar18;
            puVar14 = puVar17;
            do {
              uVar19 = *puVar4;
              iVar8 = iVar8 + 1;
              puVar4 = puVar4 + iVar7;
              *puVar14 = uVar19;
              puVar14 = puVar14 + iVar3;
            } while (iVar15 != iVar8);
            iVar16 = iVar16 + 1;
            puVar17 = puVar17 + iVar2;
            puVar18 = puVar18 + iVar6;
          } while (iVar16 != iVar12);
        }
        param_3 = param_3 + iVar1;
        local_40 = local_40 + 1;
        param_4 = param_4 + iVar5;
      } while (local_40 != iVar9);
    }
  }
  return;
}

