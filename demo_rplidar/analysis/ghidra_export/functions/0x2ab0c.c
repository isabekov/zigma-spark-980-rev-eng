
undefined4 FUN_0002ab0c(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  ostream *poVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte bVar16;
  byte *pbVar17;
  uint uVar18;
  longlong lVar19;
  undefined4 auStack_28 [3];
  
  if (((*param_1 == param_1[1]) || (param_3 == 0 || param_2 == 0)) ||
     (uVar15 = 0, param_3 < (int)((param_1[1] - *param_1) + 3U >> 2))) {
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x40b));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char
              (poVar4,"origin_to_2bit param error,origin size",0x26);
    poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
    std____ostream_insert_char_std__char_traits_char(poVar4,",buffer size=",0xd);
    std__ostream__operator(poVar4,param_3);
    ceres_24ff84((undefined4 *)(auStack_28));
    return 0xffffffff;
  }
  FUN_0004be44();
  iVar9 = *param_1;
  uVar11 = param_1[1] - iVar9;
  if (uVar11 >> 2 == 0) {
    uVar15 = 0;
    uVar13 = 0;
  }
  else {
    pbVar17 = (byte *)((byte *)(param_2 + -1));
    iVar5 = 1;
    do {
      pbVar14 = (byte *)((byte *)(iVar9 + iVar5));
      iVar12 = iVar9 + iVar5;
      bVar16 = *(byte *)(iVar12 + 1);
      iVar5 = iVar5 + 4;
      bVar8 = *(byte *)(iVar12 + 2);
      bVar1 = *(byte *)(iVar9 + uVar15 * 4);
      bVar10 = (*pbVar14 < 0x81) << 4;
      if (*pbVar14 == 0x80) {
        bVar10 = 0x30;
      }
      bVar7 = (bVar16 < 0x81) << 2;
      if (bVar16 == 0x80) {
        bVar7 = 0xc;
      }
      bVar16 = bVar8 < 0x81;
      if (bVar8 == 0x80) {
        bVar16 = 3;
      }
      bVar8 = (bVar1 < 0x81) << 6;
      if (bVar1 == 0x80) {
        bVar8 = 0xc0;
      }
      uVar15 = uVar15 + 1;
      pbVar17 = (byte *)(pbVar17 + 1);
      *pbVar17 = bVar10 | bVar7 | bVar16 | bVar8;
      iVar9 = *param_1;
      uVar11 = param_1[1] - iVar9;
    } while (uVar15 < uVar11 >> 2);
    uVar13 = uVar15 * 4;
  }
  if (uVar13 < uVar11) {
    uVar3 = 0;
    if (uVar11 != uVar13) {
      uVar18 = 6;
      uVar6 = 0;
      pbVar17 = (byte *)((byte *)(uVar13 + iVar9));
      do {
        pbVar14 = (byte *)(pbVar17 + 1);
        uVar13 = (uint)(*pbVar17 < 0x81);
        if (*pbVar17 == 0x80) {
          uVar13 = 3;
        }
        uVar2 = uVar18 & 0xff;
        uVar18 = uVar18 - 2;
        uVar6 = uVar6 | uVar13 << uVar2 & 0xff;
        uVar3 = (undefined1)uVar6;
        pbVar17 = (byte *)(pbVar14);
      } while (pbVar14 != (byte *)(uVar11 + iVar9));
    }
    *(undefined1 *)(param_2 + uVar15) = uVar3;
  }
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x425))
  ;
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"origin_to_2bit,ts=",0x12);
  lVar19 = FUN_0004be44();
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)((ulonglong)lVar19 >> 0x20),poVar4));
  ceres_24ff84((undefined4 *)(auStack_28));
  return 0;
}

