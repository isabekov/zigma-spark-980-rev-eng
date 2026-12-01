// rea decompile_all
// name: FUN_001e8720
// address: 0x1e8720
// body: available
// range: 0x1e8720-0x1e87cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e8720(void)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (DAT_004d5312 != '\0') {
    FUN_001d6798(&DAT_004d50d0);
  }
  if (DAT_004d5313 != '\0') {
    FUN_001e1ca0(&DAT_004d50fc);
  }
  if (DAT_004d5314 != '\0') {
    FUN_001e8da0(DAT_004d530c);
    FUN_001ce1e4(&DAT_004d51d0);
  }
  if (DAT_004d5315 != '\0') {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_001eaba8(3,&local_20);
  }
  if (DAT_004d5317 != '\0') {
    FUN_001dfd18(&DAT_004d5268);
  }
  DAT_004d5315 = 0;
  return;
}

