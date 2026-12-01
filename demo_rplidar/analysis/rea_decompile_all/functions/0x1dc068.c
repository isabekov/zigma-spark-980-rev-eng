// rea decompile_all
// name: FUN_001dc068
// address: 0x1dc068
// body: available
// range: 0x1dc068-0x1dc263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001dc068(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  char local_d;
  int local_c;
  
  local_18 = param_1;
  local_14 = param_2;
  DAT_004d39f0 = FUN_001db6b0(&local_18);
  local_d = (char)(((byte)(&DAT_004d28f5)[(DAT_004d39f0 + 0x144) * 8] & 7) >> 2);
  local_c = DAT_004d39f0;
  if (local_d == '\0') {
    DAT_004d39f8 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f4 + DAT_004d39f0 * 0xc));
  }
  else {
    DAT_004d39f8 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + DAT_004d39f0 * 0xc));
  }
  if (local_d == '\0') {
    DAT_004d39fc = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + local_c * 0xc));
  }
  else {
    DAT_004d39fc = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28fa + local_c * 0xc));
  }
  if (local_d == '\0') {
    DAT_004d3a00 = FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + local_c * 0xc));
  }
  else {
    DAT_004d3a00 = FUN_001d76ec((int)*(short *)(&DAT_004d28f4 + local_c * 0xc));
  }
  if (local_d == '\0') {
    DAT_004d3a04 = FUN_001d76ec((int)*(short *)(&DAT_004d28fa + local_c * 0xc));
  }
  else {
    DAT_004d3a04 = FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + local_c * 0xc));
  }
  FUN_001d75f0("make_false_border:%d,%d,%d,%d\n",DAT_004d39f0,SUB84((double)DAT_004d39f8,0),
               (int)((ulonglong)(double)DAT_004d39f8 >> 0x20),(double)DAT_004d39fc,local_d);
  return 1;
}

