// rea decompile_all
// name: FUN_001f2fa8
// address: 0x1f2fa8
// body: available
// range: 0x1f2fa8-0x1f3045 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f2fa8(float *param_1)

{
  float local_14;
  float local_10;
  undefined4 local_c;
  
  local_14 = param_1[1];
  local_10 = -*param_1;
  local_c = FUN_00029504(param_1[2],0x3fc90fdb);
  FUN_001f5bb6(0);
  FUN_001f2d7c(&local_14);
  FUN_001f5bb6(1);
  FUN_001f2c78("eslam_pose:%d,%d,%d",(int)(*param_1 * 1000.0),(int)(param_1[1] * 1000.0),
               (int)(param_1[2] * 10000.0));
  return;
}

