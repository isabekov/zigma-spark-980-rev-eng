
float FUN_00103ed8(undefined4 param_1,undefined4 *param_2)

{
  ostream *poVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  undefined4 auStack_28 [3];
  
  pbVar2 = (byte *)((byte *)*param_2);
  pbVar6 = (byte *)((byte *)param_2[1]);
  if (pbVar2 == pbVar6) {
    fVar10 = 0.0;
  }
  else {
    pbVar7 = (byte *)(pbVar6 + -0x1f);
    bVar9 = pbVar2 + 1 <= pbVar7;
    bVar8 = pbVar7 == pbVar2 + 1;
    if (bVar9 && !bVar8) {
      bVar9 = &DAT_0000001d < pbVar6;
      bVar8 = pbVar6 == (byte *)0x1e;
    }
    if (bVar9 && !bVar8) {
      iVar4 = 0;
      pbVar3 = (byte *)(pbVar2);
      do {
        pbVar5 = (byte *)(pbVar3 + 0x21);
        if (0x80 < *pbVar3) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[1]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[2]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[3]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[4]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[5]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[6]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[7]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[8]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[9]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[10]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xb]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xc]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xd]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xe]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xf]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x10]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x11]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x12]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x13]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x14]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x15]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x16]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x17]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x18]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x19]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1a]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1b]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1c]) {
          iVar4 = iVar4 + 1;
        }
        HintPreloadData(pbVar3 + 0x22);
        if (0x80 < pbVar3[0x1d]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1e]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1f]) {
          iVar4 = iVar4 + 1;
        }
        pbVar2 = (byte *)(pbVar3 + 0x20);
        pbVar3 = (byte *)(pbVar3 + 0x20);
      } while (pbVar5 < pbVar7);
    }
    else {
      iVar4 = 0;
    }
    do {
      pbVar7 = (byte *)(pbVar2 + 1);
      if (0x80 < *pbVar2) {
        iVar4 = iVar4 + 1;
      }
      pbVar2 = (byte *)(pbVar7);
    } while (pbVar6 != pbVar7);
    fVar10 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
  }
  fVar10 = BITCAST(float, param_2[0xf]) * fVar10 * BITCAST(float, param_2[0xf]);
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xe05));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"get_non_obstacle_area=",0x16);
  std__ostream___M_insert_double((double)fVar10);
  ceres_24ff84((undefined4 *)(auStack_28));
  return fVar10;
}

