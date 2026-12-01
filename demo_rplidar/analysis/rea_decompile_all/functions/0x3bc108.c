// rea decompile_all
// name: FUN_003bc108
// address: 0x3bc108
// body: available
// range: 0x3bc108-0x3bc14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003bc108(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00573d38 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00573d38), iVar1 != 0)) {
    DAT_00573d3c = &PTR_LAB_003bbf4c_1_00467000;
    __cxa_guard_release(&DAT_00573d38);
    __aeabi_atexit(&DAT_00573d3c,&LAB_003bbf4c_1,&DAT_004687e8);
  }
  return &DAT_00573d3c;
}

