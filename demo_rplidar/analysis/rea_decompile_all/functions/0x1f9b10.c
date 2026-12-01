// rea decompile_all
// name: FUN_001f9b10
// address: 0x1f9b10
// body: available
// range: 0x1f9b10-0x1f9bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001f9b10(float *param_1)

{
  float local_40;
  float local_3c;
  float local_38;
  undefined1 auStack_24 [12];
  undefined1 local_18;
  undefined1 local_17;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_c = 1;
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_18 = 0;
  local_17 = 1;
  local_14 = 0;
  local_10 = 1;
  do {
    if (local_10 == 0) break;
    local_10 = local_10 + -1;
    FUN_001f4d90(auStack_24);
    FUN_001f96f8("[dock]:|theta=%d,x=%d,y=%d\r\n",(int)(local_38 * 100.0),(int)(local_40 * 100.0),
                 (int)(local_3c * 100.0));
    local_c = FUN_001e5e78(&local_40,&LAB_001f9a70_1,&local_40,3,0,0x603,0x6200);
  } while (local_c != 0);
  return local_c != 0;
}

