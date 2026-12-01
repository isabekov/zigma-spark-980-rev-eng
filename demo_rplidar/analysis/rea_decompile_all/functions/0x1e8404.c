// rea decompile_all
// name: FUN_001e8404
// address: 0x1e8404
// body: available
// range: 0x1e8404-0x1e84bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e8404(undefined4 param_1,char param_2,char param_3,char param_4)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_d;
  undefined4 local_c;
  
  FUN_001e83d0(1);
  local_c = 0;
  if (param_4 != '\0') {
    local_c = 0x3f800000;
    local_d = FUN_001f7858();
    if (local_d != '\0') {
      local_c = 0x40000000;
    }
  }
  local_14 = 0;
  if (DAT_004d5316 == '\0') {
    local_24 = 0;
  }
  else {
    local_24 = 0x3f800000;
  }
  if (param_2 == '\0') {
    local_20 = 0;
  }
  else {
    local_20 = 0x3f800000;
  }
  if (param_3 == '\0') {
    local_1c = 0;
  }
  else {
    local_1c = 0x3f800000;
  }
  local_18 = local_c;
  local_28 = param_1;
  FUN_001eaba8(1,&local_28);
  DAT_004d5316 = 0;
  return;
}

