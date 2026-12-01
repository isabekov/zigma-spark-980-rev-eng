// rea decompile_all
// name: FUN_00394c2c
// address: 0x394c2c
// body: available
// range: 0x394c2c-0x394c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00394c2c(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (((uint)(param_3 != (int *)0x0) & *(uint *)(param_2 + 8) >> 1) != 0) {
      uVar1 = 2;
      *param_3 = param_2 + 0x94;
    }
  }
  return uVar1;
}

