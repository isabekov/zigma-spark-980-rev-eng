
undefined4 FUN_00141bd8(undefined4 param_1,int *param_2,int *param_3)

{
  ostream *poVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int a;
  int iVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  longlong lVar16;
  int local_38 [3];
  
  ceres_24f8a8((undefined4 *)(local_38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0xeb));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_38)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"hough_match: MapId ",0x13);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,", Lcc Local Max",0xf);
  ceres_24ff84((undefined4 *)(local_38));
  iVar8 = *param_2;
  local_38[0] = 0;
  piVar10 = (int *)((int *)param_3[1]);
  iVar3 = param_2[1] - iVar8 >> 2;
  if (0 < iVar3) {
    while( true ) {
      iVar11 = local_38[0];
      a = local_38[0] + 1;
      fVar15 = *(float *)(iVar8 + local_38[0] * 4);
      lVar16 = __aeabi_idivmod(a,iVar3);
      if ((*(float *)(iVar8 + (int)((ulonglong)lVar16 >> 0x20) * 4) < fVar15) &&
         (lVar16 = __aeabi_idivmod(iVar11 + -1 + iVar3,iVar3),
         *(float *)(iVar8 + (int)((ulonglong)lVar16 >> 0x20) * 4) < fVar15)) {
        if ((int *)param_3[2] == piVar10) {
          FUN_0004f1b8((int *)(param_3),(undefined4 *)(local_38));
          piVar10 = (int *)((int *)param_3[1]);
          a = local_38[0] + 1;
        }
        else {
          if (piVar10 != (int *)0x0) {
            *piVar10 = iVar11;
            a = local_38[0] + 1;
          }
          piVar10 = (int *)(piVar10 + 1);
          param_3[1] = (int)piVar10;
        }
      }
      local_38[0] = a;
      if (iVar3 <= a) break;
      iVar8 = *param_2;
    }
  }
  piVar9 = (int *)((int *)*param_3);
  uVar7 = (int)piVar10 - (int)piVar9 >> 2;
  if (uVar7 == 0) {
    ceres_24f8a8((undefined4 *)(local_38),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
                 ,(undefined4)(0xf7));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_38)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"hough_match: MapId ",0x13);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
    std____ostream_insert_char_std__char_traits_char(poVar1,", Lcc Local Max Length Is 0",0x1b);
    ceres_24ff84((undefined4 *)(local_38));
    return 0;
  }
  if (piVar9 != piVar10) {
    FUN_0013ec18((int *)(piVar9),(int *)(piVar10),(int)((0x1f - LZCOUNT(uVar7)) * 2),(int *)(param_2));
    if ((int)piVar10 - (int)piVar9 < 0x44) {
      FUN_0013ee64((int *)(piVar9),(int *)(piVar10),(int *)(param_2));
    }
    else {
      piVar2 = (int *)(piVar9 + 0x10);
      FUN_0013ee64((int *)(piVar9),(int *)(piVar2),(int *)(param_2));
      if (piVar2 != piVar10) {
        iVar3 = *param_2;
        piVar9 = (int *)(piVar9 + 0xf);
        do {
          while( true ) {
            piVar12 = (int *)(piVar2 + 1);
            iVar11 = *piVar2;
            iVar8 = *piVar9;
            fVar15 = *(float *)(iVar3 + iVar11 * 4);
            if (fVar15 <= *(float *)(iVar3 + iVar8 * 4)) break;
            piVar2 = (int *)(piVar12);
            piVar5 = (int *)(piVar9);
            while( true ) {
              piVar2 = (int *)(piVar2 + -1);
              *piVar2 = iVar8;
              iVar8 = piVar5[-1];
              if (fVar15 <= *(float *)(iVar3 + iVar8 * 4)) break;
              piVar5 = (int *)(piVar5 + -1);
            }
            *piVar5 = iVar11;
            piVar9 = (int *)(piVar9 + 1);
            piVar2 = (int *)(piVar12);
            if (piVar10 == piVar12) goto joined_r0x00141d82;
          }
          *piVar2 = iVar11;
          piVar9 = (int *)(piVar9 + 1);
          piVar2 = (int *)(piVar12);
        } while (piVar10 != piVar12);
      }
    }
  }
joined_r0x00141d82:
  if (5 < (int)uVar7) {
    iVar8 = *param_3;
    uVar4 = 5;
    piVar10 = (int *)((int *)(iVar8 + 0x10));
    iVar3 = *piVar10 << 2;
    do {
      piVar10 = (int *)(piVar10 + 1);
      pfVar6 = (float *)((float *)(iVar3 + *param_2));
      iVar3 = *piVar10 * 4;
      if (0.0001 <= ABS(*pfVar6 - *(float *)(*param_2 + iVar3))) {
        uVar7 = param_3[1] - iVar8 >> 2;
        bVar13 = uVar7 == uVar4;
        bVar14 = true;
        if (uVar4 <= uVar7) goto LAB_00141dcc;
        goto LAB_00141e00;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar7);
    uVar7 = param_3[1] - iVar8 >> 2;
    bVar14 = uVar4 <= uVar7;
    bVar13 = uVar7 == uVar4;
    if (!bVar14) {
LAB_00141e00:
      FUN_000520a4((int *)(param_3),(uint)(uVar4 - uVar7));
      return 1;
    }
LAB_00141dcc:
    if (bVar14 && !bVar13) {
      param_3[1] = iVar8 + uVar4 * 4;
      return 1;
    }
  }
  return 1;
}

