// rea decompile_all
// name: FUN_001ae020
// address: 0x1ae020
// body: available
// range: 0x1ae020-0x1ae07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ae020(int param_1,int param_2,undefined4 param_3,undefined8 *param_4,undefined8 *param_5
                 )

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar7 = (*(int **)(param_1 + 8))[1];
  if (iVar7 != 0) {
    iVar5 = **(int **)(param_1 + 8);
    iVar6 = (*(int **)(param_1 + 0x10))[1];
    iVar2 = (*(int **)(param_2 + 0x10))[1];
    if (iVar5 != 0) {
      iVar9 = **(int **)(param_1 + 0x10);
      iVar10 = 0;
      iVar8 = **(int **)(param_2 + 0x10);
      do {
        iVar4 = 0;
        puVar1 = param_4;
        puVar3 = param_5;
        do {
          uVar11 = *puVar3;
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + iVar8;
          *puVar1 = uVar11;
          puVar1 = puVar1 + iVar9;
        } while (iVar4 != iVar5);
        iVar10 = iVar10 + 1;
        param_4 = param_4 + iVar6;
        param_5 = param_5 + iVar2;
      } while (iVar10 != iVar7);
      return;
    }
  }
  return;
}

