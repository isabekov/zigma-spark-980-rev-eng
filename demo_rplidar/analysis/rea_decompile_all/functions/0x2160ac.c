// rea decompile_all
// name: FUN_002160ac
// address: 0x2160ac
// body: available
// range: 0x2160ac-0x216141 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002160ac(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  puVar1 = (undefined4 *)param_2[3];
  puVar2 = (undefined4 *)param_3[3];
  puVar7 = puVar1 + 1;
  if (puVar1 + 1 < puVar2) {
    do {
      puVar1 = puVar7 + 1;
      piVar5 = (int *)*puVar7;
      piVar3 = piVar5;
      do {
        piVar4 = piVar3 + 1;
        piVar3 = (int *)*piVar3;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        piVar3 = piVar4;
      } while (piVar4 != piVar5 + 0x80);
      puVar2 = (undefined4 *)param_3[3];
      puVar7 = puVar1;
    } while (puVar1 < puVar2);
    puVar1 = (undefined4 *)param_2[3];
  }
  if (puVar1 == puVar2) {
    piVar5 = (int *)*param_3;
    piVar3 = (int *)*param_2;
    while (piVar3 != piVar5) {
      piVar6 = piVar3 + 1;
      piVar4 = (int *)*piVar3;
      piVar3 = piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
    }
    return;
  }
  piVar5 = (int *)param_2[2];
  piVar3 = (int *)*param_2;
  while (piVar5 != piVar3) {
    piVar6 = piVar3 + 1;
    piVar4 = (int *)*piVar3;
    piVar3 = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  piVar5 = (int *)*param_3;
  piVar3 = (int *)param_3[1];
  if ((int *)param_3[1] == piVar5) {
    return;
  }
  do {
    piVar4 = piVar3 + 1;
    piVar3 = (int *)*piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    piVar3 = piVar4;
  } while (piVar5 != piVar4);
  return;
}

