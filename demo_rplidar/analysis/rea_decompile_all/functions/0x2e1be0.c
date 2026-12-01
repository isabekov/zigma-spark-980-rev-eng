// rea decompile_all
// name: FUN_002e1be0
// address: 0x2e1be0
// body: available
// range: 0x2e1be0-0x2e1d09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e1be0(double *param_1,double *param_2,double *param_3,int param_4,double *param_5)

{
  bool bVar1;
  int iVar2;
  double *pdVar3;
  double *unaff_r5;
  double *pdVar4;
  double *unaff_r6;
  double *pdVar5;
  int iVar6;
  int in_r12;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  iVar6 = param_4 + -3;
  if (0 < iVar6) {
    in_r12 = 0;
    unaff_r5 = param_3;
    unaff_r6 = param_2;
  }
  dVar10 = *param_5;
  pdVar3 = param_1;
  if (iVar6 < 1) {
    iVar7 = 0;
  }
  else {
    do {
      in_r12 = in_r12 + 4;
      dVar8 = *pdVar3;
      dVar9 = *unaff_r6;
      HintPreloadData(pdVar3 + 0x13);
      unaff_r5[1] = unaff_r6[1] + dVar10 * pdVar3[1];
      *unaff_r5 = dVar9 + dVar10 * dVar8;
      dVar8 = pdVar3[2];
      dVar9 = unaff_r6[2];
      unaff_r5[3] = unaff_r6[3] + dVar10 * pdVar3[3];
      unaff_r5[2] = dVar9 + dVar10 * dVar8;
      pdVar3 = pdVar3 + 4;
      unaff_r5 = unaff_r5 + 4;
      unaff_r6 = unaff_r6 + 4;
    } while (in_r12 < iVar6);
    iVar7 = (param_4 - 4U & 0xfffffffc) + 4;
  }
  if (param_4 <= iVar7) {
    return;
  }
  iVar2 = iVar7 + 1;
  if (iVar2 < iVar6) {
    pdVar3 = param_1 + iVar7 + 0xe;
    pdVar4 = param_3 + iVar7;
    pdVar5 = param_2 + iVar7;
    do {
      iVar2 = iVar7;
      HintPreloadData(pdVar3);
      iVar7 = iVar2 + 4;
      *pdVar4 = *pdVar5 + dVar10 * pdVar3[-0xe];
      pdVar4[1] = pdVar5[1] + dVar10 * pdVar3[-0xd];
      pdVar4[2] = pdVar5[2] + dVar10 * pdVar3[-0xc];
      pdVar4[3] = pdVar5[3] + dVar10 * pdVar3[-0xb];
      pdVar3 = pdVar3 + 4;
      pdVar4 = pdVar4 + 4;
      pdVar5 = pdVar5 + 4;
    } while (iVar2 + 5 < iVar6);
    iVar2 = iVar2 + 5;
  }
  param_1 = param_1 + iVar7;
  param_2 = param_2 + iVar7;
  param_3 = param_3 + iVar7;
  do {
    dVar8 = *param_1;
    param_1 = param_1 + 1;
    dVar9 = *param_2;
    param_2 = param_2 + 1;
    *param_3 = dVar9 + dVar10 * dVar8;
    param_3 = param_3 + 1;
    bVar1 = iVar2 < param_4;
    iVar2 = iVar2 + 1;
  } while (bVar1);
  return;
}

