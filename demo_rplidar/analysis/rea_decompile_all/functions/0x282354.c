// rea decompile_all
// name: FUN_00282354
// address: 0x282354
// body: available
// range: 0x282354-0x2823bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282354(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  
  if (0 < param_3) {
    iVar8 = 1;
    puVar10 = param_1 + param_3 * 3 + -3;
    if (param_3 != 1) {
      do {
        puVar4 = param_1;
        puVar3 = param_1;
        do {
          puVar3 = (undefined4 *)(param_2 + (int)puVar3);
          uVar1 = puVar3[1];
          uVar2 = puVar3[2];
          puVar5 = puVar4 + 3;
          uVar9 = puVar4[3];
          uVar7 = puVar4[4];
          uVar6 = puVar4[5];
          *puVar5 = *puVar3;
          puVar4[4] = uVar1;
          puVar4[5] = uVar2;
          *puVar3 = uVar9;
          puVar3[1] = uVar7;
          puVar3[2] = uVar6;
          puVar4 = puVar5;
        } while (puVar5 != puVar10);
        iVar8 = iVar8 + 1;
        puVar10 = (undefined4 *)((int)puVar10 + param_2);
        param_1 = (undefined4 *)((int)param_1 + param_2 + 0xc);
      } while (param_3 != iVar8);
    }
  }
  return;
}

