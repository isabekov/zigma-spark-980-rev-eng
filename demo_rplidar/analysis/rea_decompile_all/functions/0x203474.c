// rea decompile_all
// name: FUN_00203474
// address: 0x203474
// body: available
// range: 0x203474-0x2034c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00203474(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00205d08();
  FUN_00205c3c(param_1,param_2 + 0x10);
  FUN_002064f8(param_1,param_2 + 0x40);
  FUN_0020635c(param_1,param_2 + 0x60);
  if (*(int *)(param_2 + 0x6c) <= *(int *)(param_2 + 0x74)) {
    if (*(int *)(param_2 + 0x70) <= *(int *)(param_2 + 0x78)) {
      FUN_00205c7c(param_1,param_2 + 0x6c,*(int *)(param_2 + 0x78),*(int *)(param_2 + 0x70),param_4)
      ;
    }
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x50);
  return param_1;
}

