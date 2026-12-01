// rea decompile_all
// name: FUN_000ae2dc
// address: 0xae2dc
// body: available
// range: 0xae2dc-0xae317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_000ae2dc(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1 + 0x56e);
  if (cVar1 != '\0') {
    *param_2 = *(undefined4 *)(param_1 + 0x570);
    *param_3 = *(undefined4 *)(param_1 + 0x574);
    uVar2 = FUN_00029504(*(undefined4 *)(param_1 + 0x578),-*(float *)(param_1 + 0x588));
    *param_4 = uVar2;
  }
  return cVar1;
}

