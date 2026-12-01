// rea decompile_all
// name: FUN_000226d8
// address: 0x226d8
// body: available
// range: 0x226d8-0x22795 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_000226d8(float *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_9;
  
  iVar1 = thunk_FUN_001eb01e(0x2b,0);
  if (iVar1 == 0) {
    *param_2 = 1;
    thunk_FUN_001eaf5e();
    local_9 = 0;
    local_14 = 0;
    local_1c = *param_1;
    local_18 = param_1[1];
    FUN_00025ffc(" dynamic, try pp to (%f,%f)"," dynamic, try pp to (%f,%f)",
                 SUB84((double)local_1c,0),(int)((ulonglong)(double)local_1c >> 0x20),
                 (double)local_18);
    local_10 = 0x4004;
    local_20[0] = 0;
    FUN_00025c2c(&local_1c,0x226a5,local_20,2,0x4004);
    thunk_FUN_001cf3e2();
    thunk_FUN_001eaf80();
  }
  else {
    FUN_00025ffc("already outside region");
    *param_2 = 0;
    local_20[0] = 1;
  }
  return local_20[0];
}

