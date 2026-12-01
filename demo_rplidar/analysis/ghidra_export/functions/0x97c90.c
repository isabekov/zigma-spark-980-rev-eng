
int * FUN_00097c90(int *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  void *__ptr;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  fVar11 = -3.4028235e+38;
  fVar12 = 3.4028235e+38;
  iVar8 = *param_2;
  iVar4 = iVar8;
  fVar10 = fVar11;
  fVar13 = fVar12;
  do {
    fVar14 = *(float *)(iVar4 + 4);
    iVar5 = iVar4 + 0xc;
    fVar15 = *(float *)(iVar4 + 8);
    if (fVar14 < fVar13) {
      fVar13 = fVar14;
    }
    if (fVar11 < fVar14) {
      fVar11 = fVar14;
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < fVar10) << 0x1f |
            (uint)(fVar15 == fVar10) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar15) || NAN(fVar10)) << 0x1c;
    if (fVar15 < fVar12) {
      fVar12 = fVar15;
    }
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar10 = fVar15;
    }
    iVar4 = iVar5;
  } while (iVar8 + 0x10e0 != iVar5);
  iVar5 = (int)((fVar11 - fVar13) / 0.02 + 1.0);
  iVar16 = (int)((fVar10 - fVar12) / 0.02 + 1.0);
  __ptr = (void *)(calloc(iVar16 * iVar5,1));
  iVar4 = param_2[1];
  if (iVar4 != iVar8) {
    fVar12 = BITCAST(float, VCVT_S32_TO_F32((int)(-fVar13 / 0.02),(byte)(in_fpscr >> 0x16) & 3));
    fVar11 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar10 / 0.02),(byte)(in_fpscr >> 0x16) & 3));
    do {
      HintPreloadData(iVar8 + 0x40);
      iVar17 = (int)(*(float *)(iVar8 + 4) / 0.02 + fVar12);
      bVar9 = iVar17 == 0;
      if (-1 < iVar17) {
        bVar9 = iVar5 == iVar17;
      }
      if (!bVar9 && (-1 < iVar17 && iVar17 <= iVar5)) {
        iVar18 = (int)(fVar11 - *(float *)(iVar8 + 8) / 0.02);
        bVar9 = iVar18 == 0;
        if (-1 < iVar18) {
          bVar9 = iVar16 == iVar18;
        }
        if (!bVar9 && (-1 < iVar18 && iVar18 <= iVar16)) {
          *(undefined1 *)((int)__ptr + iVar17 + iVar18 * iVar5) = 0xff;
        }
      }
      iVar8 = iVar8 + 0xc;
    } while (iVar4 != iVar8);
  }
  FUN_000d46d8((undefined4 *)(param_1),(undefined4)(__ptr),(undefined4)(iVar5),(undefined4)(iVar16));
  free(__ptr);
  pfVar3 = (float *)((float *)param_1[1]);
  if (pfVar3 != (float *)*param_1) {
    fVar11 = BITCAST(float, VCVT_S32_TO_F32((int)(-fVar13 / 0.02),(byte)(in_fpscr >> 0x16) & 3));
    fVar10 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar10 / 0.02),(byte)(in_fpscr >> 0x16) & 3));
    pfVar7 = (float *)((float *)*param_1);
    do {
      pfVar6 = (float *)(pfVar7 + 4);
      *pfVar7 = (*pfVar7 - fVar11) * 0.02;
      pfVar7[2] = (pfVar7[2] - fVar11) * 0.02;
      pfVar7[1] = (fVar10 - pfVar7[1]) * 0.02;
      pfVar7[3] = (fVar10 - pfVar7[3]) * 0.02;
      pfVar7 = (float *)(pfVar6);
    } while (pfVar3 != pfVar6);
  }
  return (int *)(param_1);
}

