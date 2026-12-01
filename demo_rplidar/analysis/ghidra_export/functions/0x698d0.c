
uint FUN_000698d0(int param_1,float *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  undefined4 auStack_30 [3];
  
  iVar3 = *(int *)(param_1 + 0x27bc);
  if ((iVar3 != 0) && (iVar9 = *(int *)(param_1 + 0x27c0), iVar9 != 0)) {
    fVar12 = *(float *)(param_1 + 0x27c4);
    if (fVar12 != 0.0) {
      fVar13 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x27b4),
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3));
      fVar15 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x27b8),
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3));
      uVar14 = (uint)(*param_2 / fVar12 + fVar13);
      uVar16 = (uint)(-param_2[1] / fVar12 + fVar15);
      uVar4 = uVar14 >> 0x1f;
      if (iVar3 <= (int)uVar14) {
        uVar4 = 1;
      }
      uVar4 = uVar4 | uVar16 >> 0x1f;
      if (iVar9 <= (int)uVar16) {
        uVar4 = 1;
      }
      if (uVar4 != 0) {
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x4094));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char(poVar1,"valid ecp, out ofnew map",0x18);
        ceres_24ff84((undefined4 *)(auStack_30));
        return uVar4;
      }
      iVar8 = uVar16 - 2;
      uVar16 = uVar16 + 2;
      if (iVar8 <= (int)uVar16) {
        iVar6 = iVar3 * iVar8;
        iVar7 = uVar14 - 2;
        uVar4 = uVar16;
        do {
          if (iVar7 <= (int)(uVar14 + 2)) {
            iVar2 = iVar7;
            if (iVar8 < 0 || iVar9 < iVar8) {
              uVar5 = 0;
            }
            else {
              uVar5 = 1;
            }
            do {
              bVar10 = -1 < iVar2;
              bVar11 = iVar2 == 0;
              if (bVar10) {
                bVar11 = iVar3 == iVar2;
              }
              if (!bVar11 && (bVar10 && iVar2 <= iVar3)) {
                uVar4 = 1;
              }
              if (bVar11 || (!bVar10 || iVar3 < iVar2)) {
                uVar4 = 0;
              }
              if (((uVar5 & uVar4) != 0) &&
                 (uVar4 = 1 << (iVar2 + iVar6 & 0x1fU),
                 (uVar4 & *(uint *)(*(int *)(param_1 + 0x27a0) + ((uint)(iVar2 + iVar6) >> 5) * 4))
                 != 0)) {
                return 0;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 <= (int)(uVar14 + 2));
          }
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + iVar3;
        } while (iVar8 <= (int)uVar16);
      }
      ceres_24f8a8((undefined4 *)(auStack_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x40a1)
                  );
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
      std__operator(poVar1,"valid ecp, no ec");
      ceres_24ff84((undefined4 *)(auStack_30));
      return 1;
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x408e));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"valid ecp, new map",0x12);
  ceres_24ff84((undefined4 *)(auStack_30));
  return 1;
}

