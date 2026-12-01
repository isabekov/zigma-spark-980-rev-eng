// rea decompile_all
// name: FUN_001cae48
// address: 0x1cae48
// body: available
// range: 0x1cae48-0x1caeb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001cae48(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  iVar1 = FUN_001dc894();
  if (iVar1 == 0) {
    iVar1 = FUN_001cada4(uVar3);
  }
  else {
    iVar1 = FUN_001dc874();
  }
  if ((iVar1 == 0) || (iVar1 = FUN_001d496c(), iVar1 == 0)) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if (cVar2 != '\0') {
    DAT_004d23bc = 0x2be;
  }
  return cVar2;
}

