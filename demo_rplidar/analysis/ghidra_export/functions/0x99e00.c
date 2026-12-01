/* REVIEW(float-cast): pcode has 77 int->float and 25 float->int reinterpret casts; rewrote 85 and 23 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00099e00(int *param_1,float *param_2,float *param_3,float *param_4)

{
  byte bVar1;
  uint uVar2;
  int *__s;
  ostream *poVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 ******ppppppuVar9;
  float *pfVar10;
  uint ******ppppppuVar11;
  float *pfVar12;
  uint ******ppppppuVar13;
  uint ******ppppppuVar14;
  size_t sVar15;
  uint uVar16;
  int iVar17;
  undefined1 uVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  uint in_fpscr;
  uint uVar22;
  float fVar23;
  float fVar24;
  undefined8 in_d0;
  float fVar26;
  double dVar25;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 ******ppppppuVar27;
  undefined4 *****pppppuVar28;
  uint *****pppppuVar29;
  undefined4 ******ppppppuVar30;
  float fVar32;
  uint *****pppppuVar33;
  double dVar31;
  float unaff_s16;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint *****pppppuVar40;
  uint *****pppppuVar41;
  undefined4 ******ppppppuVar42;
  undefined4 ******ppppppuVar43;
  undefined4 ******ppppppuVar44;
  longlong lVar45;
  longlong lVar46;
  longlong lVar47;
  ulonglong uVar48;
  undefined4 ******local_6fc;
  float *local_6e4;
  float *local_6c8;
  float local_6b8;
  float local_6b4;
  double local_6b0;
  double local_6a8;
  undefined4 auStack_69c [2];
  undefined4 auStack_694 [2];
  undefined4 auStack_68c [2];
  undefined4 auStack_684 [2];
  undefined4 auStack_67c [2];
  float *local_674;
  float *local_670 [2];
  int local_668;
  float local_664;
  float local_660;
  float *local_65c;
  float *local_658 [2];
  uint ******local_650;
  uint ******local_64c;
  undefined4 ******local_648 [4];
  uint ******local_638;
  uint ******local_634;
  undefined4 ******local_630 [4];
  undefined4 ******local_620;
  undefined4 ******local_61c;
  undefined4 ******local_618;
  undefined4 ******local_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 ******local_608 [360];
  undefined4 *****pppppuStack_68;
  
  fVar26 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  lVar45 = FUN_0004be44();
  uVar2 = FUN_0004badc((char *)("HOSLAM_SAVE_PARALLEL_INFO"),(uint)(1));
  fVar38 = BITCAST(float, in_d0);
  if (uVar2 != 0) {
    FUN_0004d808((uint *)((uint *)&local_650));
    FUN_0004bec4((uint *)((uint *)&local_638));
    ppppppuVar13 = (uint ******)((uint ******)local_648);
    ppppppuVar9 = (undefined4 ******)(&local_650);
    if (local_650 != ppppppuVar13) {
      ppppppuVar9 = (undefined4 ******)(local_648[0]);
    }
    if (local_650 == ppppppuVar13) {
      ppppppuVar9 = (undefined4 ******)((undefined4 ******)0xf);
    }
    if (ppppppuVar9 < (undefined4 ******)((int)local_64c + (int)local_634)) {
      if ((undefined4 *******)local_638 == local_630) {
        ppppppuVar9 = (undefined4 ******)((undefined4 ******)0xf);
      }
      else {
        ppppppuVar9 = (undefined4 ******)(local_630[0]);
      }
      if (ppppppuVar9 < (undefined4 ******)((int)local_64c + (int)local_634)) goto LAB_0009a70a;
      puVar5 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace((uint)&local_638,0,(char *)0x0,(uint)local_650));
    }
    else {
LAB_0009a70a:
      puVar5 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_650,(uint)local_638));
    }
    ppppppuVar9 = (undefined4 ******)((undefined4 ******)(puVar5 + 2));
    if ((undefined4 ******)*puVar5 == ppppppuVar9) {
      local_618 = (undefined4 ******)((undefined4 ******)*ppppppuVar9);
      local_614 = (undefined4 ******)((undefined4 ******)puVar5[3]);
      uStack_610 = puVar5[4];
      uStack_60c = puVar5[5];
      local_620 = (undefined4 ******)(&local_618);
    }
    else {
      local_618 = (undefined4 ******)((undefined4 ******)puVar5[2]);
      local_620 = (undefined4 ******)((undefined4 ******)*puVar5);
    }
    local_61c = (undefined4 ******)((undefined4 ******)puVar5[1]);
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = ppppppuVar9;
    if (0x7fffffffU - (int)local_61c < 4) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    puVar5 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_620,0x3d3604));
    ppppppuVar9 = (undefined4 ******)((undefined4 ******)(puVar5 + 2));
    local_608[0] = (undefined4 ******)((undefined4 ******)*puVar5);
    if (local_608[0] == ppppppuVar9) {
      local_608[2] = (undefined4 ******)((undefined4 ******)*ppppppuVar9);
      local_608[3] = (undefined4 ******)((undefined4 ******)puVar5[3]);
      local_608[4] = (undefined4 ******)((undefined4 ******)puVar5[4]);
      local_608[5] = (undefined4 ******)((undefined4 ******)puVar5[5]);
      local_608[0] = (undefined4 ******)(local_608 + 2);
    }
    else {
      local_608[2] = (undefined4 ******)((undefined4 ******)puVar5[2]);
    }
    local_608[1] = (undefined4 ******)((undefined4 ******)puVar5[1]);
    *puVar5 = ppppppuVar9;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    FUN_00098558((undefined4)(fVar38),(undefined4)(fVar26),(undefined4 *)(local_608),(int *)(param_1));
    if ((undefined4 *******)local_608[0] != local_608 + 2) {
      operator_delete(local_608[0]);
    }
    if ((undefined4 *******)local_620 != &local_618) {
      operator_delete(local_620);
    }
    if ((undefined4 *******)local_638 != local_630) {
      operator_delete(local_638);
    }
    if (local_650 != ppppppuVar13) {
      operator_delete(local_650);
    }
  }
  local_6fc = (undefined4 ******)(&local_620);
  __s = (int *)(operator_new(0x5a0));
  memset(__s,0,0x5a0);
  memset(local_608,0,0x5a0);
  iVar20 = 0;
  iVar17 = *param_1 + 0x60;
  iVar19 = (param_1[1] - *param_1 >> 2) * -0x55555555;
  if (iVar19 != 0) {
    do {
      pfVar7 = (float *)(*(float **)(iVar17 + -0x60));
      pfVar12 = (float *)(*(float **)(iVar17 + -0x5c));
      HintPreloadData(iVar17);
      ppppppuVar9 = (undefined4 ******)(local_608);
      piVar8 = (int *)(__s);
      if ((uint)((int)pfVar12 - (int)pfVar7) >> 2 != 0) {
        do {
          fVar32 = *pfVar7;
          pfVar7 = (float *)(pfVar7 + 1);
          uVar2 = in_fpscr & 0xfffffff | (uint)(fVar32 < 0.0) << 0x1f |
                  (uint)(fVar32 == 0.0) << 0x1e;
          in_fpscr = uVar2 | (uint)NAN(fVar32) << 0x1c;
          bVar1 = (byte)(uVar2 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            pppppuVar28 = (undefined4 *****)(*ppppppuVar9);
            *piVar8 = *piVar8 + 1;
            *ppppppuVar9 = (undefined4 *****)(BITCAST(undefined4 *****, (BITCAST(float, pppppuVar28) + fVar32)));
          }
          ppppppuVar9 = (undefined4 ******)(ppppppuVar9 + 1);
          piVar8 = (int *)(piVar8 + 1);
        } while (pfVar12 != pfVar7);
      }
      iVar20 = iVar20 + 1;
      iVar17 = iVar17 + 0xc;
    } while (iVar19 != iVar20);
  }
  piVar8 = (int *)(__s + -1);
  ppppppuVar9 = (undefined4 ******)(local_608);
  do {
    piVar8 = (int *)(piVar8 + 1);
    ppppppuVar42 = (undefined4 ******)(ppppppuVar9 + 1);
    if (0 < *piVar8) {
      fVar32 = BITCAST(float, VCVT_S32_TO_F32(*piVar8,(byte)(in_fpscr >> 0x16) & 3));
      *ppppppuVar9 = (undefined4 *****)(BITCAST(undefined4 *****, (BITCAST(float, *ppppppuVar9) / fVar32)));
    }
    ppppppuVar9 = (undefined4 ******)(ppppppuVar42);
  } while (&pppppuStack_68 != ppppppuVar42);
  operator_delete(__s);
  ceres_24f8a8((undefined4 *)(local_6fc),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x433));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_6fc)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"parallel: calc_left_top_if_iec",0x1e);
  ceres_24ff84((undefined4 *)(local_6fc));
  lVar46 = FUN_0004be44();
  in_fpscr = in_fpscr & 0xfffffff;
  if ((fVar38 < 5.0) || (fVar26 < 5.0)) {
    ceres_24f8a8((undefined4 *)(local_6fc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
                 (undefined4)(0x438));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_6fc)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"  iec, not iec mode",0x13);
    ceres_24ff84((undefined4 *)(local_6fc));
LAB_00099f6a:
    ceres_24f8a8((undefined4 *)(local_6fc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
                 (undefined4)(0x499));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_6fc)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"parallel: calc_left_top_if_near_wall",0x24);
    ceres_24ff84((undefined4 *)(local_6fc));
    lVar46 = FUN_0004be44();
    FUN_000fb0a8((undefined4)(0x3e99999a),(undefined4 *)(&local_650),(void *)(local_608));
    if (local_650 != local_64c) {
      FUN_000c9dfc((int *)((int *)&local_638),(int *)((int *)&local_650));
      if (local_638 != local_634) {
        ppppppuVar13 = (uint ******)(local_638);
        do {
          ceres_24f8a8((undefined4 *)(auStack_694),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc")
                       ,(undefined4)(0x4a7));
          poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_694)));
          std____ostream_insert_char_std__char_traits_char(poVar3,"  a=",4);
          poVar3 = (ostream *)(std__ostream___M_insert_double
                             ((double)((BITCAST(float, ppppppuVar13[2]) * 180.0) / 3.1415927)));
          std____ostream_insert_char_std__char_traits_char(poVar3,",d=",3);
          HintPreloadData(ppppppuVar13 + 0xb);
          poVar3 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, ppppppuVar13[3])));
          std____ostream_insert_char_std__char_traits_char(poVar3,",length=",8);
          std__ostream___M_insert_double((double)BITCAST(float, ppppppuVar13[1]));
          ppppppuVar13 = (uint ******)(ppppppuVar13 + 4);
          ceres_24ff84((undefined4 *)(auStack_694));
        } while (local_634 != ppppppuVar13);
      }
      uVar2 = (int)local_64c - (int)local_650 >> 4;
      if (0x71c71c7 < uVar2) {
                    /* WARNING: Subroutine does not return */
        std____throw_length_error("vector::reserve");
      }
      local_6c8 = (float *)((float *)0x0);
      pfVar7 = (float *)((float *)0x0);
      ppppppuVar13 = (uint ******)(local_64c);
      if (uVar2 != 0) {
        local_6c8 = (float *)(operator_new(uVar2 * 0x24));
        pfVar7 = (float *)(local_6c8 + uVar2 * 9);
        ppppppuVar13 = (uint ******)(local_64c);
      }
      if (local_650 == ppppppuVar13) {
        local_6e4 = (float *)((float *)0x0);
      }
      else {
        ppppppuVar14 = (uint ******)(local_650 + 9);
        pfVar12 = (float *)(local_6c8);
        do {
          while( true ) {
            pppppuVar33 = (uint *****)(ppppppuVar14[-8]);
            pppppuVar29 = (uint *****)(ppppppuVar14[-6]);
            HintPreloadData(ppppppuVar14);
            fVar32 = (BITCAST(float, pppppuVar33) - BITCAST(float, pppppuVar29)) *
                     (BITCAST(float, pppppuVar33) - BITCAST(float, pppppuVar29)) +
                     (BITCAST(float, ppppppuVar14[-9]) - BITCAST(float, ppppppuVar14[-7])) *
                     (BITCAST(float, ppppppuVar14[-9]) - BITCAST(float, ppppppuVar14[-7]));
            fVar39 = SQRT(fVar32);
            if (fVar32 < 0.0) {
              sqrtf(fVar32);
              pppppuVar29 = (uint *****)(ppppppuVar14[-6]);
              pppppuVar33 = (uint *****)(ppppppuVar14[-8]);
            }
            fVar32 = asinf((BITCAST(float, pppppuVar29) - BITCAST(float, pppppuVar33)) / fVar39);
            pppppuVar40 = (uint *****)(ppppppuVar14[-8]);
            pppppuVar41 = (uint *****)(ppppppuVar14[-6]);
            pppppuVar29 = (uint *****)(ppppppuVar14[-9]);
            pppppuVar33 = (uint *****)(ppppppuVar14[-7]);
            fVar36 = (BITCAST(float, pppppuVar40) + BITCAST(float, pppppuVar41)) * 0.5;
            fVar34 = (BITCAST(float, pppppuVar29) + BITCAST(float, pppppuVar33)) * 0.5;
            fVar23 = (0.0 - fVar36) * (0.0 - fVar36) + (0.0 - fVar34) * (0.0 - fVar34);
            if (fVar23 < 0.0) {
              sqrtf(fVar23);
              pppppuVar29 = (uint *****)(ppppppuVar14[-9]);
              pppppuVar33 = (uint *****)(ppppppuVar14[-7]);
              pppppuVar40 = (uint *****)(ppppppuVar14[-8]);
              pppppuVar41 = (uint *****)(ppppppuVar14[-6]);
              fVar34 = (BITCAST(float, pppppuVar29) + BITCAST(float, pppppuVar33)) * 0.5;
              fVar36 = (BITCAST(float, pppppuVar40) + BITCAST(float, pppppuVar41)) * 0.5;
            }
            if (BITCAST(float, pppppuVar33) <= BITCAST(float, pppppuVar29)) {
              fVar32 = -fVar32;
            }
            if (pfVar7 != local_6c8) break;
            sVar15 = (int)pfVar7 - (int)pfVar12;
            iVar17 = (int)sVar15 >> 2;
            uVar2 = iVar17 * 0x38e38e39;
            if (uVar2 == 0) {
              uVar16 = 0x24;
LAB_0009a1bc:
              pfVar4 = (float *)(operator_new(uVar16));
              pfVar7 = (float *)((float *)(uVar16 + (int)pfVar4));
            }
            else {
              if ((CARRY4(uVar2,uVar2)) || (0x71c71c7 < (uint)(iVar17 * 0x71c71c72))) {
                uVar16 = 0xfffffffc;
                goto LAB_0009a1bc;
              }
              pfVar7 = (float *)((float *)0x0);
              pfVar4 = (float *)((float *)0x0);
              if (iVar17 * 0x71c71c72 != 0) {
                uVar16 = iVar17 * 8;
                goto LAB_0009a1bc;
              }
            }
            pfVar10 = (float *)((float *)((int)pfVar4 + sVar15));
            if (pfVar10 != (float *)0x0) {
              *pfVar10 = SQRT(fVar23);
              pfVar10[1] = fVar39;
              pfVar10[2] = fVar32;
              pfVar10[3] = BITCAST(float, pppppuVar29);
              pfVar10[4] = BITCAST(float, pppppuVar40);
              pfVar10[5] = BITCAST(float, pppppuVar33);
              pfVar10[6] = BITCAST(float, pppppuVar41);
              pfVar10[7] = fVar34;
              pfVar10[8] = fVar36;
            }
            if (uVar2 == 0) {
              local_6c8 = (float *)((float *)(sVar15 + 0x24 + (int)pfVar4));
              if (pfVar12 != (float *)0x0) goto LAB_0009a204;
            }
            else {
              memmove(pfVar4,pfVar12,sVar15);
              local_6c8 = (float *)((float *)(sVar15 + 0x24 + (int)pfVar4));
LAB_0009a204:
              operator_delete(pfVar12);
            }
            ppppppuVar11 = (uint ******)(ppppppuVar14 + -5);
            ppppppuVar14 = (uint ******)(ppppppuVar14 + 4);
            pfVar12 = (float *)(pfVar4);
            if (ppppppuVar13 == ppppppuVar11) goto LAB_0009a21a;
          }
          if (local_6c8 != (float *)0x0) {
            *local_6c8 = SQRT(fVar23);
            local_6c8[1] = fVar39;
            local_6c8[2] = fVar32;
            local_6c8[3] = BITCAST(float, pppppuVar29);
            local_6c8[4] = BITCAST(float, pppppuVar40);
            local_6c8[5] = BITCAST(float, pppppuVar33);
            local_6c8[6] = BITCAST(float, pppppuVar41);
            local_6c8[7] = fVar34;
            local_6c8[8] = fVar36;
          }
          ppppppuVar11 = (uint ******)(ppppppuVar14 + -5);
          local_6c8 = (float *)(local_6c8 + 9);
          ppppppuVar14 = (uint ******)(ppppppuVar14 + 4);
        } while (ppppppuVar13 != ppppppuVar11);
LAB_0009a21a:
        fVar32 = BITCAST(float, (((int)local_6c8 - (int)pfVar12 >> 2) * 0x38e38e39));
        local_6c8 = (float *)(pfVar12);
        if (fVar32 != 0.0) {
          pfVar10 = (float *)((float *)0x0);
          fVar39 = 0.0;
          pfVar4 = (float *)(pfVar12 + 10);
          pfVar7 = (float *)((float *)0x0);
          local_6e4 = (float *)((float *)0x0);
LAB_0009a25e:
          fVar36 = 0.0;
          HintPreloadData(pfVar4);
          uVar18 = 0;
          fVar23 = pfVar4[-9];
          fVar34 = 1.4013e-45;
          pfVar6 = (float *)(pfVar12 + 0x14);
          do {
            if (fVar39 != fVar36) {
              HintPreloadData(pfVar6);
              fVar35 = ABS(pfVar4[-8] - pfVar6[-0x12]);
              if (3.1415927 < fVar35) {
                fVar24 = truncf(fVar35 / 3.1415927);
                fVar35 = fVar35 - fVar24 * 3.1415927;
              }
              fVar24 = 3.1415927 - fVar35;
              if (fVar35 <= 3.1415927 - fVar35) {
                fVar24 = fVar35;
              }
              if (0.7853982 < fVar24) {
                if (1.5707964 - fVar24 <= 0.034906585) {
                  fVar35 = powf(1.05,pfVar6[-0x14]);
                  dVar25 = pow(3.0,(double)((1.5707964 - fVar24) / 0.017453292));
                  fVar37 = (float)dVar25;
                  uVar48 = __aeabi_uidivmod(BITCAST(int, fVar39) + 1,BITCAST(uint, fVar32));
                  fVar24 = pfVar6[-0x13];
                  if ((BITCAST(float, (uVar48 >> 0x20)) == fVar36) ||
                     (uVar48 = __aeabi_uidivmod(BITCAST(uint, fVar34),BITCAST(uint, fVar32)),
                     BITCAST(float, (uVar48 >> 0x20)) == fVar39)) {
                    fVar24 = fVar24 + pfVar4[-9];
                  }
                  goto LAB_0009a36e;
                }
              }
              else if (fVar24 <= 0.034906585) {
                fVar35 = powf(1.05,pfVar6[-0x14]);
                HintPreloadData(pfVar6 + -1);
                dVar25 = pow(3.0,(double)(fVar24 / 0.017453292));
                fVar24 = pfVar6[-0x13];
                fVar37 = (float)dVar25;
LAB_0009a36e:
                uVar18 = 1;
                fVar23 = fVar23 + (fVar24 / fVar37) / fVar35;
              }
            }
            if (BITCAST(uint, fVar32) <= BITCAST(uint, fVar34)) goto LAB_0009a38e;
            fVar36 = BITCAST(float, (BITCAST(int, fVar36) + 1));
            pfVar6 = (float *)(pfVar6 + 9);
            fVar34 = BITCAST(float, (BITCAST(int, fVar34) + 1));
          } while( true );
        }
        local_6e4 = (float *)((float *)0x0);
      }
      goto LAB_0009a4fe;
    }
    ceres_24f8a8((undefined4 *)(auStack_69c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
                 (undefined4)(0x4a2));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_69c)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"  near wall, no line",0x14);
    ceres_24ff84((undefined4 *)(auStack_69c));
    if (local_650 != (uint ******)0x0) {
      operator_delete(local_650);
    }
    ceres_24f8a8((undefined4 *)(local_6fc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
                 (undefined4)(0x54b));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_6fc)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"parallel: calc_left_top_if_consistent",0x25);
    ceres_24ff84((undefined4 *)(local_6fc));
    lVar46 = FUN_0004be44();
    FUN_00099b28((undefined4 *)(&local_65c),(float *)((float *)local_608));
    pfVar7 = (float *)(local_65c);
    if (((int)local_658[0] - (int)local_65c >> 2) * -0x55555555 != 0) {
      do {
        pfVar12 = (float *)(pfVar7 + 3);
        if (6.0 < *pfVar7) {
          *pfVar7 = 0.0;
          pfVar7[2] = 0.0;
          pfVar7[1] = 0.0;
        }
        pfVar7 = (float *)(pfVar12);
      } while (local_658[0] != pfVar12);
    }
    FUN_00097b90((undefined4 *)(&local_65c),(int *)((int *)local_658));
    fVar32 = FUN_00099278((int *)((int *)&local_65c));
    FUN_00097c90((int *)((int *)&local_650),(int *)((int *)&local_65c));
    FUN_00098bd8(fVar32,(undefined4 *)(&local_638),(int *)((int *)&local_650));
    bVar21 = local_638 != local_634;
    if (bVar21) {
      FUN_00097ac4((int *)((int *)local_6fc),(undefined4 *)(&local_638));
      iVar17 = FUN_00097960((int)((int)local_638),(int)((int)local_634));
      local_674 = (float *)((float *)FUN_00098a08(fVar38,(float *)((float *)(local_650 + iVar17 * 4))));
      unaff_s16 = extraout_s2_00;
    }
    lVar47 = FUN_0004be44();
    ceres_24f8a8((undefined4 *)(local_6fc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
                 (undefined4)(0x563));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_6fc)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"parallel: calc_left_top_if_consistent, t=",0x29);
    uVar48 = __aeabi_uldivmod(lVar47 - lVar46,1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar48 >> 0x20),poVar3));
    ceres_24ff84((undefined4 *)(local_6fc));
    if (local_638 != (uint ******)0x0) {
      operator_delete(local_638);
    }
    if (local_650 != (uint ******)0x0) {
      operator_delete(local_650);
    }
    if (local_65c != (float *)0x0) {
      operator_delete(local_65c);
    }
    if (!bVar21) goto LAB_0009a66c;
  }
  else {
    FUN_00099b28((undefined4 *)(&local_674),(float *)((float *)local_608));
    pfVar7 = (float *)(local_674);
    if (((int)local_670[0] - (int)local_674 >> 2) * -0x55555555 != 0) {
      do {
        fVar32 = *pfVar7;
        pfVar12 = (float *)(pfVar7 + 3);
        uVar2 = in_fpscr & 0xfffffff | (uint)(fVar32 < 6.0) << 0x1f | (uint)(fVar32 == 6.0) << 0x1e;
        in_fpscr = uVar2 | (uint)NAN(fVar32) << 0x1c;
        bVar1 = (byte)(uVar2 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          *pfVar7 = 0.0;
          pfVar7[2] = 0.0;
          pfVar7[1] = 0.0;
        }
        pfVar7 = (float *)(pfVar12);
      } while (local_670[0] != pfVar12);
    }
    FUN_00097b90((undefined4 *)(&local_674),(int *)((int *)local_670));
    fVar32 = FUN_00099278((int *)((int *)&local_674));
    FUN_00097c90((int *)((int *)&local_65c),(int *)((int *)&local_674));
    if (local_65c == local_658[0]) {
      ceres_24f8a8((undefined4 *)(auStack_67c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc")
                   ,(undefined4)(0x445));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_67c)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"  iec, no line",0xe);
      bVar21 = false;
      ceres_24ff84((undefined4 *)(auStack_67c));
    }
    else {
      FUN_00098bd8(fVar32,(undefined4 *)(&local_650),(int *)((int *)&local_65c));
      FUN_00097ac4((int *)((int *)&local_638),(undefined4 *)(&local_650));
      unaff_s16 = BITCAST(float, local_630[0]) * 0.017453292;
      fVar39 = (fVar32 - unaff_s16) + 3.1415927;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar16 = in_fpscr | (uint)(fVar39 < 6.2831855) << 0x1f | (uint)(fVar39 == 6.2831855) << 0x1e;
      uVar2 = uVar16 | (uint)NAN(fVar39) << 0x1c;
      bVar1 = (byte)(uVar16 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar2 >> 0x1c) & 1)) {
        uVar2 = in_fpscr;
        if (fVar39 < 0.0) {
          fVar23 = floorf(-fVar39 / 6.2831855);
          fVar39 = fVar39 + (fVar23 + 1.0) * 6.2831855;
          uVar2 = in_fpscr;
        }
      }
      else {
        fVar23 = floorf(fVar39 / 6.2831855);
        fVar39 = fVar39 - fVar23 * 6.2831855;
      }
      fVar39 = fVar39 - 3.1415927;
      fVar23 = ABS(fVar39);
      uVar2 = uVar2 & 0xfffffff;
      if (0.08726646 <= fVar23) {
        uVar22 = uVar2 | (uint)(fVar39 < 1.4835298) << 0x1f | (uint)(fVar39 == 1.4835298) << 0x1e;
        uVar16 = uVar22 | (uint)NAN(fVar39) << 0x1c;
        bVar1 = (byte)(uVar22 >> 0x18);
        if (((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) ||
           (uVar16 = uVar2, 1.6580628 <= fVar39)) {
          uVar16 = uVar16 & 0xfffffff;
          uVar2 = uVar16 | (uint)(fVar39 < -1.6580628) << 0x1f |
                  (uint)(fVar39 == -1.6580628) << 0x1e;
          uVar22 = uVar2 | (uint)NAN(fVar39) << 0x1c;
          bVar1 = (byte)(uVar2 >> 0x18);
          if (((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) ||
             (uVar22 = uVar16, -1.4835298 <= fVar39)) {
            uVar16 = uVar22 & 0xfffffff | (uint)(fVar23 < 3.054326) << 0x1f |
                     (uint)(fVar23 == 3.054326) << 0x1e;
            uVar2 = uVar16 | (uint)NAN(fVar23) << 0x1c;
            bVar1 = (byte)(uVar16 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar2 >> 0x1c) & 1)) {
              unaff_s16 = fVar32;
              goto LAB_0009aa66;
            }
            fVar32 = fVar32 + 3.1415927 + 3.1415927;
            uVar16 = uVar22 & 0xfffffff | (uint)(fVar32 < 6.2831855) << 0x1f |
                     (uint)(fVar32 == 6.2831855) << 0x1e;
            uVar2 = uVar16 | (uint)NAN(fVar32) << 0x1c;
            bVar1 = (byte)(uVar16 >> 0x18);
            if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar2 >> 0x1c) & 1))
            goto LAB_0009ad9e;
          }
          else {
            fVar32 = (unaff_s16 - 1.5707964) + 3.1415927;
            uVar16 = uVar16 | (uint)(fVar32 < 6.2831855) << 0x1f |
                     (uint)(fVar32 == 6.2831855) << 0x1e;
            uVar2 = uVar16 | (uint)NAN(fVar32) << 0x1c;
            bVar1 = (byte)(uVar16 >> 0x18);
            if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar2 >> 0x1c) & 1))
            goto LAB_0009ad9e;
          }
LAB_0009aa52:
          uVar2 = uVar2 & 0xfffffff;
          if (fVar32 < 0.0) {
            fVar39 = floorf(-fVar32 / 6.2831855);
            fVar32 = fVar32 + (fVar39 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar32 = unaff_s16 + 1.5707964 + 3.1415927;
          uVar16 = uVar2 | (uint)(fVar32 < 6.2831855) << 0x1f | (uint)(fVar32 == 6.2831855) << 0x1e;
          uVar2 = uVar16 | (uint)NAN(fVar32) << 0x1c;
          bVar1 = (byte)(uVar16 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar2 >> 0x1c) & 1))
          goto LAB_0009aa52;
LAB_0009ad9e:
          fVar39 = floorf(fVar32 / 6.2831855);
          fVar32 = fVar32 - fVar39 * 6.2831855;
        }
        unaff_s16 = fVar32 - 3.1415927;
      }
LAB_0009aa66:
      pfVar7 = (float *)(local_674);
      ppppppuVar42 = (undefined4 ******)((undefined4 ******)0xff7fffff);
      fVar32 = -(unaff_s16 * 57.29578);
      uVar2 = uVar2 & 0xfffffff;
      ppppppuVar9 = (undefined4 ******)(ppppppuVar42);
      if (fVar32 == 0.0) {
        ppppppuVar43 = (undefined4 ******)((undefined4 ******)0x7f7fffff);
        ppppppuVar44 = (undefined4 ******)(ppppppuVar43);
        do {
          ppppppuVar27 = (undefined4 ******)(BITCAST(undefined4 ******, pfVar7[1]));
          pfVar12 = (float *)(pfVar7 + 3);
          ppppppuVar30 = (undefined4 ******)(BITCAST(undefined4 ******, pfVar7[2]));
          if (BITCAST(float, ppppppuVar27) < BITCAST(float, ppppppuVar44)) {
            ppppppuVar44 = (undefined4 ******)(ppppppuVar27);
          }
          if (BITCAST(float, ppppppuVar9) < BITCAST(float, ppppppuVar27)) {
            ppppppuVar9 = (undefined4 ******)(ppppppuVar27);
          }
          if (BITCAST(float, ppppppuVar30) < BITCAST(float, ppppppuVar43)) {
            ppppppuVar43 = (undefined4 ******)(ppppppuVar30);
          }
          if (BITCAST(float, ppppppuVar42) < BITCAST(float, ppppppuVar30)) {
            ppppppuVar42 = (undefined4 ******)(ppppppuVar30);
          }
          pfVar7 = (float *)(pfVar12);
        } while (local_674 + 0x438 != pfVar12);
      }
      else {
        ppppppuVar43 = (undefined4 ******)((undefined4 ******)0x7f7fffff);
        iVar17 = 0;
        pfVar12 = (float *)(local_674 + 0xf);
        ppppppuVar44 = (undefined4 ******)(ppppppuVar43);
        do {
          fVar34 = pfVar12[-0xf];
          HintPreloadData(pfVar12);
          fVar39 = BITCAST(float, VCVT_S32_TO_F32(0x5a - iVar17,(byte)(uVar2 >> 0x16) & 3));
          sincos(((double)(fVar39 + fVar32) * 3.141592653589793) / 180.0,&local_6a8,&local_6b0);
          iVar19 = 0x59 - iVar17;
          fVar23 = pfVar12[-0xc];
          iVar17 = iVar17 + 2;
          fVar39 = BITCAST(float, VCVT_S32_TO_F32(iVar19,(byte)(uVar2 >> 0x16) & 3));
          ppppppuVar27 = (undefined4 ******)(BITCAST(undefined4 ******, (float)(local_6b0 * (double)fVar34)));
          ppppppuVar30 = (undefined4 ******)(BITCAST(undefined4 ******, (float)(local_6a8 * (double)fVar34)));
          uVar2 = uVar2 & 0xfffffff;
          if (BITCAST(float, ppppppuVar27) < BITCAST(float, ppppppuVar44)) {
            ppppppuVar44 = (undefined4 ******)(ppppppuVar27);
          }
          if (BITCAST(float, ppppppuVar9) < BITCAST(float, ppppppuVar27)) {
            ppppppuVar9 = (undefined4 ******)(ppppppuVar27);
          }
          if (BITCAST(float, ppppppuVar30) < BITCAST(float, ppppppuVar43)) {
            ppppppuVar43 = (undefined4 ******)(ppppppuVar30);
          }
          if (BITCAST(float, ppppppuVar42) < BITCAST(float, ppppppuVar30)) {
            ppppppuVar42 = (undefined4 ******)(ppppppuVar30);
          }
          sincos(((double)(fVar39 + fVar32) * 3.141592653589793) / 180.0,&local_6a8,&local_6b0);
          ppppppuVar27 = (undefined4 ******)(BITCAST(undefined4 ******, (float)(local_6b0 * (double)fVar23)));
          ppppppuVar30 = (undefined4 ******)(BITCAST(undefined4 ******, (float)(local_6a8 * (double)fVar23)));
          uVar2 = uVar2 & 0xfffffff;
          if (BITCAST(float, ppppppuVar27) < BITCAST(float, ppppppuVar44)) {
            ppppppuVar44 = (undefined4 ******)(ppppppuVar27);
          }
          if (BITCAST(float, ppppppuVar9) < BITCAST(float, ppppppuVar27)) {
            ppppppuVar9 = (undefined4 ******)(ppppppuVar27);
          }
          if (BITCAST(float, ppppppuVar30) < BITCAST(float, ppppppuVar43)) {
            ppppppuVar43 = (undefined4 ******)(ppppppuVar30);
          }
          if (BITCAST(float, ppppppuVar42) < BITCAST(float, ppppppuVar30)) {
            ppppppuVar42 = (undefined4 ******)(ppppppuVar30);
          }
          pfVar12 = (float *)(pfVar12 + 6);
        } while (iVar17 != 0x166);
        pfVar12 = (float *)(pfVar7 + 0x432);
        iVar17 = -0x10c;
        do {
          fVar39 = BITCAST(float, VCVT_S32_TO_F32(iVar17,(byte)(uVar2 >> 0x16) & 3));
          fVar23 = *pfVar12;
          pfVar12 = (float *)(pfVar12 + 3);
          iVar17 = iVar17 + -1;
          sincos(((double)(fVar39 + fVar32) * 3.141592653589793) / 180.0,&local_6a8,&local_6b0);
          ppppppuVar27 = (undefined4 ******)(BITCAST(undefined4 ******, (float)(local_6b0 * (double)fVar23)));
          ppppppuVar30 = (undefined4 ******)(BITCAST(undefined4 ******, (float)(local_6a8 * (double)fVar23)));
          uVar2 = uVar2 & 0xfffffff;
          if (BITCAST(float, ppppppuVar27) < BITCAST(float, ppppppuVar44)) {
            ppppppuVar44 = (undefined4 ******)(ppppppuVar27);
          }
          if (BITCAST(float, ppppppuVar9) < BITCAST(float, ppppppuVar27)) {
            ppppppuVar9 = (undefined4 ******)(ppppppuVar27);
          }
          if (BITCAST(float, ppppppuVar30) < BITCAST(float, ppppppuVar43)) {
            ppppppuVar43 = (undefined4 ******)(ppppppuVar30);
          }
          if (BITCAST(float, ppppppuVar42) < BITCAST(float, ppppppuVar30)) {
            ppppppuVar42 = (undefined4 ******)(ppppppuVar30);
          }
        } while (pfVar7 + 0x438 != pfVar12);
      }
      local_620 = (undefined4 ******)(ppppppuVar44);
      local_618 = (undefined4 ******)(ppppppuVar43);
      local_614 = (undefined4 ******)(ppppppuVar42);
      local_61c = (undefined4 ******)(ppppppuVar9);
      bVar21 = FUN_00097714((float *)((float *)local_6fc));
      if (bVar21) {
        FUN_00099cc4((undefined4)(local_620),(undefined4)(local_61c),(undefined4)(local_618),(undefined4)(local_614),(undefined4 *)(&local_668));
        sincosf(unaff_s16,&local_6b4,&local_6b8);
        ceres_24f8a8((undefined4 *)(auStack_684),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc")
                     ,(undefined4)(0x455));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_684)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"iec, corner=(",0xd);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_664));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_660));
        std____ostream_insert_char_std__char_traits_char(poVar3,", ",2);
        poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_668));
        std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
        ceres_24ff84((undefined4 *)(auStack_684));
        fVar39 = BITCAST(float, local_61c) - BITCAST(float, local_620);
        fVar32 = BITCAST(float, local_614) - BITCAST(float, local_618);
        switch(local_668) {
        case 0:
          if (fVar39 < fVar32) goto switchD_0009ad50_default;
          fVar32 = unaff_s16 + 1.5707964 + 3.1415927;
          if (6.2831855 < fVar32) goto LAB_0009b23e;
          goto LAB_0009ae1a;
        case 1:
          if (fVar32 <= fVar39) {
            fVar32 = (unaff_s16 - 1.5707964) + 3.1415927;
            if (6.2831855 < fVar32) goto LAB_0009b276;
LAB_0009b1e6:
            if (fVar32 < 0.0) {
              fVar39 = floorf(-fVar32 / 6.2831855);
              fVar32 = fVar32 + (fVar39 + 1.0) * 6.2831855;
            }
LAB_0009b208:
            unaff_s16 = fVar32 - 3.1415927;
            goto switchD_0009ad50_default;
          }
          dVar31 = (double)unaff_s16;
          dVar25 = 3.141592653589793;
          goto LAB_0009ae58;
        case 2:
          if (fVar39 < fVar32) {
            fVar32 = unaff_s16 + 3.1415927;
joined_r0x0009b1e4:
            fVar32 = fVar32 + 3.1415927;
            if (fVar32 <= 6.2831855) goto LAB_0009b1e6;
LAB_0009b276:
            fVar39 = floorf(fVar32 / 6.2831855);
            fVar32 = fVar32 - fVar39 * 6.2831855;
            goto LAB_0009b208;
          }
          fVar32 = unaff_s16 - 1.5707964;
          break;
        case 3:
          if (fVar32 <= fVar39) {
            fVar32 = unaff_s16 + 1.5707964;
            goto joined_r0x0009b1e4;
          }
          fVar32 = unaff_s16 + 3.1415927;
          break;
        default:
          goto switchD_0009ad50_default;
        }
        fVar32 = fVar32 + 3.1415927;
        if (fVar32 <= 6.2831855) {
LAB_0009ae1a:
          if (fVar32 < 0.0) {
            fVar39 = floorf(-fVar32 / 6.2831855);
            fVar32 = fVar32 + (fVar39 + 1.0) * 6.2831855;
          }
        }
        else {
LAB_0009b23e:
          fVar39 = floorf(fVar32 / 6.2831855);
          fVar32 = fVar32 - fVar39 * 6.2831855;
        }
        dVar31 = 3.141592653589793;
        unaff_s16 = fVar32 - 3.1415927;
        dVar25 = (double)unaff_s16;
LAB_0009ae58:
        sincos(dVar25 + dVar31,&local_6a8,&local_6b0);
      }
switchD_0009ad50_default:
      lVar47 = FUN_0004be44();
      ceres_24f8a8((undefined4 *)(auStack_68c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc")
                   ,(undefined4)(0x482));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68c)));
      std____ostream_insert_char_std__char_traits_char
                (poVar3,"parallel: calc_left_top_if_iec, t=",0x22);
      uVar48 = __aeabi_uldivmod(lVar47 - lVar46,1000);
      std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar48 >> 0x20),poVar3));
      ceres_24ff84((undefined4 *)(auStack_68c));
      if (local_650 != (uint ******)0x0) {
        operator_delete(local_650);
      }
    }
    if (local_65c != (float *)0x0) {
      operator_delete(local_65c);
    }
    if (local_674 != (float *)0x0) {
      operator_delete(local_674);
    }
    if (bVar21 == false) goto LAB_00099f6a;
  }
  goto LAB_0009a624;
LAB_0009a38e:
  ceres_24f8a8((undefined4 *)(auStack_68c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x4f8));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"I=",2);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3," ,len_i=",8);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)pfVar4[-9]));
  std____ostream_insert_char_std__char_traits_char(poVar3," ,length_sum=",0xd);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar23));
  std____ostream_insert_char_std__char_traits_char(poVar3," ,is_valid=",0xb);
  std__ostream___M_insert_bool(SUB41(poVar3,0));
  ceres_24ff84((undefined4 *)(auStack_68c));
  if (pfVar10 != pfVar7) {
    if (pfVar10 != (float *)0x0) {
      *pfVar10 = fVar23;
      pfVar10[1] = fVar39;
      *(undefined1 *)(pfVar10 + 2) = uVar18;
    }
    pfVar10 = (float *)(pfVar10 + 3);
    goto LAB_0009a42c;
  }
  sVar15 = (int)pfVar10 - (int)local_6e4;
  iVar17 = (int)sVar15 >> 2;
  uVar2 = iVar17 * -0x55555555;
  if (uVar2 == 0) {
    uVar16 = 0xc;
LAB_0009a87e:
    pfVar6 = (float *)(operator_new(uVar16));
    pfVar7 = (float *)((float *)((int)pfVar6 + uVar16));
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || (0x15555555 < (uint)(iVar17 * 0x55555556))) {
      uVar16 = 0xfffffffc;
      goto LAB_0009a87e;
    }
    if (iVar17 * 0x55555556 != 0) {
      uVar16 = iVar17 << 3;
      goto LAB_0009a87e;
    }
    pfVar6 = (float *)((float *)0x0);
    pfVar7 = (float *)((float *)0x0);
  }
  pfVar10 = (float *)((float *)((int)pfVar6 + sVar15));
  if (pfVar10 != (float *)0x0) {
    *pfVar10 = fVar23;
    pfVar10[1] = fVar39;
    *(undefined1 *)(pfVar10 + 2) = uVar18;
  }
  if (uVar2 == 0) {
    pfVar10 = (float *)((float *)(sVar15 + 0xc + (int)pfVar6));
    if (local_6e4 != (float *)0x0) goto LAB_0009a8a8;
  }
  else {
    pfVar6 = (float *)(memmove(pfVar6,local_6e4,sVar15));
    pfVar10 = (float *)((float *)(sVar15 + 0xc + (int)pfVar6));
LAB_0009a8a8:
    operator_delete(local_6e4);
  }
  local_6e4 = (float *)(pfVar6);
LAB_0009a42c:
  fVar39 = BITCAST(float, (BITCAST(int, fVar39) + 1));
  pfVar4 = (float *)(pfVar4 + 9);
  if (fVar39 == fVar32) goto code_r0x0009a436;
  goto LAB_0009a25e;
code_r0x0009a436:
  if (pfVar10 == local_6e4) {
LAB_0009a4fe:
    fVar32 = local_6e4[1];
    fVar39 = *local_6e4;
  }
  else {
    iVar17 = ((int)pfVar10 - (int)local_6e4 >> 2) * -0x55555555;
    FUN_000982f0((float *)(local_6e4),(float *)(pfVar10),(int)((0x1f - LZCOUNT(iVar17)) * 2),(undefined4)(0));
    if ((int)pfVar10 - (int)local_6e4 < 0xcc) {
      FUN_00097fd4((float *)(local_6e4),(float *)(pfVar10));
    }
    else {
      pfVar7 = (float *)(local_6e4 + 0x30);
      FUN_00097fd4((float *)(local_6e4),(float *)(pfVar7));
      if (pfVar10 != pfVar7) {
        pfVar12 = (float *)(local_6e4 + 0x42);
        do {
          HintPreloadData(pfVar12);
          local_620 = (undefined4 ******)(BITCAST(undefined4 ******, pfVar12[-0x12]));
          local_61c = (undefined4 ******)(BITCAST(undefined4 ******, pfVar12[-0x11]));
          local_618 = (undefined4 ******)(BITCAST(undefined4 ******, pfVar12[-0x10]));
          fVar32 = pfVar12[-0x12];
          if (fVar32 <= pfVar7[-3]) {
            pfVar4 = (float *)(pfVar7);
          }
          else {
            pfVar6 = (float *)(pfVar7 + -3);
            do {
              pfVar4 = (float *)(pfVar6);
              pfVar4[3] = *pfVar4;
              pfVar4[4] = pfVar4[1];
              pfVar4[5] = pfVar4[2];
              pfVar6 = (float *)(pfVar4 + -3);
            } while (pfVar4[-3] < fVar32);
          }
          pfVar7 = (float *)(pfVar7 + 3);
          pfVar12 = (float *)(pfVar12 + 3);
          *pfVar4 = BITCAST(float, local_620);
          pfVar4[1] = BITCAST(float, local_61c);
          pfVar4[2] = BITCAST(float, local_618);
        } while (pfVar10 != pfVar7);
      }
    }
    if (iVar17 == 0) goto LAB_0009a4fe;
    if (*(char *)(local_6e4 + 2) == '\0') {
      iVar19 = 0;
      pfVar12 = (float *)(local_6e4);
      do {
        iVar19 = iVar19 + 1;
        if (iVar19 == iVar17) goto LAB_0009a4fe;
        pfVar4 = (float *)(pfVar12 + 5);
        pfVar7 = (float *)(pfVar12 + 3);
        pfVar12 = (float *)(pfVar12 + 3);
      } while (*(char *)pfVar4 == '\0');
    }
    else {
      pfVar7 = (float *)(local_6e4);
    }
    fVar32 = pfVar7[1];
    fVar39 = *pfVar7;
  }
  ceres_24f8a8((undefined4 *)(auStack_684),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x510));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_684)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"Best_index=",0xb);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3," ,max_len=",10);
  std__ostream___M_insert_double((double)fVar39);
  ceres_24ff84((undefined4 *)(auStack_684));
  ppppppuVar13 = (uint ******)(local_650 + BITCAST(int, fVar32) * 4);
  local_620 = (undefined4 ******)((undefined4 ******)*ppppppuVar13);
  local_61c = (undefined4 ******)((undefined4 ******)ppppppuVar13[1]);
  local_618 = (undefined4 ******)((undefined4 ******)ppppppuVar13[2]);
  local_614 = (undefined4 ******)((undefined4 ******)ppppppuVar13[3]);
  ceres_24f8a8((undefined4 *)(auStack_67c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x530));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_67c)));
  std____ostream_insert_char_std__char_traits_char(poVar3," wall_line_valid=",0x11);
  std__ostream___M_insert_bool(SUB41(poVar3,0));
  ceres_24ff84((undefined4 *)(auStack_67c));
  local_674 = (float *)((float *)FUN_00098a08(fVar38,(float *)((float *)local_6fc)));
  lVar47 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(&local_65c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x543));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_65c)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"parallel: calc_left_top_if_near_wall, t=",0x28);
  uVar48 = __aeabi_uldivmod(lVar47 - lVar46,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar48 >> 0x20),poVar3));
  ceres_24ff84((undefined4 *)(&local_65c));
  if (local_6c8 != (float *)0x0) {
    operator_delete(local_6c8);
  }
  operator_delete(local_6e4);
  if (local_638 != (uint ******)0x0) {
    operator_delete(local_638);
  }
  unaff_s16 = extraout_s2;
  if (local_650 != (uint ******)0x0) {
    operator_delete(local_650);
  }
LAB_0009a624:
  bVar21 = true;
  sincosf(unaff_s16 + 1.5707964,&local_6b4,&local_6b8);
  FUN_000980a8(unaff_s16,fVar38,fVar26,(float *)(param_2),(float *)(param_3),(float *)(param_4));
LAB_0009a66c:
  lVar46 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(local_6fc),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x5a8));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_6fc)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"CalcParallelPosition, t=",0x18);
  uVar48 = __aeabi_uldivmod(lVar46 - lVar45,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar48 >> 0x20),poVar3));
  ceres_24ff84((undefined4 *)(local_6fc));
  return bVar21;
}

