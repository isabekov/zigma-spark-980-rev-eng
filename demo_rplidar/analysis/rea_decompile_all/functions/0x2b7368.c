// rea decompile_all
// name: FUN_002b7368
// address: 0x2b7368
// body: available
// range: 0x2b7368-0x2b73cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002b7368(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  iVar1 = piVar3[-1];
  if (iVar1 == piVar2[-1]) {
    if (iVar1 != 2) {
      if (iVar1 < 1) {
        return true;
      }
      if (*piVar3 == *piVar2) {
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          if (iVar1 == iVar4) {
            return true;
          }
          piVar3 = piVar3 + 1;
          piVar2 = piVar2 + 1;
        } while (*piVar3 == *piVar2);
      }
      return false;
    }
    if (*piVar3 == *piVar2) {
      return piVar3[1] == piVar2[1];
    }
  }
  return false;
}

