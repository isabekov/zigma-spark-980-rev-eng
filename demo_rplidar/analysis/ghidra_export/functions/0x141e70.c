
undefined4 FUN_00141e70(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  ostream *poVar3;
  float *__s;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  int *piVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int iVar32;
  int iVar33;
  int local_a4;
  int *local_6c;
  int *local_68;
  int *local_64;
  undefined1 **local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  int local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  ceres_24f8a8((undefined4 *)(&local_4c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x91));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_4c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"hough_match: MapId ",0x13);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3,", Hough Tranform",0x10);
  ceres_24ff84((undefined4 *)(&local_4c));
  if (((uint)(param_1[1] - *param_1) >> 2 == 0) || ((uint)(param_1[4] - param_1[3]) >> 2 == 0)) {
    FUN_001417a4((int *)(param_1));
  }
  local_6c = (int *)((int *)0x0);
  local_68 = (int *)((int *)0x0);
  puVar12 = (undefined4 *)((undefined4 *)param_2[0xd]);
  iVar17 = param_2[0xe];
  local_64 = (int *)((int *)0x0);
  uVar6 = (iVar17 * (int)puVar12) / 2;
  if (0x1fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::reserve");
  }
  if (uVar6 != 0) {
    piVar4 = (int *)(operator_new(uVar6 * 8));
    if (local_6c != (int *)0x0) {
      operator_delete(local_6c);
    }
    local_64 = (int *)(piVar4 + uVar6 * 2);
    local_68 = (int *)(piVar4);
  }
  local_6c = (int *)(local_68);
  if (0 < iVar17) {
    iVar14 = 0;
    iVar16 = iVar14;
    do {
      if (0 < (int)puVar12) {
        puVar2 = (undefined4 *)((undefined4 *)0x0);
        do {
          while (puVar13 = (undefined4 *)(puVar2), *(char *)((int)puVar13 + iVar14 + *param_2) == '\0') {
LAB_00141f38:
            puVar2 = (undefined4 *)((undefined4 *)((int)puVar13 + 1));
            if (puVar12 == (undefined4 *)((int)puVar13 + 1)) goto LAB_00141f68;
          }
          local_4c = (undefined4 *)(puVar13);
          local_48 = iVar16;
          if (local_68 == local_64) {
            FUN_0012e7c0((undefined4 *)(&local_6c),(undefined4 *)(&local_4c),(undefined4)(local_64),(undefined4)(local_68));
            goto LAB_00141f38;
          }
          if (local_68 != (int *)0x0) {
            *local_68 = (int)puVar13;
            local_68[1] = iVar16;
          }
          local_68 = (int *)(local_68 + 2);
          puVar2 = (undefined4 *)((undefined4 *)((int)puVar13 + 1));
        } while (puVar12 != (undefined4 *)((int)puVar13 + 1));
      }
LAB_00141f68:
      iVar16 = iVar16 + 1;
      iVar14 = iVar14 + (int)puVar12;
    } while (iVar17 != iVar16);
  }
  iVar17 = (int)puVar12 + iVar17;
  iVar16 = *param_3;
  uVar15 = iVar17 * 2 + 1;
  uVar6 = param_3[1] - iVar16 >> 2;
  if (uVar6 < 0x168) {
    FUN_0005420c((int *)(param_3),(uint)(0x168 - uVar6));
  }
  else {
    piVar4 = (int *)((int *)(param_3[1] - iVar16));
    if (uVar6 != 0x168) {
      iVar16 = iVar16 + 0x5a0;
      piVar4 = (int *)(param_3);
    }
    if (uVar6 != 0x168) {
      piVar4[1] = iVar16;
    }
  }
  if (0x3fffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  __s = (float *)(operator_new(uVar15 * 4));
  pfVar7 = (float *)(__s + uVar15);
  memset(__s,0,uVar15 * 4);
  piVar1 = (int *)(local_68);
  piVar4 = (int *)(local_6c);
  pfVar20 = (float *)(__s + uVar15);
  pfVar8 = (float *)(pfVar20 + -7);
  bVar26 = __s + 1 <= pfVar8;
  bVar24 = pfVar8 == __s + 1;
  if (bVar26 && !bVar24) {
    bVar26 = (float *)0x1a < pfVar20;
    bVar24 = pfVar20 == (float *)0x1b;
  }
  piVar9 = (int *)(local_6c + 2);
  local_a4 = 0;
  piVar10 = (int *)(local_68 + -6);
  bVar27 = (int *)0x16 < local_68;
  bVar25 = local_68 == (int *)&DAT_00000017;
  if (&DAT_00000017 < local_68) {
    bVar27 = piVar9 <= piVar10;
    bVar25 = piVar10 == piVar9;
  }
  do {
    if (__s == pfVar7) {
      if (piVar4 != piVar1) goto LAB_0014202a;
      fVar28 = 0.0;
      pfVar20 = (float *)((float *)(*param_3 + local_a4));
    }
    else {
      memset(__s,0,uVar15 * 4);
      if (piVar4 == piVar1) {
        pfVar20 = (float *)((float *)(*param_3 + local_a4));
      }
      else {
LAB_0014202a:
        iVar16 = *param_2;
        pfVar22 = (float *)((float *)(*param_1 + local_a4));
        pfVar20 = (float *)((float *)(param_1[3] + local_a4));
        if (!bVar27 || bVar25) {
          piVar23 = (int *)(piVar4);
        }
        else {
          piVar18 = (int *)(piVar9);
          do {
            iVar32 = piVar18[-1];
            piVar23 = (int *)(piVar18 + 6);
            iVar14 = piVar18[-2];
            fVar30 = BITCAST(float, VCVT_S32_TO_F32(iVar32,(byte)(in_fpscr >> 0x16) & 3));
            fVar28 = BITCAST(float, VCVT_S32_TO_F32(iVar14,(byte)(in_fpscr >> 0x16) & 3));
            HintPreloadData(piVar18 + 0xb);
            piVar19 = (int *)(piVar18 + 8);
            fVar28 = floorf(fVar28 * *pfVar20 - fVar30 * *pfVar22);
            iVar33 = piVar18[1];
            iVar21 = *piVar18;
            fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar33,(byte)(in_fpscr >> 0x16) & 3));
            fVar29 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(iVar32 * (int)puVar12 + iVar16 +
                                                               iVar14),(byte)(in_fpscr >> 0x16) & 3))
            ;
            fVar30 = BITCAST(float, VCVT_S32_TO_F32(iVar21,(byte)(in_fpscr >> 0x16) & 3));
            __s[(int)fVar28 + iVar17] = __s[(int)fVar28 + iVar17] + (1.0 - fVar29 * 0.0078125);
            fVar28 = floorf(fVar30 * *pfVar20 - fVar31 * *pfVar22);
            iVar32 = piVar18[3];
            iVar14 = piVar18[2];
            fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar32,(byte)(in_fpscr >> 0x16) & 3));
            fVar29 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(iVar33 * (int)puVar12 + iVar16 +
                                                               iVar21),(byte)(in_fpscr >> 0x16) & 3))
            ;
            fVar30 = BITCAST(float, VCVT_S32_TO_F32(iVar14,(byte)(in_fpscr >> 0x16) & 3));
            __s[(int)fVar28 + iVar17] = __s[(int)fVar28 + iVar17] + (1.0 - fVar29 * 0.0078125);
            fVar28 = floorf(fVar30 * *pfVar20 - fVar31 * *pfVar22);
            iVar33 = piVar18[5];
            iVar21 = piVar18[4];
            fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar33,(byte)(in_fpscr >> 0x16) & 3));
            fVar29 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(iVar32 * (int)puVar12 + iVar16 +
                                                               iVar14),(byte)(in_fpscr >> 0x16) & 3))
            ;
            fVar30 = BITCAST(float, VCVT_S32_TO_F32(iVar21,(byte)(in_fpscr >> 0x16) & 3));
            __s[(int)fVar28 + iVar17] = __s[(int)fVar28 + iVar17] + (1.0 - fVar29 * 0.0078125);
            fVar28 = floorf(fVar30 * *pfVar20 - fVar31 * *pfVar22);
            fVar30 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(iVar33 * (int)puVar12 + iVar16 +
                                                               iVar21),(byte)(in_fpscr >> 0x16) & 3))
            ;
            __s[(int)fVar28 + iVar17] = __s[(int)fVar28 + iVar17] + (1.0 - fVar30 * 0.0078125);
            piVar18 = (int *)(piVar19);
          } while (piVar19 < piVar10);
        }
        do {
          iVar21 = piVar23[1];
          piVar18 = (int *)(piVar23 + 2);
          iVar14 = *piVar23;
          fVar30 = BITCAST(float, VCVT_S32_TO_F32(iVar21,(byte)(in_fpscr >> 0x16) & 3));
          fVar28 = BITCAST(float, VCVT_S32_TO_F32(iVar14,(byte)(in_fpscr >> 0x16) & 3));
          fVar28 = floorf(fVar28 * *pfVar20 - fVar30 * *pfVar22);
          fVar30 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(iVar21 * (int)puVar12 + iVar16 +
                                                             iVar14),(byte)(in_fpscr >> 0x16) & 3));
          __s[(int)fVar28 + iVar17] = __s[(int)fVar28 + iVar17] + (1.0 - fVar30 * 0.0078125);
          piVar23 = (int *)(piVar18);
        } while (piVar18 != piVar1);
        pfVar20 = (float *)((float *)(*param_3 + local_a4));
        if (__s == pfVar7) {
          fVar28 = 0.0;
          goto LAB_001422da;
        }
      }
      fVar28 = 0.0;
      pfVar22 = (float *)(__s);
      if (!bVar26 || bVar24) {
        pfVar11 = (float *)(__s);
      }
      else {
        do {
          pfVar11 = (float *)(pfVar22 + 8);
          pfVar5 = (float *)(pfVar22 + 9);
          HintPreloadData(pfVar22 + 0x22);
          fVar28 = fVar28 + *pfVar22 * *pfVar22 + pfVar22[1] * pfVar22[1] + pfVar22[2] * pfVar22[2]
                   + pfVar22[3] * pfVar22[3] + pfVar22[4] * pfVar22[4] + pfVar22[5] * pfVar22[5] +
                   pfVar22[6] * pfVar22[6] + pfVar22[7] * pfVar22[7];
          pfVar22 = (float *)(pfVar11);
        } while (pfVar5 < pfVar8);
      }
      do {
        pfVar22 = (float *)(pfVar11 + 1);
        fVar28 = fVar28 + *pfVar11 * *pfVar11;
        pfVar11 = (float *)(pfVar22);
      } while (pfVar22 != pfVar7);
    }
LAB_001422da:
    local_a4 = local_a4 + 4;
    *pfVar20 = fVar28;
    if (local_a4 == 0x5a0) {
      local_60 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_5c = 0x80030005;
      local_48 = 0x80030005;
      local_54 = 0;
      local_50 = 0;
      local_40 = 0;
      local_3c = 0;
      local_4c = (undefined4 *)(&DAT_004651c8);
      local_58 = (int *)(param_3);
      local_44 = (int *)(param_3);
      puVar12 = (undefined4 *)(opencv_282bf4());
      opencv_27ed60((undefined4 *)(&local_60),(int *)((int *)&local_4c),(uint)(0x20),(uint)(0xffffffff),(undefined4 *)(puVar12));
      operator_delete(__s);
      if (local_6c != (int *)0x0) {
        operator_delete(local_6c);
      }
      return 1;
    }
  } while( true );
}

