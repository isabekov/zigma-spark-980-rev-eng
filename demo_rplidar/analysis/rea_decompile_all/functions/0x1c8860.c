// rea decompile_all
// name: FUN_001c8860
// address: 0x1c8860
// body: available
// range: 0x1c8860-0x1c8901 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c8860(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined1 auStack_1c [8];
  undefined4 local_14;
  float local_c;
  
  if (DAT_004d1548 == '\0') {
    uVar1 = 1;
  }
  else {
    DAT_004d1548 = '\0';
    FUN_001f1a3c(auStack_1c);
    local_c = (float)FUN_00029504(local_14,*(undefined4 *)(param_1 + 8));
    fVar2 = (float)FUN_001fb9d0(param_1,auStack_1c);
    if (0.1 <= fVar2) {
      uVar1 = 1;
    }
    else if ((local_c <= -0.1) || (0.1 <= local_c)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

