// rea decompile_all
// name: FUN_001c5320
// address: 0x1c5320
// body: available
// range: 0x1c5320-0x1c53f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c5320(int *param_1,int *param_2)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  uint uVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  uVar4 = *(uint *)param_1[6];
  if ((uVar4 & 0x800) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0x58);
  }
  pdVar5 = (double *)*param_2;
  dVar6 = 0.0;
  HintPreloadData(pdVar5 + 7);
  iVar3 = (param_2[1] - (int)pdVar5 >> 3) + -1;
  iVar1 = 0;
  pdVar2 = pdVar5;
  if (0 < iVar3) {
    do {
      iVar1 = iVar1 + 1;
      dVar8 = *pdVar2;
      dVar7 = pdVar2[1];
      if (dVar7 <= dVar8) {
        dVar8 = dVar7 / dVar8;
      }
      else {
        dVar8 = dVar8 / dVar7;
      }
      if (dVar8 < 0.85) {
        dVar6 = dVar6 + 1.0;
      }
      HintPreloadData(pdVar2 + 8);
      pdVar2 = pdVar2 + 1;
    } while (iVar1 < iVar3);
  }
  dVar8 = *pdVar5;
  dVar7 = pdVar5[iVar3];
  if (dVar7 <= dVar8) {
    dVar8 = dVar7 / dVar8;
  }
  else {
    dVar8 = dVar8 / dVar7;
  }
  if (dVar8 < 0.85) {
    dVar6 = dVar6 + 1.0;
  }
  iVar1 = *param_1;
  *(uint *)param_1[6] = uVar4 | 0x800;
  *(double *)(iVar1 + 0x58) = dVar6;
  return SUB84(dVar6,0);
}

