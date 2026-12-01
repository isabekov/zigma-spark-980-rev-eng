// rea decompile_all
// name: FUN_00209d88
// address: 0x209d88
// body: available
// range: 0x209d88-0x209ee5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209d88(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  
  piVar4 = *(int **)(*param_3 + *param_5 * 0xc);
  piVar5 = *(int **)(*param_3 + *param_5 * 0xc + 4);
  if (piVar4 == piVar5) {
    fVar17 = 0.0;
  }
  else {
    piVar6 = piVar5 + -6;
    piVar2 = piVar4 + 2;
    bVar15 = (int *)0x16 < piVar5;
    bVar14 = piVar5 == (int *)&DAT_00000017;
    if (&DAT_00000017 < piVar5) {
      bVar15 = piVar2 <= piVar6;
      bVar14 = piVar6 == piVar2;
    }
    iVar13 = *(int *)(param_2 + 0x38);
    iVar9 = *(int *)(param_2 + 0x34);
    iVar11 = (int)(short)param_5[1];
    iVar8 = (int)*(short *)((int)param_5 + 6);
    iVar12 = *(int *)(param_2 + 0x3c);
    iVar10 = *(int *)(param_2 + 0x28);
    if (!bVar15 || bVar14) {
      iVar7 = 0;
      piVar1 = piVar4;
    }
    else {
      iVar7 = 0;
      do {
        piVar1 = piVar2 + 6;
        HintPreloadData(piVar2 + 0x1d);
        piVar3 = piVar2 + 8;
        iVar7 = (uint)*(byte *)(iVar12 * ((piVar2[5] + iVar8) - iVar13) + iVar10 +
                               ((piVar2[4] + iVar11) - iVar9)) +
                (uint)*(byte *)(iVar12 * ((piVar2[1] + iVar8) - iVar13) + iVar10 +
                               ((iVar11 + *piVar2) - iVar9)) +
                iVar7 + (uint)*(byte *)(iVar12 * ((iVar8 + piVar2[-1]) - iVar13) + iVar10 +
                                       ((iVar11 + piVar2[-2]) - iVar9)) +
                (uint)*(byte *)(iVar12 * ((piVar2[3] + iVar8) - iVar13) + iVar10 +
                               ((piVar2[2] + iVar11) - iVar9));
        piVar2 = piVar3;
      } while (piVar3 < piVar6);
    }
    do {
      piVar2 = piVar1 + 2;
      iVar7 = iVar7 + (uint)*(byte *)(iVar12 * ((piVar1[1] + iVar8) - iVar13) + iVar10 +
                                     ((*piVar1 + iVar11) - iVar9));
      piVar1 = piVar2;
    } while (piVar5 != piVar2);
    fVar17 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  }
  fVar16 = (float)VectorUnsignedToFloat((int)piVar5 - (int)piVar4 >> 3,(byte)(in_fpscr >> 0x16) & 3)
  ;
  param_5[2] = (int)(*(float *)(param_2 + 0x10) +
                    (fVar17 / fVar16) *
                    ((*(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x10)) / 255.0));
  return;
}

