// rea decompile_all
// name: FUN_00149c1c
// address: 0x149c1c
// body: available
// range: 0x149c1c-0x149cb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00149c1c(void)

{
  int iVar1;
  undefined4 in_r3;
  uint __c;
  
  DataMemoryBarrier(0x1b);
  __c = DAT_004c0e38 & 1;
  if (((DAT_004c0e38 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004c0e38), iVar1 != 0)) {
    DAT_004c0e40 = __c;
    DAT_004c0e44 = __c;
    DAT_004c0e48 = __c;
    DAT_004c0e4c = __c;
    DAT_004c0e50 = __c;
    DAT_004c0e54 = __c;
    DAT_004c0e58 = __c;
    memset(&DAT_004c0e5c,__c,0x1010);
    memset(&DAT_004c1e6c,__c,0x800);
    DAT_004c266c = 1;
    DAT_004c2670 = __c;
    DAT_004c2674 = __c;
    DAT_004c2678 = __c;
    DAT_004c267c = __c;
    DAT_004c2680 = __c;
    DAT_004c2684 = __c;
    DAT_004c2688 = __c;
    DAT_004c268c = __c;
    DAT_004c2690 = __c;
    __cxa_guard_release(&DAT_004c0e38);
    __aeabi_atexit(&DAT_004c0e40,&LAB_00149938_1,&DAT_004687e8,0xc40,in_r3);
  }
  return &DAT_004c0e40;
}

