// rea decompile_all
// name: FUN_00264cc4
// address: 0x264cc4
// body: available
// range: 0x264cc4-0x264ced inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00264cc4(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int local_c;
  
  pbVar1 = (byte *)(*(code *)param_1[2])(param_1[4],param_1[3],&local_c);
  if ((pbVar1 == (byte *)0x0) || (local_c == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_1 = local_c + -1;
    param_1[1] = (int)(pbVar1 + 1);
    uVar2 = (uint)*pbVar1;
  }
  return uVar2;
}

