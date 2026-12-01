
float * FUN_001771bc(float *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ostream *poVar4;
  int iVar5;
  undefined1 *puVar6;
  int extraout_r0;
  undefined4 uVar7;
  void *__dest;
  float *pfVar8;
  undefined4 *puVar9;
  void *__src;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  void *pvVar15;
  int *piVar16;
  float *pfVar17;
  float *pfVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  uint in_fpscr;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  ceres_24f8a8((undefined4 *)(&local_50),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp"),
               (undefined4)(0x15c));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_50)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"RRT::Filter:seeds size: ",0x18);
  poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
  piVar16 = (int *)(*(int **)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x7c));
  if (piVar16 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar16[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar16 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar16 + 0x18))(piVar16,10);
    }
  }
  std__ostream__put((char)poVar4);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(&local_50));
  pfVar8 = (float *)(*(float **)(param_2 + 0x10));
  fVar29 = *(float *)(param_2 + 0x7c);
  fVar31 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_2 + 0x84),(byte)(in_fpscr >> 0x16) & 3));
  fVar32 = *(float *)(param_2 + 0x78);
  if (*(float **)(param_2 + 0xc) != pfVar8) {
    fVar30 = -999999.0;
    iVar20 = 0;
    iVar22 = -1;
    pfVar18 = (float *)(*(float **)(param_2 + 0xc));
    do {
      pfVar17 = (float *)(pfVar18 + 4);
      pfVar10 = (float *)(*(float **)(param_2 + 0x18));
      if (pfVar10 == *(float **)(param_2 + 0x1c)) {
        fVar27 = *pfVar18;
        fVar26 = pfVar18[1];
      }
      else {
        HintPreloadData(pfVar17);
        HintPreloadData(pfVar18 + 5);
        fVar27 = *pfVar18;
        fVar26 = pfVar18[1];
        do {
          fVar28 = *pfVar10 - 30.0;
          uVar1 = in_fpscr & 0xfffffff;
          uVar2 = uVar1 | (uint)(fVar28 == fVar27) << 0x1e;
          in_fpscr = uVar2 | (uint)(fVar27 <= fVar28) << 0x1d;
          if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
             (fVar28 = *pfVar10 + 30.0, uVar2 = uVar1 | (uint)(fVar28 < fVar27) << 0x1f,
             in_fpscr = uVar2 | (uint)(NAN(fVar28) || NAN(fVar27)) << 0x1c,
             (byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
            fVar28 = pfVar10[1] - 30.0;
            uVar2 = uVar1 | (uint)(fVar28 == fVar26) << 0x1e;
            in_fpscr = uVar2 | (uint)(fVar26 <= fVar28) << 0x1d;
            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
               (fVar28 = pfVar10[1] + 30.0, uVar1 = uVar1 | (uint)(fVar28 < fVar26) << 0x1f,
               in_fpscr = uVar1 | (uint)(NAN(fVar28) || NAN(fVar26)) << 0x1c,
               (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_0017730a;
          }
          pfVar10 = (float *)(pfVar10 + 4);
        } while (*(float **)(param_2 + 0x1c) != pfVar10);
      }
      fVar27 = (fVar27 - fVar32) / 20.0;
      DataMemoryBarrier(0x1b);
      fVar26 = ((fVar31 - fVar29) - fVar26) / 20.0;
      if (((int)((uint)DAT_0047e434 << 0x1f) < 0) ||
         (iVar5 = __cxa_guard_acquire(&DAT_0047e434), iVar5 == 0)) {
        iVar5 = FUN_0006945c((int)((int)&DAT_0047e440));
        if (iVar5 == 3) goto LAB_0017740c;
LAB_001772fc:
        if (iVar5 == 0) {
          puVar6 = (undefined1 *)(FUN_00030b88());
          FUN_000b07ac((undefined4)(fVar27),(undefined4)(fVar26),(int)((int)puVar6));
          iVar5 = extraout_r0;
          goto LAB_00177438;
        }
        if (iVar5 == 4) goto LAB_0017743e;
      }
      else {
        FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
        __cxa_guard_release(&DAT_0047e434);
        __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
        iVar5 = FUN_0006945c((int)((int)&DAT_0047e440));
        if (iVar5 != 3) goto LAB_001772fc;
LAB_0017740c:
        puVar6 = (undefined1 *)(FUN_00030b88());
        iVar5 = FUN_000b07bc((undefined4)(fVar27),(undefined4)(fVar26),(int)((int)puVar6));
LAB_00177438:
        if (iVar5 != 0) {
LAB_0017743e:
          pfVar8 = (float *)(*(float **)(param_2 + 0x18));
          pfVar10 = (float *)(*(float **)(param_2 + 0x1c));
          if (pfVar8 == pfVar10) {
            local_58 = *(float *)(param_2 + 0x78);
            local_54 = *(float *)(param_2 + 0x7c);
          }
          else {
            local_58 = 0.0;
            pfVar11 = (float *)(pfVar8);
            local_54 = local_58;
            do {
              pfVar12 = (float *)(pfVar11 + 4);
              local_58 = local_58 + *pfVar11;
              local_54 = local_54 + pfVar11[1];
              pfVar11 = (float *)(pfVar12);
            } while (pfVar10 != pfVar12);
            fVar26 = BITCAST(float, VCVT_U32_TO_F32
                                      ((int)(((int)pfVar10 - (int)(pfVar8 + 4) & 0xfffffff0U) + 0x10
                                            ) >> 4,(byte)(in_fpscr >> 0x16) & 3));
            local_58 = local_58 / fVar26;
            local_54 = local_54 / fVar26;
          }
          local_50 = *pfVar18;
          local_4c = pfVar18[1];
          HintPreloadData(pfVar17);
          fVar26 = FUN_00178a00((float *)(&local_58),(float *)(&local_50));
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar26 < fVar30) << 0x1f |
                  (uint)(fVar26 == fVar30) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar26) || NAN(fVar30)) << 0x1c;
          bVar3 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            if (*(int *)(*(int *)(param_2 + 0x24) + iVar20 * 4) != 0) {
              iVar22 = iVar20;
              fVar30 = fVar26;
            }
          }
        }
      }
      pfVar8 = (float *)(*(float **)(param_2 + 0x10));
LAB_0017730a:
      iVar20 = iVar20 + 1;
      pfVar18 = (float *)(pfVar17);
    } while (pfVar17 != pfVar8);
    if (iVar22 != -1) {
      pfVar8 = (float *)((float *)(*(int *)(param_2 + 0xc) + iVar22 * 0x10));
      local_58 = *pfVar8;
      local_54 = pfVar8[1];
      *(undefined4 *)(*(int *)(param_2 + 0x24) + iVar22 * 4) = 0;
      iVar20 = FUN_00178e08((int *)((int *)(param_2 + 0x4c)),(float *)(&local_58),(int)(5));
      if (iVar20 != 0) {
        pfVar8 = (float *)((float *)(iVar22 * 0x10 + *(int *)(param_2 + 0xc)));
        fVar29 = pfVar8[1];
        *param_1 = *pfVar8;
        param_1[1] = fVar29;
        return (float *)(param_1);
      }
      fVar29 = local_58 - 5.0;
      if (fVar29 <= local_58 + 5.0) {
        fVar31 = local_58;
        fVar32 = local_54;
        do {
          fVar30 = fVar32 - 5.0;
          if (fVar30 <= fVar32 + 5.0) {
            do {
              local_50 = fVar29;
              local_4c = fVar30;
              iVar20 = FUN_00178e08((int *)((int *)(param_2 + 0x4c)),(float *)(&local_50),(int)(5));
              if (iVar20 != 0) goto LAB_001773b6;
              fVar30 = fVar30 + 1.0;
            } while (fVar30 <= local_54 + 5.0);
            fVar31 = local_58;
            fVar32 = local_54;
          }
          fVar29 = fVar29 + 1.0;
        } while (fVar29 <= fVar31 + 5.0);
      }
      puVar21 = (undefined4 *)(*(undefined4 **)(param_2 + 0xc));
      puVar9 = (undefined4 *)(*(undefined4 **)(param_2 + 0x10));
      puVar19 = (undefined4 *)(puVar21);
      if (puVar21 != puVar9) {
        iVar20 = 0;
        if (iVar22 != 0) {
          do {
            puVar19 = (undefined4 *)(puVar19 + 4);
            iVar20 = iVar20 + 1;
            if (puVar19 == puVar9) {
              __dest = (void *)(*(void **)(param_2 + 0x24));
              pvVar15 = (void *)(*(void **)(param_2 + 0x28));
              if (pvVar15 == __dest) goto LAB_0017757a;
              goto LAB_00177564;
            }
          } while (iVar22 != iVar20);
        }
        puVar13 = (undefined4 *)(puVar19 + 4);
        if ((puVar13 != puVar9) && (iVar20 = (int)puVar9 - (int)puVar13 >> 4, 0 < iVar20)) {
          uVar23 = puVar19[3];
          uVar24 = puVar19[2];
          uVar25 = puVar19[1];
          uVar7 = *puVar19;
          do {
            puVar14 = (undefined4 *)(puVar13 + 4);
            puVar13[-4] = *puVar13;
            *puVar13 = uVar7;
            puVar13[-3] = puVar13[1];
            puVar13[1] = uVar25;
            puVar13[-2] = puVar13[2];
            puVar13[2] = uVar24;
            puVar13[-1] = puVar13[3];
            puVar13[3] = uVar23;
            puVar13 = (undefined4 *)(puVar14);
          } while (puVar14 != puVar19 + (iVar20 + 1) * 4);
        }
        *(undefined4 **)(param_2 + 0x10) = (undefined4 *)(puVar9 + -4);
        puVar19 = (undefined4 *)(puVar9 + -4);
      }
      __dest = (void *)(*(void **)(param_2 + 0x24));
      pvVar15 = (void *)(*(void **)(param_2 + 0x28));
      if (__dest != pvVar15) {
        if (iVar22 != 0) {
LAB_00177564:
          iVar20 = 0;
          do {
            __dest = (void *)((void *)((int)__dest + 4));
            iVar20 = iVar20 + 1;
            if (pvVar15 == __dest) goto LAB_0017757a;
          } while (iVar22 != iVar20);
        }
        __src = (void *)((void *)((int)__dest + 4));
        if ((pvVar15 != __src) && ((uint)((int)pvVar15 - (int)__src) >> 2 != 0)) {
          memmove(__dest,__src,(int)pvVar15 - (int)__src);
          pvVar15 = (void *)(*(void **)(param_2 + 0x28));
          puVar21 = (undefined4 *)(*(undefined4 **)(param_2 + 0xc));
          puVar19 = (undefined4 *)(*(undefined4 **)(param_2 + 0x10));
        }
        *(int *)(param_2 + 0x28) = (int)pvVar15 + -4;
      }
LAB_0017757a:
      if ((uint)((int)puVar19 - (int)puVar21) >> 4 != 0) {
        FUN_001771bc((float *)(&local_50),(int)(param_2));
LAB_001773b6:
        *param_1 = local_50;
        param_1[1] = local_4c;
        *param_1 = local_50;
        param_1[1] = local_4c;
        return (float *)(param_1);
      }
    }
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  return (float *)(param_1);
}

