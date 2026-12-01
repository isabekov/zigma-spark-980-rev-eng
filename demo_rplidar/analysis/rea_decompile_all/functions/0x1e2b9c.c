// rea decompile_all
// name: FUN_001e2b9c
// address: 0x1e2b9c
// body: available
// range: 0x1e2b9c-0x1e2c49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001e2b9c(undefined4 *param_1)

{
  char cVar1;
  float fVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  float local_18;
  float local_14;
  undefined4 local_10;
  
  if (DAT_004d416c != '\0') {
    local_18 = cosf(DAT_004d417c);
    local_18 = local_18 * DAT_004d4180;
    fVar2 = sinf(DAT_004d417c);
    local_14 = fVar2 * DAT_004d4180 - DAT_004d4180;
    local_10 = 0;
    FUN_001fba14(&DAT_004d4170,&local_18,&local_24);
    *param_1 = local_24;
    param_1[1] = uStack_20;
  }
  cVar1 = DAT_004d416c;
  DAT_004d416c = 0;
  return cVar1;
}

