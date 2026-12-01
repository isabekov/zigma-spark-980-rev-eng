// rea decompile_all
// name: FUN_0006bae0
// address: 0x6bae0
// body: available
// range: 0x6bae0-0x6bb39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0006bae0(float param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5,
            undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  
  iVar1 = *(int *)(param_7 + 0xfb0);
  *(int *)(param_7 + 0xfb0) = param_8;
  *(undefined4 *)(param_7 + 0xfb4) = param_2;
  *(float *)(param_7 + 0xfb8) = -param_1;
  *(undefined4 *)(param_7 + 0xfbc) = param_4;
  *(float *)(param_7 + 0xfc0) = -param_3;
  *(undefined4 *)(param_7 + 0xfc4) = param_6;
  *(float *)(param_7 + 0xfc8) = -param_5;
  if ((iVar1 << 0x1d < 0) || (-1 < param_8 << 0x1d)) {
    return 0;
  }
  FUN_0006b93c();
  return 0;
}

