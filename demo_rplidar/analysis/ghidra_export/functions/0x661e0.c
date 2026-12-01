/* REVIEW(float-cast): pcode has 7 int->float and 0 float->int reinterpret casts; rewrote 10 and 0 */

undefined4 FUN_000661e0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  undefined8 in_d0;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 auStack_30 [3];
  
  iVar3 = *(int *)(param_2 + 0x34);
  iVar1 = *(int *)(param_2 + 0x38);
  iVar9 = iVar3;
  if (0 < iVar3) {
    iVar9 = iVar1;
  }
  if (iVar9 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    fVar11 = *(float *)(param_2 + 0x3c);
    fVar8 = 0.0 / fVar11;
    fVar14 = BITCAST(float, VCVT_S32_TO_F32(iVar1 + -1,(byte)(in_fpscr >> 0x16) & 3));
    fVar13 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
    fVar12 = BITCAST(float, VCVT_S32_TO_F32(iVar1,(byte)(in_fpscr >> 0x16) & 3));
    fVar10 = BITCAST(float, in_d0) - 6.0;
    fVar6 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
    fVar5 = BITCAST(float, in_d0) + 6.0;
    fVar7 = fVar6 - 6.0;
    fVar6 = fVar6 + 6.0;
    iVar9 = (int)(fVar14 - *(float *)(param_2 + 0x30));
    fVar14 = BITCAST(float, VCVT_S32_TO_F32(iVar9 - (int)(fVar8 + 0.0),(byte)(in_fpscr >> 0x16) & 3));
    fVar15 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar8 + 0.0) - (int)*(float *)(param_2 + 0x2c),
                                        (byte)(in_fpscr >> 0x16) & 3));
    fVar13 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar13 - fVar8) - (int)*(float *)(param_2 + 0x2c),
                                        (byte)(in_fpscr >> 0x16) & 3));
    fVar12 = BITCAST(float, VCVT_S32_TO_F32(iVar9 - (int)(fVar12 - fVar8),(byte)(in_fpscr >> 0x16) & 3));
    fVar8 = fVar15 * fVar11;
    if (fVar10 < fVar15 * fVar11) {
      fVar8 = fVar10;
    }
    fVar10 = fVar13 * fVar11;
    if (fVar13 * fVar11 < fVar5) {
      fVar10 = fVar5;
    }
    fVar5 = fVar12 * fVar11;
    if (fVar7 < fVar12 * fVar11) {
      fVar5 = fVar7;
    }
    fVar7 = fVar14 * fVar11;
    if (fVar14 * fVar11 < fVar6) {
      fVar7 = fVar6;
    }
    *param_3 = fVar8;
    param_3[1] = fVar7;
    param_3[2] = fVar10 - fVar8;
    param_3[3] = fVar7 - fVar5;
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3642));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"map_limit=(",0xb);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar8));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar7));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar10));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar5));
    std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
    ceres_24ff84((undefined4 *)(auStack_30));
  }
  return uVar4;
}

