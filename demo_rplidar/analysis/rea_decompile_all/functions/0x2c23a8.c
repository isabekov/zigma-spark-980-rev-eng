// rea decompile_all
// name: FUN_002c23a8
// address: 0x2c23a8
// body: available
// range: 0x2c23a8-0x2c2553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c23a8(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  iVar3 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar3) {
    unaff_r5 = param_2;
    do {
      iVar4 = unaff_r5 + 1;
      iVar6 = iVar4 * 2 + -1;
      iVar1 = *(int *)(param_1 + iVar4 * 0x28);
      piVar8 = (int *)(param_1 + iVar4 * 0x28);
      iVar7 = *(int *)(param_1 + iVar6 * 0x14);
      piVar5 = (int *)(param_1 + iVar6 * 0x14);
      bVar9 = iVar1 < iVar7;
      if ((iVar7 == iVar1) && (bVar9 = piVar8[2] < piVar5[2], piVar8[2] == piVar5[2])) {
        bVar9 = piVar8[3] < piVar5[3];
      }
      if (!bVar9) {
        piVar5 = piVar8;
      }
      piVar8 = (int *)(param_1 + unaff_r5 * 0x14);
      iVar7 = piVar5[1];
      iVar1 = piVar5[2];
      iVar2 = piVar5[3];
      unaff_r5 = iVar6;
      if (!bVar9) {
        unaff_r5 = iVar4 * 2;
      }
      *piVar8 = *piVar5;
      piVar8[1] = iVar7;
      piVar8[2] = iVar1;
      piVar8[3] = iVar2;
      piVar8[4] = piVar5[4];
    } while (unaff_r5 < iVar3);
    if ((param_3 & 1) == 0) goto LAB_002c2444;
  }
  else {
    bVar9 = (param_3 & 1) == 0;
    if (bVar9) {
      unaff_r5 = param_2;
    }
    piVar5 = (int *)(param_1 + param_2 * 0x14);
    if (!bVar9) goto LAB_002c24a6;
LAB_002c2444:
    if (unaff_r5 == (int)(param_3 - 2) / 2) {
      unaff_r5 = unaff_r5 * 2 + 1;
      piVar8 = (int *)(param_1 + unaff_r5 * 0x14);
      iVar3 = piVar8[1];
      iVar7 = piVar8[2];
      iVar1 = piVar8[3];
      *piVar5 = *piVar8;
      piVar5[1] = iVar3;
      piVar5[2] = iVar7;
      piVar5[3] = iVar1;
      piVar5[4] = piVar8[4];
      piVar5 = piVar8;
    }
  }
  while (param_2 < unaff_r5) {
    iVar7 = (unaff_r5 + -1) / 2;
    iVar3 = *(int *)(param_1 + iVar7 * 0x14);
    piVar5 = (int *)(param_1 + iVar7 * 0x14);
    bVar9 = iVar3 < param_4;
    if ((param_4 == iVar3) && (bVar9 = piVar5[2] < param_6, param_6 == piVar5[2])) {
      bVar9 = piVar5[3] < param_7;
    }
    if (!bVar9) {
      piVar5 = (int *)(param_1 + unaff_r5 * 0x14);
      break;
    }
    iVar3 = piVar5[1];
    iVar1 = piVar5[2];
    iVar4 = piVar5[3];
    piVar8 = (int *)(param_1 + unaff_r5 * 0x14);
    *piVar8 = *piVar5;
    piVar8[1] = iVar3;
    piVar8[2] = iVar1;
    piVar8[3] = iVar4;
    piVar8[4] = piVar5[4];
    unaff_r5 = iVar7;
  }
LAB_002c24a6:
  *piVar5 = param_4;
  piVar5[1] = param_5;
  piVar5[2] = param_6;
  piVar5[3] = param_7;
  piVar5[4] = param_8;
  return;
}

