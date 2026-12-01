// rea decompile_all
// name: FUN_001fb138
// address: 0x1fb138
// body: available
// range: 0x1fb138-0x1fb1f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fb138(float param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  float local_24;
  undefined1 auStack_14 [6];
  undefined2 local_e;
  short local_c;
  short local_a;
  
  local_e = 600;
  local_a = param_3 * DAT_00470ee2;
  local_c = param_3 * DAT_00470ee0;
  iVar1 = FUN_001e2318();
  if (iVar1 == 0) {
    if (0.0 <= param_1) {
      param_1 = -param_1;
    }
    local_24 = param_1;
  }
  else {
    if (param_1 < 0.0) {
      param_1 = -param_1;
    }
    local_24 = param_1;
  }
  FUN_001fb294(local_24,0x3e4ccccd,(int)local_c,(int)local_a,auStack_14,&local_e);
  FUN_001d476c(auStack_14,local_e);
  return;
}

