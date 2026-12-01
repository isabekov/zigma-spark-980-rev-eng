// rea decompile_all
// name: FUN_001a3438
// address: 0x1a3438
// body: available
// range: 0x1a3438-0x1a34f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001a3438(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  if (piVar1 == piVar2) {
    return false;
  }
  iVar4 = (int)piVar1 - (int)piVar2;
  if (0 < iVar4 >> 4) {
    if (*piVar2 == param_2) {
LAB_001a34be:
      return piVar1 != piVar2;
    }
    if (piVar2[1] == param_2) {
      piVar2 = piVar2 + 1;
LAB_001a34ae:
      if (piVar1 == piVar2) {
        return false;
      }
      return true;
    }
    if (param_2 == piVar2[2]) {
      piVar2 = piVar2 + 2;
      goto LAB_001a34ae;
    }
    if (param_2 == piVar2[3]) {
      piVar2 = piVar2 + 3;
      goto LAB_001a34ae;
    }
    piVar5 = piVar2 + (iVar4 >> 4) * 4;
    piVar3 = piVar2;
    while (piVar2 = piVar3 + 4, piVar5 != piVar2) {
      if (param_2 == piVar3[4]) goto LAB_001a34be;
      if (param_2 == piVar3[5]) {
        piVar2 = piVar3 + 5;
        goto LAB_001a34ae;
      }
      if (param_2 == piVar3[6]) {
        piVar2 = piVar3 + 6;
        goto LAB_001a34ae;
      }
      if (param_2 == piVar3[7]) {
        piVar2 = piVar3 + 7;
        goto LAB_001a34ae;
      }
      piVar3 = piVar2;
    }
    iVar4 = (int)piVar1 - (int)piVar5;
    piVar2 = piVar5;
  }
  iVar4 = iVar4 >> 2;
  if (iVar4 == 2) {
LAB_001a34dc:
    if (param_2 == *piVar2) goto LAB_001a34ea;
    piVar2 = piVar2 + 1;
  }
  else {
    if (iVar4 == 3) {
      if (param_2 == *piVar2) goto LAB_001a34ea;
      piVar2 = piVar2 + 1;
      goto LAB_001a34dc;
    }
    if (iVar4 != 1) {
      return false;
    }
  }
  if (param_2 != *piVar2) {
    return false;
  }
LAB_001a34ea:
  return piVar1 != piVar2;
}

