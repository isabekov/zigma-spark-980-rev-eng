// rea decompile_all
// name: FUN_001e1cc8
// address: 0x1e1cc8
// body: available
// range: 0x1e1cc8-0x1e1d79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001e1cc8(undefined4 *param_1)

{
  char cVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = (float)FUN_000a2ae0();
  if ((float)param_1[4] <= (fVar2 / 1000.0) * 0.5) {
    if ((float)param_1[4] <= (fVar2 / 1000.0) * 1.5) {
      cVar1 = '\x01';
      goto LAB_001e1d32;
    }
  }
  cVar1 = '\0';
LAB_001e1d32:
  if (cVar1 != '\0') {
    uVar3 = FUN_001e005c(param_1,param_1 + 5);
    *(undefined8 *)(param_1 + 5) = uVar3;
    *param_1 = param_1[5];
    param_1[1] = param_1[6];
  }
  return cVar1;
}

