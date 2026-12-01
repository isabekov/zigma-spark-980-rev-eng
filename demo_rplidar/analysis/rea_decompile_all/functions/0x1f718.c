// rea decompile_all
// name: _INIT_164
// address: 0x1f718
// body: available
// range: 0x1a288-0x1a289 inclusive
// range: 0x1f718-0x1f74f inclusive
// range: 0x3be088-0x3be243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003be130) */
/* WARNING: Removing unreachable block (ram,0x003be13a) */
/* WARNING: Removing unreachable block (ram,0x003be146) */
/* WARNING: Removing unreachable block (ram,0x003be14a) */
/* WARNING: Removing unreachable block (ram,0x003be14e) */
/* WARNING: Removing unreachable block (ram,0x003be152) */
/* WARNING: Removing unreachable block (ram,0x003be154) */
/* WARNING: Removing unreachable block (ram,0x003be156) */
/* WARNING: Removing unreachable block (ram,0x003be16c) */
/* WARNING: Removing unreachable block (ram,0x003be172) */
/* WARNING: Removing unreachable block (ram,0x003be19e) */
/* WARNING: Removing unreachable block (ram,0x003be0b8) */
/* WARNING: Removing unreachable block (ram,0x003be0ac) */
/* WARNING: Removing unreachable block (ram,0x003be0b2) */
/* WARNING: Removing unreachable block (ram,0x003be19a) */
/* WARNING: Removing unreachable block (ram,0x003be0cc) */
/* WARNING: Removing unreachable block (ram,0x003be0ce) */
/* WARNING: Removing unreachable block (ram,0x003be208) */
/* WARNING: Removing unreachable block (ram,0x003be214) */
/* WARNING: Removing unreachable block (ram,0x003be220) */
/* WARNING: Removing unreachable block (ram,0x003be22c) */
/* WARNING: Removing unreachable block (ram,0x003be0da) */
/* WARNING: Removing unreachable block (ram,0x003be238) */
/* WARNING: Removing unreachable block (ram,0x003be270) */
/* WARNING: Removing unreachable block (ram,0x003be284) */
/* WARNING: Removing unreachable block (ram,0x003be0e8) */
/* WARNING: Removing unreachable block (ram,0x003be0fe) */
/* WARNING: Removing unreachable block (ram,0x003be10a) */
/* WARNING: Removing unreachable block (ram,0x003be118) */
/* WARNING: Removing unreachable block (ram,0x003be12e) */
/* WARNING: Removing unreachable block (ram,0x003be1a4) */

int _INIT_164(void)

{
  int iVar1;
  
  DAT_00573d94 = 0;
  FUN_003bdcc0();
  FUN_003bc7fc();
  if (DAT_005749a8 != 0) {
    FUN_003be004();
  }
  FUN_003bd340();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00573d98);
  DAT_00474b10 = 0x75bcd15;
  DAT_00474b14 = 0x159a55e5;
  DAT_00474b18 = 0x1f123bb5;
  DAT_00474b1c = 0x12d8b15d;
  DAT_00474b20 = 0x3ade68b1;
  DAT_00474b24 = 0x1b561f95;
  DAT_00474b28 = 0x22bdb9c9;
  DAT_00474b2c = 0x1a1e534d;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00573d98);
  return iVar1;
}

