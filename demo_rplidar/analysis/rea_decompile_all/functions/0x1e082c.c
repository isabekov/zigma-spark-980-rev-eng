// rea decompile_all
// name: FUN_001e082c
// address: 0x1e082c
// body: available
// range: 0x1e082c-0x1e08c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e082c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_001f5974(5,1);
  FUN_001f5974(7,1);
  FUN_001cf83c(0x3fffff);
  DAT_004d23bc = param_2;
  FUN_001dfd44("rq=%d \r\n",param_2);
  FUN_001d0800(0x1d);
  FUN_001e025c();
  FUN_001e014c();
  DAT_004d4040 = 0;
  FUN_001dfd44("Action ret=%d",param_2);
  FUN_001e2818(3);
  FUN_001e27d8(9);
  FUN_001dfd44("Action finish\r\n");
  *param_1 = FUN_001d43fc + 1;
  uVar1 = (*(code *)*param_1)(param_1);
  return uVar1;
}

