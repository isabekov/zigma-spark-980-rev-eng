// rea decompile_all
// name: FUN_003ba7c8
// address: 0x3ba7c8
// body: available
// range: 0x3ba7c8-0x3ba821 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003ba7c8(void)

{
  byte bVar1;
  int iVar2;
  undefined4 in_r3;
  
  DataMemoryBarrier(0x1b);
  bVar1 = DAT_00573cf0 & 1;
  if (((DAT_00573cf0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00573cf0), iVar2 != 0)) {
    DAT_00573cf4 = &DAT_00573cfc;
    DAT_00573cfc = 0x2e2e;
    DAT_00573cf8 = 2;
    DAT_00573cfe = bVar1;
    __cxa_guard_release(&DAT_00573cf0);
    __aeabi_atexit(&DAT_00573cf4,&LAB_003b95b4_1,&DAT_004687e8,0x1234,in_r3);
  }
  return &DAT_00573cf4;
}

