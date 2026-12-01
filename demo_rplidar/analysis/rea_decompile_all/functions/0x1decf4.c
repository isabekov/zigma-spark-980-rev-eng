// rea decompile_all
// name: FUN_001decf4
// address: 0x1decf4
// body: available
// range: 0x1decf4-0x1ded7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001decf4(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  
  cVar2 = FUN_001d0870();
  if (cVar2 != '\x01') {
    FUN_001dd000("tip2\r\n");
    iVar1 = DAT_004d3b4c;
    local_14 = DAT_004d3b4c;
    DAT_004d3b4c = -1;
    if (iVar1 == -1) {
      local_14 = 0;
    }
    local_20 = 0;
    local_18 = 0;
    local_17 = DAT_004d3bed;
    local_1c = 0xffffffff;
    FUN_001d075c(&local_20,0x29a);
  }
  DAT_004d3bed = 0;
  *param_1 = FUN_001dec74 + 1;
  return 0;
}

