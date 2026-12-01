// rea decompile_all
// name: FUN_003bdcc0
// address: 0x3bdcc0
// body: available
// range: 0x3bdcc0-0x3bdce5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bdcc0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_00474a50;
  iVar1 = DAT_00474a50;
  while (iVar1 != 0) {
    if ((int *)piVar2[2] != (int *)0x0) {
      *(int *)piVar2[2] = piVar2[1];
    }
    (*(code *)piVar2[3])(piVar2);
    piVar2 = piVar2 + 4;
    iVar1 = *piVar2;
  }
  return;
}

