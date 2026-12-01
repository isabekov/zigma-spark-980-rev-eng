// rea decompile_all
// name: FUN_003bc9c4
// address: 0x3bc9c4
// body: available
// range: 0x19320-0x19321 inclusive
// range: 0x3bc9c4-0x3bc9f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bc9c4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = DAT_0057494c;
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    while (*piVar2 <= param_1) {
      if (param_1 <= *piVar2) {
        if (piVar2[0x39] == 0) {
          return 0;
        }
        uVar1 = __strdup();
        return uVar1;
      }
      piVar2 = (int *)piVar2[3];
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}

