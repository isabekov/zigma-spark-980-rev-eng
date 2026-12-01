// rea decompile_all
// name: FUN_001d2928
// address: 0x1d2928
// body: available
// range: 0x1d2928-0x1d29a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d2928(float param_1,float param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)FUN_001fb9d0(param_3,param_4);
  fVar3 = (float)FUN_00029504(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_4 + 8));
  if ((param_1 <= fVar2) || (param_2 <= ABS(fVar3))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

