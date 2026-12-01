// rea decompile_all
// name: FUN_0019d340
// address: 0x19d340
// body: available
// range: 0x19d340-0x19d3cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019d340(undefined4 *param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d1244);
  iVar1 = DAT_004d123c;
  if (1 < *(int *)(&DAT_004cfde8 + DAT_004d123c * 0x208) - 2U) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d1244);
    return 0;
  }
  *(undefined4 *)(&DAT_004cfde8 + DAT_004d123c * 0x208) = 4;
  if (iVar1 == DAT_004d1240) {
    iVar1 = (iVar1 + 1) % 10;
    if (*(int *)(&DAT_004cfde8 + iVar1 * 0x208) == 0) {
      DAT_004d1240 = iVar1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d1244);
  iVar1 = DAT_004d123c * 0x208;
  *param_1 = *(undefined4 *)(&DAT_004cfdec + iVar1);
  return iVar1 + 0x4cfdf0;
}

