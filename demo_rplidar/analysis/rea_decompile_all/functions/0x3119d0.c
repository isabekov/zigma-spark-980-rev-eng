// rea decompile_all
// name: FUN_003119d0
// address: 0x3119d0
// body: available
// range: 0x3119d0-0x311bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003119d0(float *param_1,undefined4 *param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar10 = 0.0;
  iVar4 = 1;
  param_2[1] = 0;
  *param_2 = 0;
  puVar2 = param_2 + 0x19;
  pfVar1 = param_1;
  fVar8 = fVar10;
  do {
    fVar9 = pfVar1[1];
    iVar4 = iVar4 + 2;
    fVar11 = pfVar1[2];
    fVar7 = *pfVar1;
    fVar10 = 1.0 / (4.0 - fVar10);
    HintPreloadData(puVar2);
    puVar2[-0x15] = fVar10;
    fVar11 = (((fVar11 - (fVar9 + fVar9)) + fVar7) * 3.0 - fVar8) * fVar10;
    fVar10 = 1.0 / (4.0 - fVar10);
    puVar2[-0x14] = fVar11;
    fVar7 = pfVar1[2];
    fVar9 = pfVar1[3];
    fVar8 = pfVar1[1];
    puVar2[-0x11] = fVar10;
    fVar8 = (((fVar9 - (fVar7 + fVar7)) + fVar8) * 3.0 - fVar11) * fVar10;
    puVar2[-0x10] = fVar8;
    puVar2 = puVar2 + 8;
    pfVar1 = pfVar1 + 2;
  } while (iVar4 != 0x3fd);
  pfVar3 = param_1 + 0x3fd;
  pfVar5 = param_1 + 0x3fc;
  pfVar1 = (float *)(param_2 + 0xff4);
  do {
    fVar9 = *pfVar3;
    fVar11 = pfVar3[1];
    pfVar3 = pfVar3 + 1;
    fVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar10 = 1.0 / (4.0 - fVar10);
    *pfVar1 = fVar10;
    fVar8 = (((fVar11 - (fVar9 + fVar9)) + fVar7) * 3.0 - fVar8) * fVar10;
    pfVar1[1] = fVar8;
    pfVar1 = pfVar1 + 4;
  } while (pfVar3 != param_1 + 0x3ff);
  fVar8 = 0.0;
  iVar4 = 0x3ff;
  pfVar1 = param_1 + 0x3f9;
  pfVar3 = (float *)(param_2 + 0xff8);
  do {
    iVar6 = iVar4 + -1;
    iVar4 = iVar4 + -2;
    fVar7 = pfVar1[6];
    fVar11 = pfVar1[7];
    fVar12 = pfVar3[5] - fVar8 * pfVar3[4];
    HintPreloadData(pfVar1);
    pfVar3[4] = fVar7;
    fVar9 = fVar8 - fVar12;
    pfVar3[6] = fVar12;
    fVar10 = fVar12 + fVar12 + fVar8;
    fVar8 = pfVar3[1] - fVar12 * *pfVar3;
    pfVar3[7] = fVar9 * 0.33333334;
    pfVar3[5] = (fVar11 - fVar7) - fVar10 * 0.33333334;
    fVar10 = pfVar1[5];
    fVar7 = pfVar1[6];
    *pfVar3 = fVar10;
    pfVar3[2] = fVar8;
    pfVar3[3] = (fVar12 - fVar8) * 0.33333334;
    pfVar3[1] = (fVar7 - fVar10) - (fVar8 + fVar8 + fVar12) * 0.33333334;
    pfVar1 = pfVar1 + -2;
    pfVar3 = pfVar3 + -8;
  } while (iVar4 != 1);
  param_1 = param_1 + 2;
  pfVar1 = (float *)(param_2 + 4);
  do {
    pfVar3 = pfVar1 + -4;
    fVar7 = *param_1;
    param_1 = param_1 + -1;
    fVar10 = *param_1;
    fVar9 = pfVar1[1] - fVar8 * *pfVar1;
    *pfVar1 = fVar10;
    pfVar1[2] = fVar9;
    pfVar1[3] = (fVar8 - fVar9) * 0.33333334;
    pfVar1[1] = (fVar7 - fVar10) - (fVar9 + fVar9 + fVar8) * 0.33333334;
    pfVar1 = pfVar3;
    fVar8 = fVar9;
  } while (pfVar3 != (float *)(param_2 + (1 - iVar6) * 4));
  return;
}

