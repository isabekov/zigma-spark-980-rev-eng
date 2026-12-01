// rea decompile_all
// name: FUN_001cb4b0
// address: 0x1cb4b0
// body: available
// range: 0x1cb4b0-0x1cb53d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cb4b0(char param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_1c [12];
  undefined4 local_10;
  int local_c;
  
  local_c = FUN_001e8086();
  local_10 = FUN_001e9c92();
  while (iVar1 = FUN_001e8086(), iVar1 == local_c) {
    if (param_1 == '\0') {
      FUN_001cb480(10);
    }
    else {
      FUN_001cf79c(10);
    }
    uVar2 = FUN_001cf7cc(local_10);
    if (15000 < uVar2) {
      FUN_001eb01e(0x32,0);
      FUN_001c97f8("laser_error send event!\n");
    }
  }
  FUN_001e809c(auStack_1c);
  FUN_001f2fa8(auStack_1c);
  if (param_1 == '\0') {
    FUN_001cb480(200);
  }
  else {
    FUN_001cf79c(200);
  }
  return;
}

