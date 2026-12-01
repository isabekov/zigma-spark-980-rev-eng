// rea decompile_all
// name: FUN_001e28f8
// address: 0x1e28f8
// body: available
// range: 0x1e28f8-0x1e2985 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e28f8(void)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  
  DAT_004d4138 = DAT_004d4030;
  DAT_004d413c = DAT_004d4034;
  fVar3 = (float)FUN_00029504();
  if (0.017 <= ABS(fVar3)) {
    DAT_004d4144 = DAT_004d4048;
    puVar2 = (undefined4 *)FUN_001dfe44();
    DAT_004d4140 = *puVar2;
  }
  else {
    iVar1 = FUN_001dfe44();
    DAT_004d4144 = *(undefined4 *)(iVar1 + 4);
    DAT_004d4140 = DAT_004d4044;
  }
  DAT_004d4148 = 1;
  return;
}

