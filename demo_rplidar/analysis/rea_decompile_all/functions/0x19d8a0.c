// rea decompile_all
// name: FUN_0019d8a0
// address: 0x19d8a0
// body: available
// range: 0x19d8a0-0x19d9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_0019d8a0(float *param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar6 = __cxa_guard_acquire(&DAT_004a590c), iVar6 != 0)) {
    DAT_004a5910 = 1.0;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 1.0;
    __cxa_guard_release(&DAT_004a590c);
  }
  fVar12 = DAT_004a5910;
  piVar7 = (int *)*param_2;
  param_1[2] = DAT_004a5910;
  fVar14 = DAT_004a5914;
  param_1[3] = DAT_004a5914;
  fVar13 = DAT_004a5918;
  param_1[4] = DAT_004a5918;
  fVar15 = DAT_004a591c;
  param_1[5] = DAT_004a591c;
  if (piVar7 != param_2) {
    fVar10 = *param_1;
    fVar11 = param_1[1];
    do {
      pfVar1 = (float *)(piVar7 + 4);
      fVar4 = fVar12 * (float)piVar7[2];
      fVar5 = fVar13 * (float)piVar7[2];
      pfVar2 = (float *)(piVar7 + 3);
      fVar8 = fVar12 * (float)piVar7[5] + 0.0 + fVar14 * (float)piVar7[7];
      pfVar3 = (float *)(piVar7 + 6);
      fVar9 = fVar13 * (float)piVar7[5] + 0.0 + fVar15 * (float)piVar7[7];
      piVar7 = (int *)*piVar7;
      fVar12 = fVar12 * *pfVar1 + 0.0 + fVar14 * *pfVar3;
      fVar13 = fVar13 * *pfVar1 + 0.0 + fVar15 * *pfVar3;
      fVar10 = fVar10 + fVar4 + 0.0 + fVar14 * *pfVar2;
      fVar11 = fVar11 + fVar5 + 0.0 + fVar15 * *pfVar2;
      *param_1 = fVar10;
      param_1[1] = fVar11;
      param_1[2] = fVar12;
      param_1[4] = fVar13;
      param_1[3] = fVar8;
      param_1[5] = fVar9;
      fVar14 = fVar8;
      fVar15 = fVar9;
    } while (piVar7 != param_2);
  }
  return param_1;
}

