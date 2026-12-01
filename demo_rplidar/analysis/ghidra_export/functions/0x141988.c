
undefined4 FUN_00141988(int param_1,int *param_2,int *param_3)

{
  ostream *poVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *__s;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  undefined4 auStack_30 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0xdc));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"hough_match: MapId ",0x13);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,", Linear Cross Corroation",0x19);
  ceres_24ff84((undefined4 *)(auStack_30));
  __s = (float *)((float *)*param_3);
  pfVar5 = (float *)((float *)param_3[1]);
  uVar3 = (int)pfVar5 - (int)__s >> 2;
  if (uVar3 < 0x168) {
    FUN_0005420c((int *)(param_3),(uint)(0x168 - uVar3));
    pfVar5 = (float *)((float *)param_3[1]);
    __s = (float *)((float *)*param_3);
  }
  else if (uVar3 != 0x168) {
    pfVar5 = (float *)(__s + 0x168);
    param_3[1] = (int)pfVar5;
  }
  if (pfVar5 != __s) {
    memset(__s,0,((int)pfVar5 - (int)(__s + 1) & 0xfffffffcU) + 4);
  }
  iVar11 = *(int *)(param_1 + 0xac);
  iVar4 = *param_2;
  iVar15 = 0;
  do {
    fVar19 = *__s;
    iVar14 = 0;
    iVar2 = iVar11 + 0x34;
    iVar16 = iVar15;
    do {
      iVar12 = iVar16 << 2;
      if (iVar16 == 0x168) {
        iVar12 = 0;
      }
      iVar6 = iVar16 + 1;
      if (iVar16 == 0x168) {
        iVar6 = 1;
      }
      iVar16 = iVar6 << 2;
      if (iVar6 == 0x168) {
        iVar16 = 0;
      }
      HintPreloadData(iVar2);
      iVar7 = iVar6 + 1;
      fVar19 = fVar19 + *(float *)(iVar12 + iVar4) * *(float *)(iVar2 + -0x34);
      if (iVar6 == 0x168) {
        iVar7 = 1;
      }
      iVar12 = iVar7 << 2;
      if (iVar7 == 0x168) {
        iVar12 = 0;
      }
      iVar6 = iVar7 + 1;
      if (iVar7 == 0x168) {
        iVar6 = 1;
      }
      iVar14 = iVar14 + 8;
      iVar7 = iVar6 << 2;
      if (iVar6 == 0x168) {
        iVar7 = 0;
      }
      iVar8 = iVar6 + 1;
      *__s = fVar19;
      if (iVar6 == 0x168) {
        iVar8 = 1;
      }
      iVar6 = iVar8 << 2;
      if (iVar8 == 0x168) {
        iVar6 = 0;
      }
      iVar9 = iVar8 + 1;
      if (iVar8 == 0x168) {
        iVar9 = 1;
      }
      fVar19 = fVar19 + *(float *)(iVar16 + iVar4) * *(float *)(iVar2 + -0x30);
      iVar8 = iVar9 << 2;
      if (iVar9 == 0x168) {
        iVar8 = 0;
      }
      iVar16 = iVar9 + 1;
      if (iVar9 == 0x168) {
        iVar16 = 1;
      }
      iVar9 = iVar16 << 2;
      if (iVar16 == 0x168) {
        iVar9 = 0;
      }
      iVar10 = iVar16 + 1;
      if (iVar16 == 0x168) {
        iVar10 = 1;
      }
      *__s = fVar19;
      iVar13 = iVar10 << 2;
      if (iVar10 == 0x168) {
        iVar13 = 0;
      }
      iVar16 = iVar10 + 1;
      if (iVar10 == 0x168) {
        iVar16 = 1;
      }
      fVar19 = fVar19 + *(float *)(iVar12 + iVar4) * *(float *)(iVar2 + -0x2c);
      *__s = fVar19;
      fVar19 = fVar19 + *(float *)(iVar7 + iVar4) * *(float *)(iVar2 + -0x28);
      *__s = fVar19;
      fVar19 = fVar19 + *(float *)(iVar6 + iVar4) * *(float *)(iVar2 + -0x24);
      *__s = fVar19;
      fVar19 = fVar19 + *(float *)(iVar8 + iVar4) * *(float *)(iVar2 + -0x20);
      *__s = fVar19;
      fVar19 = fVar19 + *(float *)(iVar9 + iVar4) * *(float *)(iVar2 + -0x1c);
      *__s = fVar19;
      fVar19 = fVar19 + *(float *)(iVar13 + iVar4) * *(float *)(iVar2 + -0x18);
      *__s = fVar19;
      iVar2 = iVar2 + 0x20;
    } while (iVar14 != 0x160);
    pfVar5 = (float *)((float *)(iVar11 + 0x580));
    do {
      bVar17 = iVar16 == 0x168;
      iVar2 = iVar16 << 2;
      if (bVar17) {
        iVar2 = 0;
      }
      fVar18 = *pfVar5;
      pfVar5 = (float *)(pfVar5 + 1);
      iVar16 = iVar16 + 1;
      if (bVar17) {
        iVar16 = 1;
      }
      fVar19 = fVar19 + fVar18 * *(float *)(iVar2 + iVar4);
      *__s = fVar19;
    } while ((float *)(iVar11 + 0x5a0) != pfVar5);
    iVar15 = iVar15 + 1;
    __s = (float *)(__s + 1);
  } while (iVar15 != 0x168);
  return 1;
}

