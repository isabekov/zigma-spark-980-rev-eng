// rea decompile_all
// name: FUN_0026133c
// address: 0x26133c
// body: available
// range: 0x26133c-0x261367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0026133c(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  param_3 = param_3 ^ param_2;
  uVar3 = (param_2 >> 5) + 1;
  if (uVar3 <= param_2) {
    iVar2 = param_2 + param_1;
    do {
      pbVar1 = (byte *)(iVar2 + -1);
      iVar2 = iVar2 - uVar3;
      param_3 = param_3 ^ (param_3 >> 2) + param_3 * 0x20 + (uint)*pbVar1;
    } while (uVar3 <= (uint)(iVar2 - param_1));
  }
  return param_3;
}

