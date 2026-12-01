// rea decompile_all
// name: FUN_0014c110
// address: 0x14c110
// body: available
// range: 0x14c110-0x14c285 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014c110(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_20;
  int local_1c;
  
  iVar1 = FUN_0014c018(param_1,param_3);
  local_1c = FUN_0014c018(param_2,param_3);
  piVar2 = *(int **)(param_3 + 0xc);
  piVar6 = *(int **)(param_3 + 0x10);
  iVar3 = (int)piVar6 - (int)piVar2;
  if (0 < iVar3 >> 5) {
    piVar5 = piVar2 + (iVar3 >> 5) * 8;
    piVar4 = piVar2 + 6;
    do {
      while( true ) {
        if (iVar1 == piVar4[-6]) {
          HintPreloadData(piVar2 + 0x29);
          if (local_1c == piVar4[-5]) goto LAB_0014c18e;
        }
        else if ((local_1c == piVar4[-6]) && (iVar1 == piVar4[-5])) goto LAB_0014c18e;
        if (iVar1 == piVar4[-4]) {
          if (local_1c == piVar4[-3]) {
            piVar2 = piVar2 + 2;
            goto LAB_0014c18e;
          }
        }
        else if ((local_1c == piVar4[-4]) && (iVar1 == piVar4[-3])) {
          piVar2 = piVar2 + 2;
          goto LAB_0014c18e;
        }
        if (iVar1 == piVar4[-2]) {
          if (local_1c == piVar4[-1]) {
            piVar2 = piVar2 + 4;
            goto LAB_0014c18e;
          }
        }
        else if ((local_1c == piVar4[-2]) && (iVar1 == piVar4[-1])) {
          piVar2 = piVar2 + 4;
          goto LAB_0014c18e;
        }
        if (iVar1 != *piVar4) break;
        if (local_1c == piVar4[1]) {
LAB_0014c1b4:
          piVar2 = piVar4;
          goto LAB_0014c18e;
        }
LAB_0014c172:
        piVar2 = piVar2 + 8;
        piVar4 = piVar4 + 8;
        if (piVar5 == piVar2) goto LAB_0014c1e8;
      }
      if (local_1c != *piVar4) goto LAB_0014c172;
      if (iVar1 == piVar4[1]) goto LAB_0014c1b4;
      piVar2 = piVar2 + 8;
      piVar4 = piVar4 + 8;
    } while (piVar5 != piVar2);
LAB_0014c1e8:
    iVar3 = (int)piVar6 - (int)piVar5;
    piVar2 = piVar5;
  }
  iVar3 = iVar3 >> 3;
  if (iVar3 == 2) {
LAB_0014c226:
    if (iVar1 == *piVar2) {
      if (local_1c != piVar2[1]) goto LAB_0014c230;
    }
    else if ((local_1c != *piVar2) || (iVar1 != piVar2[1])) {
LAB_0014c230:
      piVar2 = piVar2 + 2;
      goto LAB_0014c232;
    }
LAB_0014c242:
  }
  else if (iVar3 == 3) {
    if (iVar1 == *piVar2) {
      if (local_1c != piVar2[1]) goto LAB_0014c224;
    }
    else {
      if ((local_1c != *piVar2) || (iVar1 != piVar2[1])) {
LAB_0014c224:
        piVar2 = piVar2 + 2;
        goto LAB_0014c226;
      }
    }
  }
  else {
    if (iVar3 != 1) goto LAB_0014c1fa;
LAB_0014c232:
    if (iVar1 != *piVar2) {
      if ((local_1c != *piVar2) || (iVar1 != piVar2[1])) goto LAB_0014c1fa;
      goto LAB_0014c242;
    }
    if (local_1c != piVar2[1]) goto LAB_0014c1fa;
  }
LAB_0014c18e:
  if (piVar2 != piVar6) {
    return;
  }
LAB_0014c1fa:
  if (piVar6 == *(int **)(param_3 + 0x14)) {
    local_20 = iVar1;
    FUN_0012e7c0(param_3 + 0xc,&local_20);
  }
  else {
    if (piVar6 != (int *)0x0) {
      *piVar6 = iVar1;
      piVar6[1] = local_1c;
    }
    *(int **)(param_3 + 0x10) = piVar6 + 2;
  }
  return;
}

