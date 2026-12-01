// rea decompile_all
// name: FUN_000613d4
// address: 0x613d4
// body: available
// range: 0x613d4-0x61449 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000613d4(void)

{
  int iVar1;
  char *__nptr;
  long lVar2;
  uint uVar3;
  uint param1;
  
  uVar3 = (uint)DAT_0048efcc;
  DataMemoryBarrier(0x1b);
  if (((DAT_0048efcc & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_0048efcc), iVar1 == 0)) {
    return &DAT_0048efd0;
  }
  __nptr = getenv("HOSLAM_CONFIG_ENABLE");
  param1 = 0;
  if (__nptr != (char *)0x0) {
    lVar2 = strtol(__nptr,(char **)(uVar3 & 1),10);
    param1 = (uint)(lVar2 == 1);
  }
  DAT_0048efd4 = (undefined1)param1;
  printf("HOSLAM_CONFIG_ENABLE %d\n",param1);
  DAT_0048efd0 = 0;
  DAT_0048efd5 = 0;
  __cxa_guard_release(&DAT_0048efcc);
  __aeabi_atexit(&DAT_0048efd0,&DAT_0004abd9,&DAT_004687e8);
  return &DAT_0048efd0;
}

