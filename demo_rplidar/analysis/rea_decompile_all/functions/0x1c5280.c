// rea decompile_all
// name: FUN_001c5280
// address: 0x1c5280
// body: available
// range: 0x1c5280-0x1c5317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c5280(int *param_1,int *param_2)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double *pdVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;
  
  uVar5 = *(uint *)param_1[6];
  if ((uVar5 & 0x200) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0x48);
  }
  pdVar6 = (double *)*param_2;
  dVar7 = 0.0;
  iVar4 = param_2[1] - (int)pdVar6 >> 3;
  iVar3 = iVar4 + -1;
  iVar2 = 0;
  pdVar1 = pdVar6;
  while( true ) {
    HintPreloadData(pdVar1 + 7);
    if (iVar3 <= iVar2) break;
    dVar9 = *pdVar1;
    dVar8 = pdVar1[1];
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar9 < dVar8) {
      dVar9 = dVar9 / dVar8;
    }
    else {
      dVar9 = dVar8 / dVar9;
    }
    dVar7 = dVar7 + dVar9;
    iVar2 = iVar2 + 1;
    pdVar1 = pdVar1 + 1;
  }
  dVar8 = *pdVar6;
  iVar2 = *param_1;
  dVar9 = pdVar6[iVar3];
  *(uint *)param_1[6] = uVar5 | 0x200;
  if (dVar9 < dVar8) {
    dVar9 = dVar9 / dVar8;
  }
  else {
    dVar9 = dVar8 / dVar9;
  }
  dVar8 = (double)VectorUnsignedToFloat(iVar4,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  dVar8 = (dVar9 + dVar7) / dVar8;
  *(double *)(iVar2 + 0x48) = dVar8;
  return SUB84(dVar8,0);
}

