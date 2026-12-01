// rea decompile_all
// name: FUN_001f8514
// address: 0x1f8514
// body: available
// range: 0x1f8514-0x1f85b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f8514(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  char local_9;
  
  local_9 = DAT_004d629c;
  local_1c = DAT_004d628c;
  local_18 = DAT_004d6290;
  local_14 = DAT_004d6294;
  local_2c = param_1;
  local_28 = param_2;
  local_24 = param_3;
  FUN_001f6f08();
  if ((local_9 != '\0') && (local_10 = (float)FUN_001fb9d0(&local_1c,&local_2c), local_10 < 1.5)) {
    FUN_001f7cac(local_1c,local_18,local_14,local_2c,local_28,local_24);
  }
  return;
}

