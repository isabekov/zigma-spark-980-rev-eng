
undefined4 FUN_0013f44c(int *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  ostream *poVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x108));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"hough_match: MapId ",0x13);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,", Get Rotate Size",0x11);
  ceres_24ff84((undefined4 *)(auStack_28));
  iVar2 = *param_4 * 4;
  fVar11 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x14],(byte)(in_fpscr >> 0x16) & 3));
  fVar4 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x13],(byte)(in_fpscr >> 0x16) & 3));
  fVar8 = ABS(*(float *)(*param_1 + iVar2));
  fVar9 = ABS(*(float *)(param_1[3] + iVar2));
  fVar3 = fVar8 * fVar11;
  fVar11 = fVar9 * fVar11;
  fVar8 = fVar8 * fVar4;
  fVar9 = fVar9 * fVar4;
  iVar6 = (int)(fVar11 + fVar8);
  iVar2 = (int)(fVar3 + fVar9);
  switch(*param_4 / 0x5a) {
  case 0:
    uVar5 = VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = 0;
    uVar12 = VCVT_S32_TO_F32((int)fVar8,(byte)(in_fpscr >> 0x16) & 3);
    break;
  case 1:
    uVar7 = VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = VCVT_S32_TO_F32((int)fVar9,(byte)(in_fpscr >> 0x16) & 3);
    uVar12 = uVar7;
    break;
  case 2:
    uVar5 = VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar12 = VCVT_S32_TO_F32((int)fVar11,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = uVar5;
    break;
  case 3:
    uVar5 = VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = VCVT_S32_TO_F32((int)fVar3,(byte)(in_fpscr >> 0x16) & 3);
    uVar12 = 0;
    break;
  default:
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
                 ,(undefined4)(0x127));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"hough_match: MapId ",0x13);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
    std____ostream_insert_char_std__char_traits_char(poVar1,", Rotate Angle ",0xf);
    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*param_4));
    std____ostream_insert_char_std__char_traits_char(poVar1," Is Bigger Than 360",0x13);
    ceres_24ff84((undefined4 *)(auStack_28));
    return 0;
  }
  *param_2 = uVar5;
  param_2[1] = uVar7;
  *param_3 = uVar10;
  param_3[1] = uVar12;
  return 1;
}

