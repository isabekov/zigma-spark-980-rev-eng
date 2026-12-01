// rea decompile_all
// name: FUN_001d5b7c
// address: 0x1d5b7c
// body: available
// range: 0x1d5b7c-0x1d5c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001d5c1e) */

void FUN_001d5b7c(int param_1,undefined4 param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_1 == 0) {
    return;
  }
  FUN_001d59ac("queue_cmd_set!\r\n");
  do {
  } while (DAT_004d244c != '\0');
  DAT_004d2470 = param_5;
  if (param_3 != '\0') {
    DAT_004d23bc = 0;
    DAT_004d2450 = param_1;
    DAT_004d246c = param_4;
    DAT_004d2474 = param_3;
    FUN_001d4848();
  }
  do {
  } while( true );
}

