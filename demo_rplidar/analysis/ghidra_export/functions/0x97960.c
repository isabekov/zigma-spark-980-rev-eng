
int FUN_00097960(int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  ostream *this_;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  undefined4 auStack_20 [3];
  
  iVar6 = (param_2 - param_1 >> 2) * -0x55555555;
  if (iVar6 < 1) {
    iVar12 = -1;
  }
  else {
    iVar3 = param_1 + 0x38;
    iVar12 = -1;
    fVar7 = 0.0;
    do {
      HintPreloadData(iVar3);
      iVar4 = 0;
      fVar10 = 0.0;
      fVar8 = -1.0;
      iVar5 = param_1 + 0x58;
      fVar9 = 0.0;
      do {
        fVar11 = *(float *)(iVar5 + -0x50) - *(float *)(iVar3 + -0x30);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar11 < 180.0) << 0x1f |
                   (uint)(fVar11 == 180.0) << 0x1e;
        bVar2 = (byte)(in_fpscr >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar11)) goto LAB_000979ee;
        do {
          fVar11 = fVar11 - 180.0;
          uVar1 = in_fpscr & 0xfffffff;
          in_fpscr = uVar1 | (uint)(fVar11 < 180.0) << 0x1f | (uint)(fVar11 == 180.0) << 0x1e;
          bVar2 = (byte)(in_fpscr >> 0x18);
        } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar11));
        while (in_fpscr = uVar1, fVar11 < -180.0) {
          fVar11 = fVar11 + 180.0;
LAB_000979ee:
          uVar1 = in_fpscr & 0xfffffff;
        }
        if ((ABS(fVar11) < 5.0) || (ABS(ABS(fVar11) - 90.0) < 5.0)) {
          fVar11 = *(float *)(iVar5 + -0x54);
          HintPreloadData(iVar5);
          uVar1 = in_fpscr | (uint)(fVar11 < fVar9) << 0x1f | (uint)(fVar11 == fVar9) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar11) || NAN(fVar9)) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          fVar10 = fVar10 + fVar11;
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar8 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
            fVar9 = fVar11;
          }
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 != iVar4);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < fVar7) << 0x1f |
              (uint)(fVar10 == fVar7) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar10) || NAN(fVar7)) << 0x1c;
      iVar3 = iVar3 + 0xc;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar12 = (int)fVar8;
        fVar7 = fVar10;
      }
    } while (iVar3 != param_1 + (param_2 - param_1) + 0x38);
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x36d));
  this_ = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(this_,"longest_line_id=",0x10);
  std__ostream__operator(this_,iVar12);
  ceres_24ff84((undefined4 *)(auStack_20));
  return iVar12;
}

