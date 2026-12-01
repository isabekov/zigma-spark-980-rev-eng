// rea decompile_all
// name: FUN_001bcc34
// address: 0x1bcc34
// body: available
// range: 0x1bcc34-0x1bcd83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bcc34(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar5 = (param_3 + -1) / 2;
  if (param_2 < iVar5) {
    fVar9 = *param_5;
    fVar11 = param_5[2];
    fVar10 = param_5[1];
    fVar12 = param_5[3];
    iVar6 = param_2;
    do {
      iVar2 = iVar6 + 1;
      iVar7 = iVar2 * 2;
      pfVar8 = *(float **)(param_1 + iVar2 * 8);
      iVar2 = iVar2 * 8;
      iVar1 = iVar7 + -1;
      pfVar4 = *(float **)(param_1 + iVar1 * 4);
      if ((pfVar8[1] - fVar10) * (fVar12 - fVar10) + (*pfVar8 - fVar9) * (fVar11 - fVar9) <
          (pfVar4[1] - fVar10) * (fVar12 - fVar10) + (*pfVar4 - fVar9) * (fVar11 - fVar9)) {
        iVar2 = iVar1 * 4;
        pfVar8 = pfVar4;
        iVar7 = iVar1;
      }
      piVar3 = (int *)(param_1 + iVar2);
      *(float **)(param_1 + iVar6 * 4) = pfVar8;
      iVar6 = iVar7;
    } while (iVar7 < iVar5);
    if (-1 < param_3 << 0x1f) goto LAB_001bccd0;
  }
  else {
    piVar3 = (int *)(param_1 + param_2 * 4);
    iVar7 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_001bcd5e;
LAB_001bccd0:
    if (iVar7 == (param_3 + -2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      *piVar3 = *(int *)(param_1 + iVar7 * 4);
      piVar3 = (int *)(param_1 + iVar7 * 4);
    }
  }
  if (param_2 < iVar7) {
    fVar9 = param_5[1];
    fVar11 = param_5[3];
    fVar13 = param_4[1];
    fVar10 = *param_5;
    fVar12 = param_5[2];
    fVar14 = *param_4;
    while( true ) {
      iVar5 = (iVar7 + -1) / 2;
      pfVar8 = *(float **)(param_1 + iVar5 * 4);
      if ((fVar13 - fVar9) * (fVar11 - fVar9) + (fVar14 - fVar10) * (fVar12 - fVar10) <=
          (pfVar8[1] - fVar9) * (fVar11 - fVar9) + (*pfVar8 - fVar10) * (fVar12 - fVar10)) break;
      *(float **)(param_1 + iVar7 * 4) = pfVar8;
      iVar7 = iVar5;
      if (iVar5 <= param_2) {
        *(float **)(param_1 + iVar5 * 4) = param_4;
        return;
      }
    }
    piVar3 = (int *)(param_1 + iVar7 * 4);
  }
LAB_001bcd5e:
  *piVar3 = (int)param_4;
  return;
}

