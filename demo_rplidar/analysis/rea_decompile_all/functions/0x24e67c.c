// rea decompile_all
// name: FUN_0024e67c
// address: 0x24e67c
// body: available
// range: 0x24e67c-0x24e6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024e67c(void)

{
  void *pvVar1;
  int local_14;
  
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
    pvVar1 = *(void **)(&DAT_004d6cc4 + local_14 * 4);
    if (pvVar1 != (void *)0x0) {
      FUN_002535f4(pvVar1);
      operator_delete(pvVar1,0x98);
    }
    *(undefined4 *)(&DAT_004d6cc4 + local_14 * 4) = 0;
  }
  return;
}

