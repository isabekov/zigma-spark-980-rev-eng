// rea decompile_all
// name: FUN_001c48c0
// address: 0x1c48c0
// body: available
// range: 0x1c48c0-0x1c4a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c48c0(int *param_1,int *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  uint uVar9;
  uint *puVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  
  puVar10 = (uint *)param_1[6];
  pdVar8 = (double *)*param_2;
  uVar9 = *puVar10;
  if ((uVar9 & 0x10) == 0) {
    iVar4 = param_2[1] - (int)pdVar8 >> 3;
    if (iVar4 < 1) {
      dVar13 = 0.0;
    }
    else {
      if (iVar4 < 5) {
        dVar13 = 0.0;
        iVar6 = 0;
      }
      else {
        dVar13 = 0.0;
        iVar6 = 0;
        pdVar5 = pdVar8;
        do {
          dVar11 = *pdVar5;
          iVar6 = iVar6 + 4;
          pdVar1 = pdVar5 + 1;
          pdVar2 = pdVar5 + 2;
          pdVar3 = pdVar5 + 3;
          HintPreloadData(pdVar5 + 0x19);
          pdVar5 = pdVar5 + 4;
          dVar13 = dVar13 + dVar11 + *pdVar1 + *pdVar2 + *pdVar3;
        } while (iVar6 != (iVar4 - 5U & 0xfffffffc) + 4);
      }
      pdVar5 = pdVar8 + iVar6;
      do {
        dVar11 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        iVar6 = iVar6 + 1;
        dVar13 = dVar13 + dVar11;
      } while (iVar6 < iVar4);
    }
    uVar9 = uVar9 | 0x10;
    iVar6 = *param_1;
    dVar11 = (double)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = dVar13 / dVar11;
    *(double *)(iVar6 + 0x20) = dVar13;
  }
  else {
    iVar6 = *param_1;
    iVar4 = param_2[1] - (int)pdVar8 >> 3;
    dVar13 = *(double *)(iVar6 + 0x20);
  }
  if (iVar4 < 1) {
    dVar11 = 0.0;
  }
  else {
    if (iVar4 < 5) {
      dVar11 = 0.0;
      iVar7 = 0;
    }
    else {
      dVar11 = 0.0;
      iVar7 = 0;
      pdVar5 = pdVar8;
      do {
        dVar12 = *pdVar5;
        iVar7 = iVar7 + 4;
        pdVar1 = pdVar5 + 1;
        pdVar2 = pdVar5 + 2;
        pdVar3 = pdVar5 + 3;
        HintPreloadData(pdVar5 + 0x14);
        pdVar5 = pdVar5 + 4;
        dVar11 = dVar11 + (dVar12 - dVar13) * (dVar12 - dVar13) +
                 (*pdVar1 - dVar13) * (*pdVar1 - dVar13) + (*pdVar2 - dVar13) * (*pdVar2 - dVar13) +
                 (*pdVar3 - dVar13) * (*pdVar3 - dVar13);
      } while (iVar7 != (iVar4 - 5U & 0xfffffffc) + 4);
    }
    pdVar8 = pdVar8 + iVar7;
    do {
      dVar12 = *pdVar8;
      pdVar8 = pdVar8 + 1;
      iVar7 = iVar7 + 1;
      dVar11 = dVar11 + (dVar12 - dVar13) * (dVar12 - dVar13);
    } while (iVar7 < iVar4);
  }
  *puVar10 = uVar9 | 0x20;
  dVar13 = (double)VectorUnsignedToFloat(iVar4 + -1,(byte)(in_fpscr >> 0x16) & 3);
  dVar11 = dVar11 / dVar13;
  iVar4 = iVar6;
  if (dVar11 < 0.0) {
    sqrt(dVar11);
    iVar4 = *param_1;
  }
  *(double *)(iVar6 + 0x28) = SQRT(dVar11);
  return (int)*(undefined8 *)(iVar4 + 0x28);
}

