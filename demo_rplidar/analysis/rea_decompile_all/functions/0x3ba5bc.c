// rea decompile_all
// name: FUN_003ba5bc
// address: 0x3ba5bc
// body: available
// range: 0x3ba5bc-0x3ba60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003ba5bc(void)

{
  byte bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  bVar1 = DAT_00573cd4 & 1;
  if (((DAT_00573cd4 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00573cd4), iVar2 != 0)) {
    DAT_00573cd8 = &DAT_00573ce0;
    DAT_00573ce0 = 0x2e;
    DAT_00573cdc = 1;
    DAT_00573ce1 = bVar1;
    __cxa_guard_release(&DAT_00573cd4);
    __aeabi_atexit(&DAT_00573cd8,&LAB_003b95b4_1,&DAT_004687e8);
  }
  return &DAT_00573cd8;
}

