/* REVIEW(float-cast): pcode has 3 int->float and 0 float->int reinterpret casts; rewrote 6 and 0 */

undefined4 FUN_000b054c(int param_1,int *param_2)

{
  ostream *poVar1;
  undefined4 unaff_r6;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint in_fpscr;
  undefined8 in_d0;
  float fVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  undefined4 auStack_30 [2];
  
  if (*(char *)(param_1 + 0x4790) == '\0') {
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1f59));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std__operator(poVar1,"invalid safe gridmap");
    ceres_24ff84((undefined4 *)(auStack_30));
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x4788);
  fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)*(float *)(param_1 + 0x4780),(byte)(in_fpscr >> 0x16) & 3))
  ;
  iVar7 = (int)(fVar6 + BITCAST(float, in_d0) / (float)*(double *)(*param_2 + 0x10));
  bVar4 = iVar7 < 0;
  bVar5 = iVar7 == 0;
  if (!bVar4) {
    bVar5 = iVar2 == iVar7;
  }
  if (!bVar5 && (!bVar4 && iVar7 <= iVar2)) {
    unaff_r6 = 1;
  }
  if (bVar5 || (bVar4 || iVar2 < iVar7)) {
    unaff_r6 = 0;
  }
  if (!bVar5 && (!bVar4 && iVar7 <= iVar2)) {
    iVar3 = *(int *)(param_1 + 0x478c);
    fVar6 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
    fVar8 = BITCAST(float, VCVT_S32_TO_F32(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3));
    fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar8 - *(float *)(param_1 + 0x4784)),
                                       (byte)(in_fpscr >> 0x16) & 3));
    iVar9 = (int)(fVar8 + -fVar6 / (float)*(double *)(*param_2 + 0x10));
    bVar4 = iVar9 < 0;
    bVar5 = iVar9 == 0;
    if (!bVar4) {
      bVar5 = iVar3 == iVar9;
    }
    if (!bVar5 && (!bVar4 && iVar9 <= iVar3)) {
      unaff_r6 = 1;
    }
    if (bVar5 || (bVar4 || iVar3 < iVar9)) {
      unaff_r6 = 0;
    }
    if (!bVar5 && (!bVar4 && iVar9 <= iVar3)) {
      if (*(char *)(iVar9 * iVar2 + *(int *)(param_1 + 0x4774) + iVar7) != '\0') {
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                     (undefined4)(0x1f66));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char(poVar1,"is_safe(",8);
        poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, in_d0)));
        std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
        poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar6));
        std____ostream_insert_char_std__char_traits_char(poVar1,")->(",4);
        poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar7));
        std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
        poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar9));
        std____ostream_insert_char_std__char_traits_char(poVar1,"/",1);
        poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar2));
        std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
        poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar3));
        std__operator(poVar1,")");
        ceres_24ff84((undefined4 *)(auStack_30));
        return unaff_r6;
      }
      unaff_r6 = 0;
    }
  }
  return unaff_r6;
}

