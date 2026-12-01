// rea decompile_all
// name: FUN_00267514
// address: 0x267514
// body: available
// range: 0x267514-0x26753b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00267514(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_2;
  iVar2 = *piVar4;
  *piVar4 = iVar2 + -1;
  if (iVar2 == 0) {
    uVar1 = FUN_00264cc4(piVar4);
    *param_1 = uVar1;
    return 1;
  }
  pbVar3 = (byte *)piVar4[1];
  piVar4[1] = (int)(pbVar3 + 1);
  *param_1 = (uint)*pbVar3;
  return 1;
}

