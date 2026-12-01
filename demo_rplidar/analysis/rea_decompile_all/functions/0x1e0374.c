// rea decompile_all
// name: FUN_001e0374
// address: 0x1e0374
// body: available
// range: 0x1e0374-0x1e0459 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e0374(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_001f5974(5,1);
  FUN_001f5974(7,1);
  FUN_001cf83c(0x3fffff);
  DAT_004d40c0 = 0;
  FUN_001fbd2c(0,DAT_004d4038,&DAT_004d4030,&DAT_004d40c4);
  DAT_004d40cc = FUN_001e9c92();
  FUN_001dfd44("gtp:r:%d,%d,t:%d,%d\r\n",(int)(DAT_004d4030 * 1000.0),(int)(DAT_004d4034 * 1000.0),
               (int)(DAT_004d40c4 * 1000.0),(int)(DAT_004d40c8 * 1000.0));
  *param_1 = FUN_001e0494 + 1;
  uVar1 = (*(code *)*param_1)(param_1);
  return uVar1;
}

