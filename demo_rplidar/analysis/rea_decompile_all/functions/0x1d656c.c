// rea decompile_all
// name: FUN_001d656c
// address: 0x1d656c
// body: available
// range: 0x1d656c-0x1d65eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d656c(void)

{
  int local_14;
  
  if (DAT_004d23b8 != '\x01') {
    for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
      *(undefined4 *)(&DAT_004d23e4 + local_14 * 0x2c) = 0;
    }
    DAT_005748a0 = FUN_001d6848(0);
    DAT_004d2444 = 0;
    DAT_004d2448 = &DAT_004d2444;
    DAT_004d23b8 = '\x01';
    pthread_mutex_init((pthread_mutex_t *)&DAT_004d2478,(pthread_mutexattr_t *)0x0);
  }
  return;
}

