// rea decompile_all
// name: FUN_0004bc94
// address: 0x4bc94
// body: available
// range: 0x4bc94-0x4bd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004bc94(void)

{
  int iVar1;
  char *__nptr;
  long lVar2;
  uint param1;
  
  if (DAT_0048f064 != '\0') {
    return DAT_0048f060;
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0048efcc << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0048efcc), iVar1 != 0)) {
    __nptr = getenv("HOSLAM_CONFIG_ENABLE");
    param1 = 0;
    if (__nptr != (char *)0x0) {
      lVar2 = strtol(__nptr,(char **)0x0,10);
      param1 = (uint)(lVar2 == 1);
    }
    DAT_0048efd4 = (undefined1)param1;
    printf("HOSLAM_CONFIG_ENABLE %d\n",param1);
    DAT_0048efd0 = 0;
    DAT_0048efd5 = 0;
    __cxa_guard_release(&DAT_0048efcc);
    __aeabi_atexit(&DAT_0048efd0,&DAT_0004abd9,&DAT_004687e8);
  }
  DAT_0048f060 = FUN_0009c14c(0,&DAT_0048efd0,"HOSLAM_LASER_ANGLE");
  DAT_0048f064 = 1;
  return DAT_0048f060;
}

