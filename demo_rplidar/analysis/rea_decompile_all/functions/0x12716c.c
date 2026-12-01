// rea decompile_all
// name: FUN_0012716c
// address: 0x12716c
// body: available
// range: 0x12716c-0x127273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012716c(int *param_1,int *param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if ((int)param_2 - (int)param_1 < 0x193c) {
    return;
  }
  if (param_3 != 0) {
    piVar5 = param_2;
LAB_001271a2:
    iVar2 = param_1[0x5f];
    param_3 = param_3 + -1;
    iVar3 = (((int)piVar5 - (int)param_1 >> 2) * -0x2b1da461) / 2;
    iVar4 = param_1[iVar3 * 0x5f];
    piVar1 = param_1 + iVar3 * 0x5f;
    iVar3 = piVar5[-0x5f];
    if (iVar2 < iVar4) {
      if (iVar3 <= iVar4) {
        if (iVar3 <= iVar2) goto LAB_001271d4;
LAB_00127264:
        piVar1 = piVar5 + -0x5f;
      }
    }
    else {
      if (iVar2 < iVar3) {
LAB_001271d4:
        FUN_0012713c(param_1,param_1 + 0x5f);
        goto LAB_001271dc;
      }
      if (iVar4 < iVar3) goto LAB_00127264;
    }
    FUN_0012713c(param_1,piVar1);
LAB_001271dc:
    iVar2 = *param_1;
    param_2 = param_1 + 0x5f;
    piVar1 = piVar5;
    piVar6 = param_1 + 0xbe;
    do {
      HintPreloadData(piVar6 + 0x299);
      if (iVar2 <= *param_2) {
        do {
          piVar1 = piVar1 + -0x5f;
        } while (iVar2 < *piVar1);
        if (piVar1 <= param_2) goto LAB_00127216;
        FUN_0012713c(param_2,piVar1);
        iVar2 = *param_1;
      }
      param_2 = param_2 + 0x5f;
      piVar6 = piVar6 + 0x5f;
    } while( true );
  }
  FUN_00101614();
LAB_00127240:
  do {
    param_2 = param_2 + -0x5f;
    FUN_00101690(param_1,param_2,param_2);
  } while (0x2f7 < (int)param_2 - (int)param_1);
  return;
LAB_00127216:
  FUN_0012716c(param_2,piVar5,param_3,param_4);
  if ((int)param_2 - (int)param_1 < 0x193c) {
    return;
  }
  piVar5 = param_2;
  if (param_3 == 0) goto code_r0x00127234;
  goto LAB_001271a2;
code_r0x00127234:
  FUN_00101614(param_1,param_2);
  goto LAB_00127240;
}

