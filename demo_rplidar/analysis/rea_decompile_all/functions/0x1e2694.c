// rea decompile_all
// name: FUN_001e2694
// address: 0x1e2694
// body: available
// range: 0x1e2694-0x1e2717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e2694(float *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float local_34 [3];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  
  FUN_001e25bc(auStack_1c);
  FUN_001e2540(auStack_28);
  FUN_001fbadc(auStack_28,auStack_1c,local_34);
  if (param_1 != (float *)0x0) {
    *param_1 = local_34[0];
  }
  if (local_34[0] <= 0.0) {
    fVar2 = (float)FUN_000a2ae0();
    if (local_34[0] <= -(fVar2 / 2000.0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

