// rea decompile_all
// name: FUN_001def74
// address: 0x1def74
// body: available
// range: 0x1def74-0x1df027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001def74(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_001f5974(5,1);
  FUN_001f5974(7,1);
  FUN_001cf83c(0x3fffff);
  DAT_004d3bfc = FUN_001dd74c(0);
  DAT_004d3f28 = FUN_001e9c92();
  iVar2 = DAT_004d3f24 * 2;
  bVar1 = DAT_004d3f20 <= DAT_004d3f24;
  if (bVar1) {
    DAT_004d3f2c = 4;
  }
  else {
    uVar3 = FUN_001dd0e4();
    uVar3 = FUN_001dd108(uVar3,&DAT_004d3c00 + iVar2);
    FUN_001d5920(uVar3,param_1,0,0,0,0,FUN_001df050 + 1);
  }
  return bVar1;
}

