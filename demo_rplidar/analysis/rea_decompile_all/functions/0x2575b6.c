// rea decompile_all
// name: FUN_002575b6
// address: 0x2575b6
// body: available
// range: 0x2575b6-0x257661 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002575b6(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [256];
  time_t local_14;
  
  local_14 = time((time_t *)0x0);
  FUN_002573b2(auStack_120,auStack_114,0x100);
  FUN_00257402(auStack_120,"*** Aborted at ");
  FUN_0025745e(auStack_120,auStack_120,local_14,local_14 >> 0x1f,10);
  FUN_00257402(auStack_120," (unix time)");
  FUN_00257402(auStack_120," try \"date -d @");
  FUN_0025745e(auStack_120,auStack_120,local_14,local_14 >> 0x1f,10);
  FUN_00257402(auStack_120,"\" if you are using GNU date ***\n");
  pcVar1 = DAT_0047119c;
  uVar2 = FUN_002573e2(auStack_120);
  (*pcVar1)(auStack_114,uVar2);
  return;
}

