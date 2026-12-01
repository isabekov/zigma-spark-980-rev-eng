// rea decompile_all
// name: FUN_00100ad4
// address: 0x100ad4
// body: available
// range: 0x100ad4-0x100b65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00100ad4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar4 = (int *)*param_1;
  piVar6 = (int *)param_1[1];
  piVar8 = (int *)*param_2;
  piVar7 = (int *)param_2[1];
  if (piVar8 == piVar7 || piVar4 == piVar6) {
    return piVar4 != piVar6;
  }
  if (piVar7 == piVar8 + 1) {
    piVar6 = (int *)FUN_00100a20(piVar4,piVar6,piVar8,0,param_4);
    piVar4 = (int *)param_1[1];
  }
  else {
    while( true ) {
      piVar1 = (int *)FUN_00100a20(piVar4,piVar6,piVar8,0,param_4);
      if (piVar6 == piVar1) break;
      piVar4 = piVar1 + 1;
      if (piVar6 == piVar4) {
        piVar4 = (int *)param_1[1];
        goto LAB_00100b2e;
      }
      piVar2 = piVar4;
      piVar5 = piVar8 + 1;
      while( true ) {
        piVar3 = piVar2 + 1;
        if (*piVar2 != *piVar5) break;
        if (piVar7 == piVar5 + 1) goto LAB_00100b2c;
        piVar2 = piVar3;
        piVar5 = piVar5 + 1;
        if (piVar6 == piVar3) {
          piVar1 = piVar6;
          goto LAB_00100b2c;
        }
      }
    }
LAB_00100b2c:
    piVar4 = (int *)param_1[1];
    piVar6 = piVar1;
  }
LAB_00100b2e:
  return piVar6 != piVar4;
}

