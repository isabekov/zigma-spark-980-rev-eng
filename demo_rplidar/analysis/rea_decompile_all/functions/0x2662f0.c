// rea decompile_all
// name: FUN_002662f0
// address: 0x2662f0
// body: available
// range: 0x2662f0-0x266353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002662f0(int *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_2 == -1) {
    return 0;
  }
  while( true ) {
    puVar1 = (uint *)(*(int *)(*param_1 + 0x30) + param_2 * 4);
    if ((0 < param_2) && ((char)(&DAT_003ed4ac)[puVar1[-1] & 0x3f] < '\0')) {
      puVar1 = puVar1 + -1;
    }
    if ((*puVar1 & 0x3f) != 0x23) break;
    uVar2 = *(uint *)(*(int *)(*param_1 + 0x30) + param_2 * 4) >> 0xe;
    if ((uVar2 == 0x1fffe) || (param_2 = param_2 + (uVar2 - 0x1fffe), param_2 == -1)) {
      return 0;
    }
  }
  return 1;
}

