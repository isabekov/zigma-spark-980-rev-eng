
undefined4 FUN_001414b8(undefined4 param_1,int *param_2,int *param_3)

{
  ostream *poVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x7e));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"hough_match: MapId ",0x13);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,", Binarizate",0xc);
  ceres_24ff84((undefined4 *)(auStack_20));
  FUN_0002dc6c((int *)(param_3),(int *)(param_2));
  FUN_0002dc6c((int *)(param_3 + 3),(int *)(param_2 + 3));
  FUN_0002dc6c((int *)(param_3 + 6),(int *)(param_2 + 6));
  iVar3 = param_2[0xd];
  pbVar5 = (byte *)((byte *)*param_3);
  param_3[9] = param_2[9];
  pbVar2 = (byte *)((byte *)param_3[1]);
  param_3[10] = param_2[10];
  param_3[0xb] = param_2[0xb];
  iVar4 = param_2[0xc];
  param_3[0xd] = iVar3;
  iVar3 = param_2[0xe];
  param_3[0xc] = iVar4;
  iVar7 = param_2[0xf];
  iVar4 = param_2[0x10];
  param_3[0xe] = iVar3;
  if (pbVar2 != pbVar5) {
    iVar3 = 0;
  }
  param_3[0xf] = iVar7;
  param_3[0x10] = iVar4;
  iVar4 = iVar3;
  if (pbVar2 != pbVar5) {
    do {
      while (*pbVar5 < 0x80) {
        pbVar5 = (byte *)(pbVar5 + 1);
        iVar4 = iVar4 + 1;
        if (pbVar5 == pbVar2) {
          return 1;
        }
      }
      pbVar6 = (byte *)(pbVar5 + 1);
      *pbVar5 = (byte)iVar3;
      pbVar5 = (byte *)(pbVar6);
    } while (pbVar6 != pbVar2);
    if (iVar4 != 0) {
      return 1;
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x89));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"hough_match: MapId ",0x13);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,", Binarizate, Local Map Is Not Clear",0x24);
  ceres_24ff84((undefined4 *)(auStack_20));
  return 0;
}

