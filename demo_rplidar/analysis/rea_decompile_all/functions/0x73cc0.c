// rea decompile_all
// name: FUN_00073cc0
// address: 0x73cc0
// body: available
// range: 0x73cc0-0x73d55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00073cc0(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_3[3];
  piVar5 = piVar1 + 1;
  if (piVar1 + 1 < piVar2) {
    do {
      piVar1 = piVar5 + 1;
      iVar3 = *piVar5;
      iVar4 = iVar3 + 0x200;
      do {
        if (*(code **)(iVar3 + 8) != (code *)0x0) {
          (**(code **)(iVar3 + 8))(iVar3,iVar3,3);
        }
        iVar3 = iVar3 + 0x10;
      } while (iVar4 != iVar3);
      piVar2 = (int *)param_3[3];
      piVar5 = piVar1;
    } while (piVar1 < piVar2);
    piVar1 = (int *)param_2[3];
  }
  iVar3 = *param_2;
  if (piVar2 == piVar1) {
    iVar4 = *param_3;
    for (; iVar3 != iVar4; iVar3 = iVar3 + 0x10) {
      if (*(code **)(iVar3 + 8) != (code *)0x0) {
        (**(code **)(iVar3 + 8))(iVar3,iVar3,3);
      }
    }
    return;
  }
  iVar4 = param_2[2];
  for (; iVar4 != iVar3; iVar3 = iVar3 + 0x10) {
    if (*(code **)(iVar3 + 8) != (code *)0x0) {
      (**(code **)(iVar3 + 8))(iVar3,iVar3,3);
    }
  }
  iVar3 = param_3[1];
  iVar4 = *param_3;
  if (iVar3 == iVar4) {
    return;
  }
  do {
    if (*(code **)(iVar3 + 8) != (code *)0x0) {
      (**(code **)(iVar3 + 8))(iVar3,iVar3,3);
    }
    iVar3 = iVar3 + 0x10;
  } while (iVar4 != iVar3);
  return;
}

