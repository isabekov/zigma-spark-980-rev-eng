
int FUN_001411f0(undefined4 param_1,int *param_2,int *param_3,float *param_4,undefined4 *param_5)

{
  bool bVar1;
  float *pfVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  uint in_fpscr;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  longlong lVar16;
  undefined4 auStack_68 [2];
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int *local_4c;
  float *local_48;
  float *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  ceres_24f8a8((undefined4 *)(&local_60),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x1b4));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_60)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"hough_match: MapId ",0x13);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3,", Argmax Mat Cross Corr",0x17);
  ceres_24ff84((undefined4 *)(&local_60));
  local_38 = (undefined4 *)(&local_58);
  local_60 = 0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = (float *)((float *)0x0);
  local_48 = (float *)((float *)0x0);
  local_50 = 0;
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_34 = (undefined4 *)(&local_30);
  iVar4 = FUN_00140718((int *)(param_2),(int *)(param_3),(int)((int)&local_60));
  if (iVar4 != 0) {
    ceres_24f8a8((undefined4 *)(auStack_68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
                 ,(undefined4)(0x1b9));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"hough_match: MapId ",0x13);
    poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
    std____ostream_insert_char_std__char_traits_char(poVar3,", Argmax Mat Cross Corr 2",0x19);
    ceres_24ff84((undefined4 *)(auStack_68));
    iVar5 = local_54;
    pfVar7 = (float *)(local_48);
    if (local_48 != local_44) {
      pfVar2 = (float *)(local_48 + 1);
      while (pfVar10 = (float *)(pfVar2), local_44 != pfVar10) {
        in_fpscr = in_fpscr & 0xfffffff;
        pfVar2 = (float *)(pfVar10 + 1);
        if (*pfVar7 < *pfVar10) {
          pfVar7 = (float *)(pfVar10);
        }
      }
    }
    iVar8 = (int)pfVar7 - (int)local_48 >> 2;
    lVar16 = __aeabi_idivmod(iVar8,local_54);
    iVar6 = (int)((ulonglong)lVar16 >> 0x20);
    iVar5 = __aeabi_idiv(iVar8,iVar5);
    iVar11 = param_3[0xe];
    iVar8 = param_3[0xd];
    uVar12 = VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar14 = VCVT_S32_TO_F32(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    *param_5 = uVar12;
    param_5[1] = uVar14;
    fVar13 = BITCAST(float, VCVT_S32_TO_F32((iVar6 - iVar8) + 1,(byte)(in_fpscr >> 0x16) & 3));
    fVar15 = BITCAST(float, VCVT_S32_TO_F32((iVar5 - iVar11) + 1,(byte)(in_fpscr >> 0x16) & 3));
    *param_4 = *param_4 + fVar13;
    param_4[1] = param_4[1] + fVar15;
  }
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar5 = 0;
  local_40 = 0;
  local_44 = (float *)((float *)0x0);
  local_48 = (float *)((float *)0x0);
  local_50 = 0;
  if (0 < local_5c) {
    puVar9 = (undefined4 *)(local_38 + -1);
    do {
      puVar9 = (undefined4 *)(puVar9 + 1);
      *puVar9 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != &local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  return iVar4;
}

