// rea decompile_all
// name: FUN_0017cf44
// address: 0x17cf44
// body: available
// range: 0x17cf44-0x17d003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017cf44(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int local_30;
  int local_2c;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 2)) {
    return;
  }
  piVar5 = param_1 + 4;
  do {
    iVar3 = piVar5[-2];
    if (iVar3 < *param_1) {
      iVar4 = piVar5[-1];
LAB_0017cfc6:
      iVar1 = (-8 - (int)param_1) + (int)piVar5 >> 3;
      if (0 < iVar1) {
        piVar2 = piVar5;
        do {
          piVar2[-1] = piVar2[-3];
          piVar2[-2] = piVar2[-4];
          piVar2 = piVar2 + -2;
        } while (piVar5 + iVar1 * -2 != piVar2);
      }
      *param_1 = iVar3;
      param_1[1] = iVar4;
    }
    else {
      if (iVar3 == *param_1) {
        iVar4 = piVar5[-1];
        if (iVar4 < param_1[1]) goto LAB_0017cfc6;
      }
      else {
        HintPreloadData(piVar5 + 7);
        iVar4 = piVar5[-1];
      }
      piVar2 = piVar5 + -4;
      local_30 = iVar3;
      local_2c = iVar4;
      while( true ) {
        iVar1 = FUN_0017cd10(&local_30,piVar2);
        if (iVar1 == 0) break;
        piVar2[2] = *piVar2;
        piVar2[3] = piVar2[1];
        piVar2 = piVar2 + -2;
      }
      piVar2[2] = iVar3;
      piVar2[3] = iVar4;
    }
    bVar6 = param_2 == piVar5;
    piVar5 = piVar5 + 2;
    if (bVar6) {
      return;
    }
  } while( true );
}

