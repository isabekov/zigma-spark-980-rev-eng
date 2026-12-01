// rea decompile_all
// name: FUN_000ed038
// address: 0xed038
// body: available
// range: 0xed038-0xed3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ed038(float *param_1,undefined4 *param_2,float *param_3,float *param_4,float *param_5)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 *__src;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar9;
  float *pfVar8;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  
  pfVar5 = param_1 + 0x970;
  puVar10 = (undefined4 *)param_1[0x971];
  if (puVar10 == (undefined4 *)param_1[0x972]) {
    FUN_000e7260(pfVar5);
    puVar10 = (undefined4 *)param_1[0x971];
  }
  else {
    if (puVar10 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      uVar4 = param_2[2];
      uVar6 = param_2[3];
      *puVar10 = *param_2;
      puVar10[1] = uVar1;
      puVar10[2] = uVar4;
      puVar10[3] = uVar6;
      uVar1 = param_2[5];
      uVar4 = param_2[6];
      uVar6 = param_2[7];
      puVar10[4] = param_2[4];
      puVar10[5] = uVar1;
      puVar10[6] = uVar4;
      puVar10[7] = uVar6;
      uVar1 = param_2[9];
      uVar4 = param_2[10];
      uVar6 = param_2[0xb];
      puVar10[8] = param_2[8];
      puVar10[9] = uVar1;
      puVar10[10] = uVar4;
      puVar10[0xb] = uVar6;
      uVar1 = param_2[0xd];
      puVar10[0xc] = param_2[0xc];
      puVar10[0xd] = uVar1;
    }
    puVar10 = puVar10 + 0xe;
    param_1[0x971] = (float)puVar10;
  }
  __dest = (void *)*pfVar5;
  uVar7 = ((int)puVar10 - (int)__dest >> 3) * -0x49249249;
  if (2 < uVar7) {
    __src = (undefined4 *)((int)__dest + 0x38);
    if ((__src != puVar10) && (((int)puVar10 - (int)__src >> 3) * -0x49249249 != 0)) {
      memmove(__dest,__src,(int)puVar10 - (int)__src);
      __dest = (void *)*pfVar5;
      puVar10 = (undefined4 *)param_1[0x971];
    }
    param_1[0x971] = (float)(puVar10 + -0xe);
    uVar7 = ((int)(puVar10 + -0xe) - (int)__dest >> 3) * -0x49249249;
  }
  if (uVar7 != 2) {
    *param_4 = 0.0;
    *param_5 = -1.0;
    param_1[0x26] = *param_3;
    param_1[0x27] = param_3[1];
    param_1[0x28] = param_3[2];
    return;
  }
  FUN_000e7320(param_1);
  FUN_000ecb44(param_1);
  FUN_000e5ea8(param_1);
  if ((((param_1[0x248] <= param_1[3]) || (param_1[0x994] <= param_1[6])) &&
      (param_1[0x248] <= param_1[4])) ||
     ((param_1[5] <= ABS(param_1[0xf]) || (param_1[5] <= ABS(param_1[0x10]))))) {
    dVar13 = *(double *)(param_1 + 0x21a);
  }
  else {
    dVar13 = *(double *)(param_1 + 0x21a);
    if (dVar13 * 1000.0 < 50.0) {
      fVar11 = (*param_3 - param_1[0x26]) / (float)dVar13;
      param_1[0x2b] = fVar11;
      fVar14 = param_3[1];
      param_1[0x29] = fVar11;
      fVar11 = (fVar14 - param_1[0x27]) / (float)dVar13;
      param_1[0x2c] = fVar11;
      param_1[0x2a] = fVar11;
      param_1[0x26] = *param_3;
      param_1[0x27] = param_3[1];
      param_1[0x28] = param_3[2];
      FUN_000eaf74(param_1);
      fVar11 = param_1[0x10e];
      fVar14 = param_1[0x11e];
      if (fVar11 < fVar14) {
        fVar11 = fVar14;
      }
      if (fVar11 < 0.0) {
        sqrtf(fVar11);
      }
      fVar11 = (SQRT(fVar11) + SQRT(fVar11)) * 2.4476519;
      *param_1 = fVar11;
      *param_4 = fVar11;
      fVar11 = param_1[0x11e];
      fVar14 = param_1[0x10e];
      if (fVar11 <= fVar14) {
        fVar11 = fVar14;
      }
      dVar13 = pow((double)fVar11,0.5);
      dVar13 = erfc(0.03 / (dVar13 * 1.4142135623730951));
      iVar2 = 0;
      param_1[1] = (float)(1.0 - dVar13);
      *param_5 = (float)(1.0 - dVar13);
      pfVar5 = param_1 + 0x2d;
      pfVar8 = param_1 + 0x125;
      do {
        iVar2 = iVar2 + 8;
        HintPreloadData(pfVar8);
        *pfVar5 = pfVar8[-0x17];
        pfVar5[1] = pfVar8[-0x16];
        pfVar5[2] = pfVar8[-0x15];
        pfVar5[3] = pfVar8[-0x14];
        pfVar5[4] = pfVar8[-0x13];
        pfVar5[5] = pfVar8[-0x12];
        pfVar5[6] = pfVar8[-0x11];
        pfVar5[7] = pfVar8[-0x10];
        pfVar5 = pfVar5 + 8;
        pfVar8 = pfVar8 + 8;
      } while (iVar2 != 0xe0);
      pfVar5 = param_1 + 0x10d;
      pfVar8 = param_1 + 0x1ee;
      do {
        pfVar9 = pfVar8 + 1;
        *pfVar5 = *pfVar8;
        pfVar5 = pfVar5 + 1;
        pfVar8 = pfVar9;
      } while (param_1 + 0x1ef != pfVar9);
      fVar14 = param_1[0x17];
      fVar11 = param_1[0x18];
      fVar15 = param_1[0x1a];
      fVar12 = param_1[0x1b];
      goto LAB_000ed368;
    }
  }
  *param_5 = param_1[1];
  *param_4 = *param_1;
  fVar15 = (*param_3 - param_1[0x26]) / (float)dVar13;
  param_1[0x2b] = fVar15;
  fVar11 = param_3[1];
  param_1[0x29] = fVar15;
  fVar12 = (fVar11 - param_1[0x27]) / (float)dVar13;
  param_1[0x2c] = fVar12;
  param_1[0x2a] = fVar12;
  fVar14 = *param_3;
  param_1[0x26] = fVar14;
  fVar11 = param_3[1];
  param_1[0x27] = fVar11;
  fVar3 = param_3[2];
  param_1[0x18] = fVar11;
  param_1[0x17] = fVar14;
  param_1[0x28] = fVar3;
  param_1[0x1b] = fVar12;
  param_1[0x1a] = fVar15;
LAB_000ed368:
  param_1[9] = fVar11;
  param_1[8] = fVar14;
  param_1[0xb] = fVar15;
  param_1[0xc] = fVar12;
  param_1[0xe] = param_1[0x1d];
  param_1[0xf] = param_1[0x1e];
  param_1[0x10] = param_1[0x1f];
  param_1[0x11] = param_1[0x20];
  param_1[0x12] = param_1[0x21];
  param_1[0x13] = param_1[0x22];
  param_1[0x14] = param_1[0x23];
  param_1[0x15] = param_1[0x24];
  param_1[0x16] = param_1[0x25];
  param_1[10] = 0.0;
  param_1[0xd] = 0.0;
  return;
}

