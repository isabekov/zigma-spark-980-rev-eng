/* REVIEW(float-cast): pcode has 106 int->float and 7 float->int reinterpret casts; rewrote 122 and 6 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00115cb8(int param_1,int *param_2,int *param_3,float *param_4,int param_5,int *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int *******pppppppiVar8;
  ostream *poVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  float *****pppppfVar15;
  void *pvVar16;
  int iVar17;
  float ******ppppppfVar18;
  float *pfVar19;
  float ******ppppppfVar20;
  float *****pppppfVar21;
  float *******pppppppfVar22;
  float *******pppppppfVar23;
  float *****pppppfVar24;
  void *__src;
  void *pvVar25;
  int iVar26;
  int iVar27;
  int *******pppppppiVar28;
  int iVar29;
  uint uVar30;
  float *******pppppppfVar31;
  float *******pppppppfVar32;
  float *****__src_00;
  undefined4 *puVar33;
  int iVar34;
  int *piVar35;
  float *******pppppppfVar36;
  uint uVar37;
  undefined4 *puVar38;
  int iVar39;
  undefined4 uVar40;
  float *******pppppppfVar41;
  int iVar42;
  float ******ppppppfVar43;
  float *******unaff_r10;
  float *******pppppppfVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  undefined4 uVar48;
  int iVar49;
  float *****pppppfVar50;
  bool bVar51;
  bool bVar52;
  float fVar53;
  float ****ppppfVar54;
  float ****ppppfVar55;
  float ****ppppfVar56;
  float fVar57;
  float ****ppppfVar58;
  float fVar59;
  float fVar60;
  float ******ppppppfVar61;
  float ****ppppfVar62;
  float ****ppppfVar63;
  float fVar64;
  float ****ppppfVar65;
  float ****ppppfVar66;
  undefined8 unaff_d9;
  float ****ppppfVar67;
  longlong unaff_d10;
  float fVar68;
  int local_830;
  int local_82c;
  int local_814;
  int local_80c;
  float *******local_800;
  uint local_7fc;
  int local_7f8;
  undefined4 auStack_7e0 [2];
  undefined4 auStack_7d8 [2];
  undefined4 auStack_7d0 [2];
  undefined4 auStack_7c8 [2];
  float *******local_7c0;
  float *******pppppppfStack_7bc;
  undefined4 auStack_7b8 [2];
  undefined4 auStack_7b0 [2];
  undefined4 auStack_7a8 [2];
  undefined4 auStack_7a0 [2];
  undefined4 auStack_798 [2];
  undefined4 auStack_790 [2];
  undefined4 auStack_788 [2];
  undefined4 auStack_780 [2];
  undefined4 *local_778;
  undefined4 *local_774;
  undefined4 *local_770;
  float *******local_76c;
  float *******local_768;
  float *******local_764;
  void *local_760;
  undefined4 *local_75c;
  undefined4 *local_758;
  float *******local_754;
  float *******local_750;
  float *******local_74c;
  float *******local_748;
  float *******local_744;
  float *******local_740;
  float *******local_73c;
  float *******local_738;
  float *******local_734;
  float *******local_730;
  float *******local_72c;
  float *******local_728;
  float *******local_724;
  float *******local_720;
  int *******local_71c;
  int *******local_718;
  undefined4 local_714;
  void *local_710;
  undefined4 local_70c;
  undefined4 local_708;
  float *******local_704;
  float *******local_700;
  float *******local_6fc;
  float ******local_6f8;
  float *******local_47c;
  float *******local_478;
  float *******local_474;
  void *local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined1 auStack_374 [648];
  float ****local_ec;
  float ****local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  uint local_c0;
  undefined1 auStack_bc [96];
  undefined1 local_5c;
  undefined1 local_5b;
  
  pvVar25 = (void *)((void *)((ulonglong)unaff_d10 >> 0x20));
  if ((param_5 < 0) || ((param_3[1] - *param_3 >> 2) * -0x57403d5d <= param_5)) {
    ceres_24f8a8((undefined4 *)(&local_47c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1089));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_47c)));
    std____ostream_insert_char_std__char_traits_char(poVar9,"split_room fail, index=",0x17);
    poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,param_5));
    std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
    std__ostream___M_insert_unsigned_long((ulong)poVar9);
    iVar29 = -1;
    ceres_24ff84((undefined4 *)(&local_47c));
    goto LAB_00115d52;
  }
  __src = (void *)((void *)(param_5 * 0x42c + *param_3));
  iVar29 = *(int *)((int)__src + 4);
  local_778 = (undefined4 *)((undefined4 *)0x0);
  local_774 = (undefined4 *)((undefined4 *)0x0);
  local_770 = (undefined4 *)((undefined4 *)0x0);
  uVar30 = iVar29 * 8;
  puVar33 = (undefined4 *)((undefined4 *)((int)uVar30 >> 3));
  puVar10 = (undefined4 *)(puVar33);
  if (uVar30 != 0) {
    if (&DAT_1fffffff < puVar33) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar10 = (undefined4 *)(operator_new(uVar30));
  }
  puVar38 = (undefined4 *)(puVar10 + iVar29 * 2);
  local_778 = (undefined4 *)(puVar10);
  local_770 = (undefined4 *)(puVar38);
  if (puVar33 != (undefined4 *)0x0) {
    memmove(puVar10,(void *)((int)__src + 8),uVar30);
  }
  local_774 = (undefined4 *)(puVar38);
  FUN_0010e308((undefined4)(param_1),(int *)(param_2),(int *)((int *)&local_778));
  iVar29 = (int)local_774 - (int)local_778 >> 3;
  if (0 < iVar29) {
    fVar59 = 0.0;
    if (iVar29 < 5) {
      iVar17 = 0;
      iVar42 = 0;
    }
    else {
      puVar10 = (undefined4 *)(local_778 + 0x1b);
      iVar45 = 0x18;
      iVar47 = 1;
      iVar17 = 0;
      do {
        iVar34 = iVar47 << 3;
        pfVar19 = (float *)((float *)(puVar10 + -0x1b));
        pfVar1 = (float *)((float *)(puVar10 + -0x1a));
        iVar39 = iVar45 + -8;
        if (iVar29 == iVar47) {
          iVar34 = 0;
        }
        pfVar2 = (float *)((float *)(puVar10 + -0x18));
        pfVar3 = (float *)((float *)(puVar10 + -0x19));
        iVar47 = iVar47 + 4;
        if (iVar29 == iVar17 + 2) {
          iVar39 = 0;
        }
        iVar46 = iVar45;
        if (iVar29 == iVar17 + 3) {
          iVar46 = 0;
        }
        iVar17 = iVar17 + 4;
        iVar42 = iVar17 * 8;
        iVar45 = iVar45 + 0x20;
        iVar49 = iVar42;
        if (iVar29 == iVar17) {
          iVar49 = 0;
        }
        pfVar4 = (float *)((float *)(puVar10 + -0x16));
        pfVar5 = (float *)((float *)(puVar10 + -0x17));
        pfVar6 = (float *)((float *)(puVar10 + -0x14));
        pfVar7 = (float *)((float *)(puVar10 + -0x15));
        HintPreloadData(puVar10);
        puVar10 = (undefined4 *)(puVar10 + 8);
        fVar59 = fVar59 + (*(float *)(iVar34 + (int)local_778) - *pfVar19) *
                          (((float *)(iVar34 + (int)local_778))[1] + *pfVar1) +
                 (*pfVar2 + ((float *)(iVar39 + (int)local_778))[1]) *
                 (*(float *)(iVar39 + (int)local_778) - *pfVar3) +
                 (*pfVar4 + ((float *)(iVar46 + (int)local_778))[1]) *
                 (*(float *)(iVar46 + (int)local_778) - *pfVar5) +
                 (*pfVar6 + ((float *)(iVar49 + (int)local_778))[1]) *
                 (*(float *)(iVar49 + (int)local_778) - *pfVar7);
      } while (iVar47 < iVar29 + -3);
    }
    pfVar19 = (float *)((float *)(iVar42 + (int)local_778));
    do {
      iVar17 = iVar17 + 1;
      puVar11 = (undefined1 *)((undefined1 *)((8 - (int)local_778) + (int)pfVar19));
      if (iVar29 == iVar17) {
        puVar11 = (undefined1 *)((undefined1 *)0x0);
      }
      fVar59 = fVar59 + (pfVar19[1] + *(float *)((int)(puVar11 + (int)local_778) + 4)) *
                        (*(float *)(puVar11 + (int)local_778) - *pfVar19);
      pfVar19 = (float *)(pfVar19 + 2);
    } while (iVar17 < iVar29);
    if ((local_778 != local_774 && 0.0 < fVar59) && (local_778 < local_774 + -2)) {
      puVar10 = (undefined4 *)(local_774 + -4);
      puVar33 = (undefined4 *)(local_778);
      do {
        uVar48 = *puVar33;
        uVar40 = puVar33[1];
        uVar12 = puVar10[2];
        puVar33[1] = puVar10[3];
        *puVar33 = uVar12;
        puVar10[2] = uVar48;
        puVar10[3] = uVar40;
        bVar51 = puVar33 + 2 < puVar10;
        puVar10 = (undefined4 *)(puVar10 + -2);
        puVar33 = (undefined4 *)(puVar33 + 2);
      } while (bVar51);
    }
  }
  pppppppfVar44 = (float *******)((float *******)&local_76c);
  local_714 = 0;
  local_710 = (void *)((void *)0x0);
  local_70c = 0;
  local_708 = 0;
  local_71c = (int *******)((int *******)&local_71c);
  local_718 = (int *******)((int *******)&local_71c);
  FUN_001bdb84((undefined4 *)(pppppppfVar44),(int *)((int *)&local_71c),(undefined4 *)(&local_778),(float *)(param_4));
  ceres_24f8a8((undefined4 *)(&local_73c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x10a1));
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_73c)));
  std____ostream_insert_char_std__char_traits_char(poVar9,"before process split=",0x15);
  std__ostream___M_insert_unsigned_long((ulong)poVar9);
  ceres_24ff84((undefined4 *)(&local_73c));
  uVar30 = ((int)local_768 - (int)local_76c >> 2) * -0x55555555;
  if (uVar30 == 1) {
    local_73c = (float *******)((float *******)0x0);
    local_738 = (float *******)((float *******)0x0);
    local_734 = (float *******)((float *******)0x0);
    FUN_000ca590(0.01,(int *)((int *)&local_778),(int *)((int *)&local_73c),(float *)((float *)0x0),(int)(0),(char)('\0'));
    pppppppfVar23 = (float *******)(local_738);
    fVar59 = 3.4028235e+38;
    fVar60 = fVar59;
    if (local_73c != local_738) {
      pppppppfVar31 = (float *******)(local_73c);
      while( true ) {
        fVar57 = hypotf(BITCAST(float, *pppppppfVar31) - *param_4,BITCAST(float, pppppppfVar31[1]) - param_4[1]);
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar57);
        fVar53 = hypotf(BITCAST(float, *pppppppfVar31) - param_4[2],BITCAST(float, pppppppfVar31[1]) - param_4[3]);
        if (fVar57 < fVar60) {
          unaff_r10 = (float *******)((float *******)*pppppppfVar31);
          unaff_d9 = CONCAT44(pppppppfVar31[1],(int)unaff_d9);
          fVar60 = fVar57;
        }
        if (fVar53 < fVar59) {
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*pppppppfVar31);
          unaff_d10 = ZEXT48(pppppppfVar31[1]) << 0x20;
          fVar59 = fVar53;
        }
        pvVar25 = (void *)((void *)((ulonglong)unaff_d10 >> 0x20));
        if (pppppppfVar23 == pppppppfVar31 + 2) break;
        pppppppfVar31 = (float *******)(pppppppfVar31 + 2);
      }
    }
    ceres_24f8a8((undefined4 *)(&local_748),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x10b5));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_748)));
    std____ostream_insert_char_std__char_traits_char(poVar9,"try close point, dist=",0x16);
    poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar60));
    std____ostream_insert_char_std__char_traits_char(poVar9,",",1);
    std__ostream___M_insert_double((double)fVar59);
    ceres_24ff84((undefined4 *)(&local_748));
    if ((fVar60 < 0.1) && (fVar59 < 0.1)) {
      local_478 = (float *******)((float *******)((ulonglong)unaff_d9 >> 0x20));
      local_474 = (float *******)((float *******)unaff_d9);
      local_47c = (float *******)(unaff_r10);
      local_470 = (void *)(pvVar25);
      FUN_001bdb84((undefined4 *)(&local_730),(int *)((int *)&local_71c),(undefined4 *)(&local_778),(float *)((float *)&local_47c));
      pppppppfVar31 = (float *******)(local_72c);
      pppppppfVar23 = (float *******)(local_730);
      local_704 = (float *******)(local_76c);
      local_700 = (float *******)(local_768);
      local_6fc = (float *******)(local_764);
      local_730 = (float *******)((float *******)0x0);
      local_72c = (float *******)((float *******)0x0);
      local_76c = (float *******)(pppppppfVar23);
      local_768 = (float *******)(pppppppfVar31);
      local_764 = (float *******)(local_728);
      local_728 = (float *******)((float *******)0x0);
      FUN_00107da0((undefined4 *)(&local_704));
      FUN_00107da0((undefined4 *)(&local_730));
    }
    if (local_73c != (float *******)0x0) {
      operator_delete(local_73c);
    }
    uVar30 = ((int)local_768 - (int)local_76c >> 2) * -0x55555555;
  }
  if (uVar30 < 2) {
    iVar29 = -1;
  }
  else {
    local_760 = (void *)((void *)0x0);
    local_75c = (undefined4 *)((undefined4 *)0x0);
    local_758 = (undefined4 *)((undefined4 *)0x0);
    local_730 = (float *******)((float *******)0x0);
    local_72c = (float *******)((float *******)0x0);
    local_728 = (float *******)((float *******)0x0);
    local_724 = (float *******)((float *******)0x0);
    local_720 = (float *******)((float *******)0x0);
    local_754 = (float *******)((float *******)0x0);
    local_750 = (float *******)((float *******)0x0);
    local_74c = (float *******)((float *******)0x0);
    fVar59 = *(float *)(param_1 + 0x1ac);
    if ((int)uVar30 < 1) {
      pppppppfVar36 = (float *******)((float *******)0x0);
      pppppppfVar23 = (float *******)((float *******)0x0);
      pppppppfVar31 = (float *******)((float *******)0x0);
    }
    else {
      iVar29 = 0;
      iVar17 = 0;
      do {
        iVar42 = *(int *)((int)local_76c + iVar29);
        iVar45 = *(int *)((int)local_76c + iVar29 + 4) - iVar42 >> 3;
        if (iVar45 < 1) {
          local_47c = (float *******)((float *******)0x0);
        }
        else {
          fVar57 = 0.0;
          fVar60 = fVar57;
          if (iVar45 < 5) {
            iVar47 = 0;
            iVar34 = 0;
          }
          else {
            iVar39 = iVar42 + 0x6c;
            iVar46 = 0x18;
            iVar49 = 1;
            iVar47 = 0;
            do {
              iVar13 = iVar49 << 3;
              pfVar19 = (float *)((float *)(iVar39 + -0x6c));
              pfVar1 = (float *)((float *)(iVar39 + -0x68));
              if (iVar45 <= iVar49) {
                iVar13 = 0;
              }
              iVar26 = iVar46 + -8;
              if (iVar45 <= iVar47 + 2) {
                iVar26 = 0;
              }
              iVar14 = iVar46;
              if (iVar45 <= iVar47 + 3) {
                iVar14 = 0;
              }
              pfVar2 = (float *)((float *)(iVar39 + -100));
              iVar47 = iVar47 + 4;
              iVar34 = iVar47 * 8;
              iVar49 = iVar49 + 4;
              pfVar3 = (float *)((float *)(iVar39 + -0x60));
              iVar27 = iVar34;
              if (iVar45 <= iVar47) {
                iVar27 = 0;
              }
              iVar46 = iVar46 + 0x20;
              pfVar4 = (float *)((float *)(iVar39 + -0x5c));
              pfVar5 = (float *)((float *)(iVar39 + -0x58));
              pfVar6 = (float *)((float *)(iVar39 + -0x54));
              pfVar7 = (float *)((float *)(iVar39 + -0x50));
              HintPreloadData(iVar39);
              iVar39 = iVar39 + 0x20;
              fVar60 = fVar60 + *pfVar19 * ((float *)(iVar13 + iVar42))[1] +
                       ((float *)(iVar26 + iVar42))[1] * *pfVar2 +
                       ((float *)(iVar14 + iVar42))[1] * *pfVar4 +
                       ((float *)(iVar27 + iVar42))[1] * *pfVar6;
              fVar57 = fVar57 + *pfVar1 * *(float *)(iVar13 + iVar42) +
                       *pfVar3 * *(float *)(iVar26 + iVar42) + *(float *)(iVar14 + iVar42) * *pfVar5
                       + *(float *)(iVar27 + iVar42) * *pfVar7;
            } while (iVar49 < iVar45 + -3);
          }
          pfVar19 = (float *)((float *)(iVar34 + iVar42));
          do {
            iVar47 = iVar47 + 1;
            iVar34 = (8 - iVar42) + (int)pfVar19;
            if (iVar45 <= iVar47) {
              iVar34 = 0;
            }
            fVar60 = fVar60 + *pfVar19 * ((float *)(iVar34 + iVar42))[1];
            fVar57 = fVar57 + *(float *)(iVar34 + iVar42) * pfVar19[1];
            pfVar19 = (float *)(pfVar19 + 2);
          } while (iVar47 < iVar45);
          local_47c = (float *******)((float *******)(ABS(fVar60 - fVar57) * 0.5));
          if (0.0 < BITCAST(float, local_47c)) {
            if (local_75c == local_758) {
              FUN_000347ac((int *)((int *)&local_760),(undefined4 *)(&local_47c));
            }
            else {
              if (local_75c != (undefined4 *)0x0) {
                *local_75c = local_47c;
              }
              local_75c = (undefined4 *)(local_75c + 1);
            }
            pppppppfVar31 = (float *******)(local_724);
            pppppppfVar23 = (float *******)(local_728);
            if (local_728 == local_720) {
              local_7c0 = (float *******)(local_728);
              pppppppfStack_7bc = (float *******)(local_724);
              FUN_00074218((int *)((int *)&local_730),(uint *)((uint *)local_728),(uint)((uint)local_724),
                           (int)((uint)(fVar59 <= BITCAST(float, local_47c))));
            }
            else {
              bVar51 = local_724 == (float *******)0x1f;
              local_724 = (float *******)((float *******)((int)local_724 + 1));
              if (bVar51) {
                local_728 = (float *******)(local_728 + 1);
                local_724 = (float *******)((float *******)0x0);
              }
              uVar30 = 1 << ((uint)pppppppfVar31 & 0xff);
              ppppppfVar18 = (float ******)(*pppppppfVar23);
              if (fVar59 <= BITCAST(float, local_47c)) {
                ppppppfVar18 = (float ******)((float ******)(uVar30 | (uint)ppppppfVar18));
              }
              else {
                ppppppfVar18 = (float ******)((float ******)((uint)ppppppfVar18 & ~uVar30));
              }
              *pppppppfVar23 = (float ******)(ppppppfVar18);
            }
            pppppppfVar23 = (float *******)(local_750);
            piVar35 = (int *)((int *)((int)local_76c + iVar29));
            if (local_750 == local_74c) {
              FUN_00109750((undefined4 *)(&local_754),(int *)(piVar35));
            }
            else {
              pppppppfVar31 = (float *******)((float *******)0x0);
              if (local_750 != (float *******)0x0) {
                iVar45 = piVar35[1];
                iVar42 = *piVar35;
                *local_750 = (float ******)((float ******)0x0);
                local_750[1] = (float ******)((float ******)0x0);
                uVar30 = iVar45 - iVar42;
                local_750[2] = (float ******)((float ******)0x0);
                ppppppfVar18 = (float ******)((float ******)0x0);
                if ((int)uVar30 >> 3 != 0) {
                  if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  ppppppfVar18 = (float ******)(operator_new(uVar30));
                }
                *pppppppfVar23 = (float ******)(ppppppfVar18);
                pppppppfVar23[2] = (float ******)((float ******)(uVar30 + (int)ppppppfVar18));
                pppppppfVar23[1] = (float ******)(ppppppfVar18);
                uVar30 = piVar35[1] - *piVar35;
                if (uVar30 >> 3 != 0) {
                  ppppppfVar18 = (float ******)(memmove(ppppppfVar18,(void *)*piVar35,uVar30));
                }
                pppppppfVar23[1] = (float ******)((float ******)((int)ppppppfVar18 + uVar30));
                pppppppfVar31 = (float *******)(local_750);
              }
              local_750 = (float *******)(pppppppfVar31 + 3);
            }
          }
        }
        ceres_24f8a8((undefined4 *)(auStack_7e0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x10d3));
        poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7e0)));
        std____ostream_insert_char_std__char_traits_char(poVar9,"area[",5);
        poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,iVar17));
        std____ostream_insert_char_std__char_traits_char(poVar9,"]=",2);
        std__ostream___M_insert_double((double)BITCAST(float, local_47c));
        iVar17 = iVar17 + 1;
        ceres_24ff84((undefined4 *)(auStack_7e0));
        iVar29 = iVar29 + 0xc;
      } while (iVar17 < ((int)local_768 - (int)local_76c >> 2) * -0x55555555);
      pppppppfVar23 = (float *******)(local_750);
      pppppppfVar31 = (float *******)(local_754);
      pppppppfVar36 = (float *******)(local_74c);
    }
    uVar30 = 0;
    local_754 = (float *******)(local_76c);
    local_750 = (float *******)(local_768);
    local_74c = (float *******)(local_764);
    pppppppfVar32 = (float *******)(local_730);
    pppppppfVar22 = (float *******)(local_72c);
    while (pppppppfVar22 != local_724 || pppppppfVar32 != local_728) {
      if ((1 << ((uint)pppppppfVar22 & 0xff) & (uint)*pppppppfVar32) != 0) {
        uVar30 = uVar30 + 1;
      }
      bVar51 = pppppppfVar22 == (float *******)0x1f;
      pppppppfVar22 = (float *******)((float *******)((int)pppppppfVar22 + 1));
      if (bVar51) {
        pppppppfVar22 = (float *******)((float *******)0x0);
        pppppppfVar32 = (float *******)(pppppppfVar32 + 1);
      }
    }
    local_76c = (float *******)(pppppppfVar31);
    local_768 = (float *******)(pppppppfVar23);
    local_764 = (float *******)(pppppppfVar36);
    ceres_24f8a8((undefined4 *)(auStack_7d8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x10d8));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7d8)));
    std____ostream_insert_char_std__char_traits_char(poVar9,"satisfy area thres=",0x13);
    poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
    std____ostream_insert_char_std__char_traits_char(poVar9,", count=",8);
    std__ostream___M_insert_unsigned_long((ulong)poVar9);
    ceres_24ff84((undefined4 *)(auStack_7d8));
    if (1 < (int)uVar30) {
      local_7fc = ((int)local_768 - (int)local_76c >> 2) * -0x55555555;
      if (uVar30 < local_7fc) {
        iVar29 = (int)local_75c - (int)local_760;
        pppppppfVar23 = (float *******)(local_730);
        pppppppfVar31 = (float *******)(local_76c);
        if (3 < iVar29) {
          uVar30 = 0;
          do {
            while( true ) {
              pppppppfVar36 =
                   (float *******)((float *******)(1 << (uVar30 & 0x1f) & (uint)pppppppfVar23[uVar30 >> 5]));
              if (pppppppfVar36 != (float *******)0x0) break;
              if (iVar29 < 4) goto LAB_00116468;
              uVar37 = 0;
              do {
                if (uVar37 != uVar30) {
                  if ((1 << (uVar37 & 0x1f) & (uint)pppppppfVar23[uVar37 >> 5]) != 0) {
                    local_704 = (float *******)(pppppppfVar36);
                    local_700 = (float *******)(pppppppfVar36);
                    local_6fc = (float *******)(pppppppfVar36);
                    local_47c = (float *******)(pppppppfVar36);
                    local_478 = (float *******)(pppppppfVar36);
                    local_474 = (float *******)(pppppppfVar36);
                    iVar29 = FUN_0010d9b4((int)(param_1),(int *)((int *)(pppppppfVar31 + uVar30 * 3)),
                                          (int *)((int *)(pppppppfVar31 + uVar37 * 3)),(int *)((int *)&local_704),
                                          (undefined4 *)(&local_47c));
                    pppppppfVar23 = (float *******)(local_478);
                    if (iVar29 != 0) {
                      ceres_24f8a8((undefined4 *)(auStack_7c8),
                                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                   ,(undefined4)(0x10e6));
                      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7c8)));
                      std____ostream_insert_char_std__char_traits_char(poVar9," merge ",7);
                      poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,uVar30));
                      std____ostream_insert_char_std__char_traits_char(poVar9," into ",6);
                      std__ostream__operator(poVar9,uVar37);
                      ceres_24ff84((undefined4 *)(auStack_7c8));
                      FUN_000b44f8((int *)((int *)(local_76c + uVar37 * 3)),(int *)((int *)&local_704));
                      FUN_00107da0((undefined4 *)(&local_47c));
                      if (local_704 != (float *******)0x0) {
                        operator_delete(local_704);
                      }
                      iVar29 = (int)local_75c - (int)local_760;
                      pppppppfVar23 = (float *******)(local_730);
                      pppppppfVar31 = (float *******)(local_76c);
                      goto LAB_00116724;
                    }
                    pppppppfVar31 = (float *******)(local_47c);
                    if (local_47c != local_478) {
                      do {
                        if (*pppppppfVar31 != (float ******)0x0) {
                          operator_delete(*pppppppfVar31);
                        }
                        pppppppfVar31 = (float *******)(pppppppfVar31 + 3);
                      } while (pppppppfVar23 != pppppppfVar31);
                      pppppppfVar23 = (float *******)(local_47c);
                    }
                    if (pppppppfVar23 != (float *******)0x0) {
                      operator_delete(pppppppfVar23);
                    }
                    if (local_704 != (float *******)0x0) {
                      operator_delete(local_704);
                    }
                    iVar29 = (int)local_75c - (int)local_760;
                    pppppppfVar23 = (float *******)(local_730);
                    pppppppfVar31 = (float *******)(local_76c);
                  }
                }
                uVar37 = uVar37 + 1;
              } while ((int)uVar37 < iVar29 >> 2);
              uVar30 = uVar30 + 1;
              if (iVar29 >> 2 <= (int)uVar30) goto LAB_00116468;
            }
LAB_00116724:
            uVar30 = uVar30 + 1;
          } while ((int)uVar30 < iVar29 >> 2);
        }
LAB_00116468:
        pppppppfVar36 = (float *******)((float *******)0x0);
        local_47c = (float *******)((float *******)0x0);
        local_478 = (float *******)((float *******)0x0);
        local_474 = (float *******)((float *******)0x0);
        iVar29 = (int)local_728 - (int)pppppppfVar23;
        iVar17 = (int)local_724 - (int)local_72c;
        if (iVar17 + iVar29 * 8 < 1) {
          pppppppfVar22 = (float *******)((float *******)0x0);
        }
        else {
          pppppppfVar22 = (float *******)((float *******)0x0);
          uVar30 = 0;
          do {
            if ((1 << (uVar30 & 0x1f) & (uint)pppppppfVar23[uVar30 >> 5]) != 0) {
              if (pppppppfVar22 == pppppppfVar36) {
                FUN_00109750((undefined4 *)(&local_47c),(int *)((int *)(pppppppfVar31 + uVar30 * 3)));
                iVar29 = (int)local_728 - (int)local_730;
                iVar17 = (int)local_724 - (int)local_72c;
                pppppppfVar23 = (float *******)(local_730);
                pppppppfVar36 = (float *******)(local_474);
                pppppppfVar31 = (float *******)(local_76c);
                pppppppfVar22 = (float *******)(local_478);
              }
              else {
                pppppppfVar32 = (float *******)((float *******)0x0);
                if (pppppppfVar22 != (float *******)0x0) {
                  FUN_0010822c((undefined4 *)(pppppppfVar22),(int *)((int *)(pppppppfVar31 + uVar30 * 3)));
                  iVar29 = (int)local_728 - (int)local_730;
                  iVar17 = (int)local_724 - (int)local_72c;
                  pppppppfVar23 = (float *******)(local_730);
                  pppppppfVar36 = (float *******)(local_474);
                  pppppppfVar31 = (float *******)(local_76c);
                  pppppppfVar32 = (float *******)(local_478);
                }
                local_478 = (float *******)(pppppppfVar32 + 3);
                pppppppfVar22 = (float *******)(local_478);
              }
            }
            uVar30 = uVar30 + 1;
          } while ((int)uVar30 < iVar17 + iVar29 * 8);
        }
        local_478 = (float *******)(local_768);
        local_474 = (float *******)(local_764);
        local_76c = (float *******)(local_47c);
        local_768 = (float *******)(pppppppfVar22);
        local_764 = (float *******)(pppppppfVar36);
        local_47c = (float *******)(pppppppfVar31);
        FUN_00107da0((undefined4 *)(&local_47c));
        local_7fc = ((int)local_768 - (int)local_76c >> 2) * -0x55555555;
      }
      pppppppfVar23 = (float *******)(local_768);
      pppppppfVar31 = (float *******)(local_76c);
      if (0 < (int)(local_7fc - 1)) {
        local_80c = 1;
        local_82c = 0;
LAB_00116520:
        if ((*(int *)((int)pppppppfVar31 + local_82c) !=
             *(int *)((int)pppppppfVar31 + local_82c + 4)) && (local_80c < (int)local_7fc)) {
          local_830 = local_82c + 0xc;
LAB_00116550:
          piVar35 = (int *)((int *)((int)pppppppfVar31 + local_830));
          if (*(int *)((int)pppppppfVar31 + local_830) != piVar35[1]) {
            pppppppfVar23 = (float *******)((float *******)((int *)((int)pppppppfVar31 + local_82c))[1]);
            if (*(float ********)((int)pppppppfVar31 + local_82c) != pppppppfVar23) {
              iVar17 = 0;
              iVar45 = (int)pppppppfVar23 - (int)*(float ********)((int)pppppppfVar31 + local_82c);
              local_47c = (float *******)((float *******)0x0);
              local_478 = (float *******)((float *******)0x0);
              iVar29 = *piVar35;
              iVar42 = piVar35[1];
              if (7 < iVar45) {
                pppppppfVar23 = (float *******)((float *******)0x0);
                local_800 = (float *******)(pppppppfVar44);
              }
              pppppppfVar36 = (float *******)(local_800);
              local_474 = (float *******)((float *******)0x0);
              if (iVar45 < 8) goto LAB_00116612;
              do {
                if (0 < iVar42 - iVar29 >> 3) {
                  iVar47 = 0;
                  do {
                    pfVar19 = (float *)((float *)(*(int *)((int)pppppppfVar31 + local_82c) + iVar17));
                    if ((*pfVar19 == *(float *)(*piVar35 + iVar47)) &&
                       (pfVar19[1] == ((float *)(*piVar35 + iVar47))[1])) {
                      if (local_474 == pppppppfVar23) {
                        FUN_0007a854((int *)((int *)&local_47c),(undefined4 *)(pfVar19));
                        pppppppfVar23 = (float *******)(local_478);
                      }
                      else {
                        if (pppppppfVar23 != (float *******)0x0) {
                          ppppppfVar18 = (float ******)(BITCAST(float ******, pfVar19[1]));
                          *pppppppfVar23 = (float ******)(BITCAST(float ******, *pfVar19));
                          pppppppfVar23[1] = (float ******)(ppppppfVar18);
                        }
                        local_478 = (float *******)(pppppppfVar23 + 2);
                        pppppppfVar23 = (float *******)(pppppppfVar23 + 2);
                      }
                    }
                    iVar47 = iVar47 + 8;
                  } while (iVar42 - iVar29 != iVar47);
                }
                pppppppfVar22 = (float *******)(local_47c);
                iVar17 = iVar17 + 8;
              } while (iVar45 != iVar17);
              pppppppfVar44 = (float *******)(pppppppfVar36);
              if ((int)pppppppfVar23 - (int)local_47c >> 3 == 2) {
                fVar59 = (BITCAST(float, local_47c[1]) - BITCAST(float, local_47c[3])) *
                         (BITCAST(float, local_47c[1]) - BITCAST(float, local_47c[3])) +
                         (BITCAST(float, *local_47c) - BITCAST(float, local_47c[2])) *
                         (BITCAST(float, *local_47c) - BITCAST(float, local_47c[2]));
                if (fVar59 < 0.0) {
                  sqrtf(fVar59);
                }
                fVar60 = FUN_000a2ae0();
                if (fVar60 / 2000.0 < SQRT(fVar59)) {
                  iVar29 = *(int *)((int)*local_800 + local_82c);
                  iVar17 = *(int *)((int)*local_800 + local_82c + 4) - iVar29 >> 3;
                  if (0 < iVar17) {
                    iVar42 = -1;
                    iVar45 = 0;
                    fVar59 = 3.4028235e+38;
                    do {
                      pfVar19 = (float *)((float *)(iVar29 + iVar45 * 8));
                      ppppppfVar18 = (float ******)(*pppppppfVar22);
                      fVar60 = *pfVar19;
                      fVar57 = pfVar19[1];
                      if (fVar60 == BITCAST(float, ppppppfVar18)) {
                        if (fVar57 != BITCAST(float, pppppppfVar22[1])) goto LAB_0011681c;
                      }
                      else {
LAB_0011681c:
                        if (fVar60 == BITCAST(float, pppppppfVar22[2])) {
                          if (BITCAST(float, pppppppfVar22[3]) == fVar57) goto LAB_00116888;
                        }
                        ppppppfVar20 = (float ******)(pppppppfVar22[1]);
                        fVar64 = BITCAST(float, pppppppfVar22[2]) - BITCAST(float, ppppppfVar18);
                        fVar68 = BITCAST(float, pppppppfVar22[3]) - BITCAST(float, ppppppfVar20);
                        fVar53 = fVar68 * fVar68 + fVar64 * fVar64;
                        if (fVar53 < 0.0) {
                          sqrtf(fVar53);
                        }
                        fVar60 = ABS(((fVar60 - BITCAST(float, ppppppfVar18)) * fVar68 -
                                     (fVar57 - BITCAST(float, ppppppfVar20)) * fVar64) / SQRT(fVar53));
                        if (fVar60 < fVar59) {
                          iVar42 = iVar45;
                          fVar59 = fVar60;
                        }
                      }
LAB_00116888:
                      iVar45 = iVar45 + 1;
                      if (iVar17 == iVar45) goto code_r0x0011688e;
                      iVar29 = *(int *)((int)*local_800 + local_82c);
                    } while( true );
                  }
                }
              }
              else if (local_47c == (float *******)0x0) goto LAB_00116612;
              goto LAB_0011660c;
            }
            goto LAB_00116612;
          }
          goto LAB_00116616;
        }
        goto LAB_00116622;
      }
      goto LAB_00116646;
    }
    ceres_24f8a8((undefined4 *)(auStack_7d0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x10da));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7d0)));
    std__operator(poVar9,"split area too small");
    ceres_24ff84((undefined4 *)(auStack_7d0));
    FUN_00107da0((undefined4 *)(&local_754));
    FUN_00035f88((undefined4 *)(&local_730));
    if (local_760 != (void *)0x0) {
      operator_delete(local_760);
    }
    iVar29 = -4;
  }
LAB_0011747a:
  FUN_00107da0((undefined4 *)(pppppppfVar44));
  if (local_710 != (void *)0x0) {
    operator_delete(local_710);
  }
  pppppppiVar8 = (int *******)(local_71c);
  while ((int ********)pppppppiVar8 != &local_71c) {
    pppppppiVar28 = (int *******)((int *******)*pppppppiVar8);
    operator_delete(pppppppiVar8);
    pppppppiVar8 = (int *******)(pppppppiVar28);
  }
  if (local_778 != (undefined4 *)0x0) {
    operator_delete(local_778);
  }
LAB_00115d52:
  return iVar29;
code_r0x0011688e:
  if (iVar42 == -1) goto LAB_0011660c;
  iVar42 = iVar42 * 8;
  pfVar19 = (float *)((float *)(*(int *)((int)*local_800 + local_82c) + iVar42));
  fVar53 = pfVar19[1];
  fVar57 = *pfVar19;
  fVar60 = (fVar53 - BITCAST(float, pppppppfVar22[1])) * (fVar53 - BITCAST(float, pppppppfVar22[1])) +
           (fVar57 - BITCAST(float, *pppppppfVar22)) * (fVar57 - BITCAST(float, *pppppppfVar22));
  if (fVar60 < 0.0) {
    sqrtf(fVar60);
    pfVar19 = (float *)((float *)(*(int *)((int)*local_800 + local_82c) + iVar42));
    fVar57 = *pfVar19;
    fVar53 = pfVar19[1];
  }
  fVar57 = (fVar53 - BITCAST(float, pppppppfVar22[3])) * (fVar53 - BITCAST(float, pppppppfVar22[3])) +
           (fVar57 - BITCAST(float, pppppppfVar22[2])) * (fVar57 - BITCAST(float, pppppppfVar22[2]));
  if (fVar57 < 0.0) {
    sqrtf(fVar57);
  }
  fVar53 = FUN_000a2ae0();
  if (fVar59 <= fVar53 / 2000.0) {
    fVar59 = FUN_000a2ae0();
    if (fVar59 / 2000.0 < SQRT(fVar60)) {
      fVar59 = FUN_000a2ae0();
      if (fVar59 / 2000.0 < SQRT(fVar57)) {
        local_6fc = (float *******)((float *******)*pppppppfVar22);
        local_6f8 = (float ******)(pppppppfVar22[1]);
        fVar59 = BITCAST(float, local_6fc) - BITCAST(float, pppppppfVar22[2]);
        puVar10 = (undefined4 *)((undefined4 *)(iVar42 + *(int *)((int)*local_800 + local_82c)));
        fVar60 = BITCAST(float, local_6f8) - BITCAST(float, pppppppfVar22[3]);
        local_474 = (float *******)((float *******)0x0);
        local_470 = (void *)((void *)0x0);
        local_46c = 0;
        local_468 = 0;
        if ((1e-06 <= ABS(fVar59)) || (1e-06 <= ABS(fVar60))) {
          local_700 = (float *******)((float *******)puVar10[1]);
          local_704 = (float *******)((float *******)*puVar10);
          fVar57 = ((BITCAST(float, local_700) - BITCAST(float, local_6f8)) * fVar60 +
                   (BITCAST(float, local_704) - BITCAST(float, local_6fc)) * fVar59) /
                   (fVar60 * fVar60 + fVar59 * fVar59);
          local_6fc = (float *******)(BITCAST(float *******, (BITCAST(float, local_6fc) + fVar59 * fVar57)));
          local_6f8 = (float ******)(BITCAST(float ******, (BITCAST(float, local_6f8) + fVar60 * fVar57)));
        }
        else {
          local_704 = (float *******)((float *******)*puVar10);
          local_700 = (float *******)((float *******)puVar10[1]);
        }
        local_47c = (float *******)((float *******)&local_47c);
        local_478 = (float *******)((float *******)&local_47c);
        FUN_001bdb84((undefined4 *)(&local_73c),(int *)((int *)&local_47c),(undefined4 *)((undefined4 *)((int)*local_800 + local_82c)),
                     (float *)((float *)&local_704));
        pppppppfVar23 = (float *******)(local_738);
        iVar29 = ((int)local_738 - (int)local_73c >> 2) * -0x55555555;
        pppppppfVar31 = (float *******)(local_73c);
        if (0 < iVar29 >> 2) {
          pppppppfVar31 = (float *******)(local_73c + (iVar29 >> 2) * 0xc);
          pppppppfVar32 = (float *******)(local_73c);
          do {
            fVar59 = FUN_00102cf8((int *)((int *)pppppppfVar32));
            fVar60 = FUN_000a2ae0();
            fVar57 = FUN_000a2ae0();
            fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
            ceres_24f8a8((undefined4 *)(auStack_7b8),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                         ,(undefined4)(0xec7));
            poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7b8)));
            std____ostream_insert_char_std__char_traits_char(poVar9,"area=",5);
            poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
            std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
            std__ostream___M_insert_double((double)fVar60);
            ceres_24ff84((undefined4 *)(auStack_7b8));
            if (fVar59 <= fVar60) {
              pppppppfVar41 = (float *******)(pppppppfVar32);
              goto LAB_00117052;
            }
            fVar59 = FUN_00102cf8((int *)((int *)(pppppppfVar32 + 3)));
            fVar60 = FUN_000a2ae0();
            fVar57 = FUN_000a2ae0();
            fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
            ceres_24f8a8((undefined4 *)(auStack_7b0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                         ,(undefined4)(0xec7));
            poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7b0)));
            std____ostream_insert_char_std__char_traits_char(poVar9,"area=",5);
            poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
            std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
            std__ostream___M_insert_double((double)fVar60);
            ceres_24ff84((undefined4 *)(auStack_7b0));
            pppppppfVar41 = (float *******)(pppppppfVar32 + 3);
            if (fVar59 <= fVar60) goto LAB_00117052;
            fVar59 = FUN_00102cf8((int *)((int *)(pppppppfVar32 + 6)));
            fVar60 = FUN_000a2ae0();
            fVar57 = FUN_000a2ae0();
            fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
            ceres_24f8a8((undefined4 *)(auStack_7a8),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                         ,(undefined4)(0xec7));
            poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7a8)));
            std____ostream_insert_char_std__char_traits_char(poVar9,"area=",5);
            poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
            std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
            std__ostream___M_insert_double((double)fVar60);
            ceres_24ff84((undefined4 *)(auStack_7a8));
            pppppppfVar41 = (float *******)(pppppppfVar32 + 6);
            if (fVar59 <= fVar60) goto LAB_00117052;
            fVar59 = FUN_00102cf8((int *)((int *)(pppppppfVar32 + 9)));
            fVar60 = FUN_000a2ae0();
            fVar57 = FUN_000a2ae0();
            fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
            ceres_24f8a8((undefined4 *)(auStack_7a0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                         ,(undefined4)(0xec7));
            poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7a0)));
            std____ostream_insert_char_std__char_traits_char(poVar9,"area=",5);
            poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
            std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
            std__ostream___M_insert_double((double)fVar60);
            ceres_24ff84((undefined4 *)(auStack_7a0));
            pppppppfVar41 = (float *******)(pppppppfVar32 + 9);
            if (fVar59 <= fVar60) goto LAB_00117052;
            pppppppfVar32 = (float *******)(pppppppfVar32 + 0xc);
          } while (pppppppfVar31 != pppppppfVar32);
          iVar29 = ((int)pppppppfVar23 - (int)pppppppfVar31 >> 2) * -0x55555555;
        }
        pppppppfVar41 = (float *******)(pppppppfVar31);
        if (iVar29 == 2) {
LAB_0011711c:
          bVar51 = FUN_00102e38((int *)((int *)pppppppfVar41));
          if (bVar51) {
            pppppppfVar41 = (float *******)(pppppppfVar41 + 3);
LAB_00117128:
            bVar51 = FUN_00102e38((int *)((int *)pppppppfVar41));
            if (bVar51) goto LAB_001170ba;
          }
        }
        else {
          if (iVar29 != 3) {
            if (iVar29 != 1) goto LAB_001170ba;
            goto LAB_00117128;
          }
          bVar51 = FUN_00102e38((int *)((int *)pppppppfVar31));
          if (bVar51) {
            pppppppfVar41 = (float *******)(pppppppfVar31 + 3);
            goto LAB_0011711c;
          }
        }
LAB_00117052:
        pppppppfVar31 = (float *******)(local_738);
        if (pppppppfVar23 == pppppppfVar41) {
LAB_001170ba:
          ppppppfVar18 = (float ******)(local_800[1]);
          *(undefined4 *)((int)*local_800 + local_82c + 4) =
               *(undefined4 *)((int)*local_800 + local_82c);
          FUN_0010ea2c((undefined4 *)(local_800),(int *)((int *)ppppppfVar18),(int *)((int *)local_73c),(int *)((int *)local_738));
          FUN_00107da0((undefined4 *)(&local_73c));
          pppppppfVar44 = (float *******)(local_47c);
          if (local_470 != (void *)0x0) {
            operator_delete(local_470);
            pppppppfVar44 = (float *******)(local_47c);
          }
          while ((float ********)pppppppfVar44 != &local_47c) {
            pppppppfVar31 = (float *******)((float *******)*pppppppfVar44);
            operator_delete(pppppppfVar44);
            pppppppfVar44 = (float *******)(pppppppfVar31);
          }
          operator_delete(pppppppfVar22);
          pppppppfVar31 = (float *******)((float *******)*local_800);
          pppppppfVar44 = (float *******)(local_800);
          local_800 = (float *******)(pppppppfVar23);
LAB_00116622:
          local_7f8 = local_82c + 0xc;
          local_82c = local_7f8;
          bVar51 = (int)(local_7fc - 1) <= local_80c;
          local_80c = local_80c + 1;
          if (bVar51) goto code_r0x00116636;
          goto LAB_00116520;
        }
        pppppppfVar32 = (float *******)(local_73c);
        if (local_73c != local_738) {
          do {
            if (*pppppppfVar32 != (float ******)0x0) {
              operator_delete(*pppppppfVar32);
            }
            pppppppfVar32 = (float *******)(pppppppfVar32 + 3);
          } while (pppppppfVar31 != pppppppfVar32);
          pppppppfVar31 = (float *******)(local_73c);
        }
        if (pppppppfVar31 != (float *******)0x0) {
          operator_delete(pppppppfVar31);
        }
        pppppppfVar31 = (float *******)(local_47c);
        if (local_470 != (void *)0x0) {
          operator_delete(local_470);
          pppppppfVar31 = (float *******)(local_47c);
        }
        while (local_800 = (float *******)(pppppppfVar23), (float ********)pppppppfVar31 != &local_47c) {
          pppppppfVar32 = (float *******)((float *******)*pppppppfVar31);
          operator_delete(pppppppfVar31);
          pppppppfVar31 = (float *******)(pppppppfVar32);
        }
      }
    }
  }
  iVar29 = *(int *)((int)*pppppppfVar36 + local_830);
  iVar17 = *(int *)((int)*pppppppfVar36 + local_830 + 4) - iVar29 >> 3;
  if (0 < iVar17) {
    iVar42 = -1;
    fVar59 = 3.4028235e+38;
    iVar45 = 0;
    do {
      pfVar19 = (float *)((float *)(iVar29 + iVar45 * 8));
      ppppppfVar18 = (float ******)(*pppppppfVar22);
      fVar60 = *pfVar19;
      fVar57 = pfVar19[1];
      if (fVar60 == BITCAST(float, ppppppfVar18)) {
        if (fVar57 != BITCAST(float, pppppppfVar22[1])) goto LAB_00116978;
      }
      else {
LAB_00116978:
        if (fVar60 == BITCAST(float, pppppppfVar22[2])) {
          if (BITCAST(float, pppppppfVar22[3]) == fVar57) goto LAB_001169e4;
        }
        ppppppfVar20 = (float ******)(pppppppfVar22[1]);
        fVar64 = BITCAST(float, pppppppfVar22[2]) - BITCAST(float, ppppppfVar18);
        fVar68 = BITCAST(float, pppppppfVar22[3]) - BITCAST(float, ppppppfVar20);
        fVar53 = fVar68 * fVar68 + fVar64 * fVar64;
        if (fVar53 < 0.0) {
          sqrtf(fVar53);
        }
        fVar60 = ABS(((fVar60 - BITCAST(float, ppppppfVar18)) * fVar68 -
                     (fVar57 - BITCAST(float, ppppppfVar20)) * fVar64) / SQRT(fVar53));
        if (fVar60 < fVar59) {
          iVar42 = iVar45;
          fVar59 = fVar60;
        }
      }
LAB_001169e4:
      iVar45 = iVar45 + 1;
      if (iVar45 == iVar17) goto code_r0x001169ea;
      iVar29 = *(int *)((int)*pppppppfVar36 + local_830);
    } while( true );
  }
  goto LAB_0011660c;
code_r0x001169ea:
  if (iVar42 == -1) goto LAB_0011660c;
  iVar42 = iVar42 * 8;
  pfVar19 = (float *)((float *)(*(int *)((int)*pppppppfVar36 + local_830) + iVar42));
  fVar53 = pfVar19[1];
  fVar57 = *pfVar19;
  fVar60 = (fVar53 - BITCAST(float, pppppppfVar22[1])) * (fVar53 - BITCAST(float, pppppppfVar22[1])) +
           (fVar57 - BITCAST(float, *pppppppfVar22)) * (fVar57 - BITCAST(float, *pppppppfVar22));
  if (fVar60 < 0.0) {
    sqrtf(fVar60);
    pfVar19 = (float *)((float *)(*(int *)((int)*pppppppfVar36 + local_830) + iVar42));
    fVar57 = *pfVar19;
    fVar53 = pfVar19[1];
  }
  fVar57 = (fVar53 - BITCAST(float, pppppppfVar22[3])) * (fVar53 - BITCAST(float, pppppppfVar22[3])) +
           (fVar57 - BITCAST(float, pppppppfVar22[2])) * (fVar57 - BITCAST(float, pppppppfVar22[2]));
  if (fVar57 < 0.0) {
    sqrtf(fVar57);
  }
  fVar53 = FUN_000a2ae0();
  if (((fVar53 / 2000.0 < fVar59) || (fVar59 = FUN_000a2ae0(), SQRT(fVar60) <= fVar59 / 2000.0)) ||
     (fVar59 = FUN_000a2ae0(), SQRT(fVar57) <= fVar59 / 2000.0)) goto LAB_0011660c;
  local_6fc = (float *******)((float *******)*pppppppfVar22);
  local_6f8 = (float ******)(pppppppfVar22[1]);
  fVar59 = BITCAST(float, local_6fc) - BITCAST(float, pppppppfVar22[2]);
  puVar10 = (undefined4 *)((undefined4 *)(iVar42 + *(int *)((int)*pppppppfVar36 + local_830)));
  fVar60 = BITCAST(float, local_6f8) - BITCAST(float, pppppppfVar22[3]);
  local_474 = (float *******)((float *******)0x0);
  local_470 = (void *)((void *)0x0);
  local_46c = 0;
  local_468 = 0;
  if ((1e-06 <= ABS(fVar59)) || (1e-06 <= ABS(fVar60))) {
    local_700 = (float *******)((float *******)puVar10[1]);
    local_704 = (float *******)((float *******)*puVar10);
    fVar57 = ((BITCAST(float, local_700) - BITCAST(float, local_6f8)) * fVar60 +
             (BITCAST(float, local_704) - BITCAST(float, local_6fc)) * fVar59) / (fVar60 * fVar60 + fVar59 * fVar59);
    local_6fc = (float *******)(BITCAST(float *******, (BITCAST(float, local_6fc) + fVar59 * fVar57)));
    local_6f8 = (float ******)(BITCAST(float ******, (BITCAST(float, local_6f8) + fVar60 * fVar57)));
  }
  else {
    local_704 = (float *******)((float *******)*puVar10);
    local_700 = (float *******)((float *******)puVar10[1]);
  }
  local_47c = (float *******)((float *******)&local_47c);
  local_478 = (float *******)((float *******)&local_47c);
  FUN_001bdb84((undefined4 *)(&local_73c),(int *)((int *)&local_47c),(undefined4 *)((undefined4 *)((int)*pppppppfVar36 + local_830)),
               (float *)((float *)&local_704));
  pppppppfVar23 = (float *******)(local_738);
  local_800 = (float *******)(local_738);
  iVar29 = ((int)local_738 - (int)local_73c >> 2) * -0x55555555;
  pppppppfVar31 = (float *******)(local_73c);
  if (0 < iVar29 >> 2) {
    pppppppfVar31 = (float *******)(local_73c + (iVar29 >> 2) * 0xc);
    pppppppfVar32 = (float *******)(local_73c);
    do {
      fVar59 = FUN_00102cf8((int *)((int *)pppppppfVar32));
      fVar60 = FUN_000a2ae0();
      fVar57 = FUN_000a2ae0();
      fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
      ceres_24f8a8((undefined4 *)(auStack_798),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0xef2));
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_798)));
      std____ostream_insert_char_std__char_traits_char(poVar9,"area=",5);
      poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
      std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
      std__ostream___M_insert_double((double)fVar60);
      ceres_24ff84((undefined4 *)(auStack_798));
      if (fVar59 <= fVar60) {
        pppppppfVar41 = (float *******)(pppppppfVar32);
        goto LAB_00116d66;
      }
      fVar59 = FUN_00102cf8((int *)((int *)(pppppppfVar32 + 3)));
      fVar60 = FUN_000a2ae0();
      fVar57 = FUN_000a2ae0();
      fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
      ceres_24f8a8((undefined4 *)(auStack_790),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0xef2));
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_790)));
      std____ostream_insert_char_std__char_traits_char(poVar9,"area=",5);
      poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
      std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
      std__ostream___M_insert_double((double)fVar60);
      ceres_24ff84((undefined4 *)(auStack_790));
      pppppppfVar41 = (float *******)(pppppppfVar32 + 3);
      if (fVar59 <= fVar60) goto LAB_00116d66;
      fVar59 = FUN_00102cf8((int *)((int *)(pppppppfVar32 + 6)));
      fVar60 = FUN_000a2ae0();
      fVar57 = FUN_000a2ae0();
      fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
      ceres_24f8a8((undefined4 *)(auStack_788),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0xef2));
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_788)));
      std____ostream_insert_char_std__char_traits_char(poVar9,"area=",5);
      poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
      std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
      std__ostream___M_insert_double((double)fVar60);
      ceres_24ff84((undefined4 *)(auStack_788));
      pppppppfVar41 = (float *******)(pppppppfVar32 + 6);
      if (fVar59 <= fVar60) goto LAB_00116d66;
      fVar59 = FUN_00102cf8((int *)((int *)(pppppppfVar32 + 9)));
      fVar60 = FUN_000a2ae0();
      fVar57 = FUN_000a2ae0();
      fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
      ceres_24f8a8((undefined4 *)(auStack_780),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0xef2));
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_780)));
      std____ostream_insert_char_std__char_traits_char(poVar9,"area=",5);
      poVar9 = (ostream *)(std__ostream___M_insert_double((double)fVar59));
      std____ostream_insert_char_std__char_traits_char(poVar9,"/",1);
      std__ostream___M_insert_double((double)fVar60);
      ceres_24ff84((undefined4 *)(auStack_780));
      pppppppfVar41 = (float *******)(pppppppfVar32 + 9);
      if (fVar59 <= fVar60) goto LAB_00116d66;
      pppppppfVar32 = (float *******)(pppppppfVar32 + 0xc);
    } while (pppppppfVar31 != pppppppfVar32);
    iVar29 = ((int)pppppppfVar23 - (int)pppppppfVar31 >> 2) * -0x55555555;
  }
  pppppppfVar41 = (float *******)(pppppppfVar31);
  if (iVar29 == 2) {
LAB_001171ca:
    bVar51 = FUN_00102edc((int *)((int *)pppppppfVar41));
    if (bVar51) {
      pppppppfVar41 = (float *******)(pppppppfVar41 + 3);
LAB_001171d8:
      bVar51 = FUN_00102edc((int *)((int *)pppppppfVar41));
      if (bVar51) goto LAB_00117150;
    }
LAB_00116d66:
    if (pppppppfVar23 == pppppppfVar41) goto LAB_00117150;
  }
  else {
    if (iVar29 == 3) {
      bVar51 = FUN_00102edc((int *)((int *)pppppppfVar31));
      if (bVar51) {
        pppppppfVar41 = (float *******)(pppppppfVar31 + 3);
        goto LAB_001171ca;
      }
      goto LAB_00116d66;
    }
    if (iVar29 == 1) goto LAB_001171d8;
LAB_00117150:
    ppppppfVar18 = (float ******)(pppppppfVar36[1]);
    *(undefined4 *)((int)*pppppppfVar36 + local_830 + 4) =
         *(undefined4 *)((int)*pppppppfVar36 + local_830);
    FUN_0010ea2c((undefined4 *)(pppppppfVar36),(int *)((int *)ppppppfVar18),(int *)((int *)local_73c),(int *)((int *)local_738));
  }
  pppppppfVar23 = (float *******)(local_738);
  pppppppfVar31 = (float *******)(local_73c);
  if (local_73c != local_738) {
    do {
      if (*pppppppfVar31 != (float ******)0x0) {
        operator_delete(*pppppppfVar31);
      }
      pppppppfVar31 = (float *******)(pppppppfVar31 + 3);
    } while (pppppppfVar23 != pppppppfVar31);
    pppppppfVar23 = (float *******)(local_73c);
  }
  if (pppppppfVar23 != (float *******)0x0) {
    operator_delete(pppppppfVar23);
  }
  pppppppfVar23 = (float *******)(local_47c);
  if (local_470 != (void *)0x0) {
    operator_delete(local_470);
    pppppppfVar23 = (float *******)(local_47c);
  }
  while ((float ********)pppppppfVar23 != &local_47c) {
    pppppppfVar31 = (float *******)((float *******)*pppppppfVar23);
    operator_delete(pppppppfVar23);
    pppppppfVar23 = (float *******)(pppppppfVar31);
  }
LAB_0011660c:
  operator_delete(pppppppfVar22);
LAB_00116612:
  pppppppfVar31 = (float *******)((float *******)*pppppppfVar44);
LAB_00116616:
  local_830 = local_830 + 0xc;
  if (local_7fc * 0xc == local_830) goto LAB_00116622;
  goto LAB_00116550;
code_r0x00116636:
  pppppppfVar23 = (float *******)((float *******)pppppppfVar44[1]);
LAB_00116646:
  while (pppppppfVar31 != pppppppfVar23) {
    if (*pppppppfVar31 == pppppppfVar31[1]) {
      pppppppfVar36 = (float *******)(pppppppfVar31 + 3);
      if ((pppppppfVar36 != pppppppfVar23) &&
         (iVar29 = ((int)pppppppfVar23 - (int)pppppppfVar36 >> 2) * -0x55555555, 0 < iVar29)) {
        do {
          ppppppfVar20 = (float ******)(*pppppppfVar36);
          ppppppfVar18 = (float ******)(pppppppfVar36[-3]);
          *pppppppfVar36 = (float ******)((float ******)0x0);
          pppppppfVar36[-3] = (float ******)(ppppppfVar20);
          pppppppfVar36[-2] = (float ******)(pppppppfVar36[1]);
          pppppppfVar36[1] = (float ******)((float ******)0x0);
          pppppppfVar36[-1] = (float ******)(pppppppfVar36[2]);
          pppppppfVar36[2] = (float ******)((float ******)0x0);
          if (ppppppfVar18 != (float ******)0x0) {
            operator_delete(ppppppfVar18);
          }
          iVar29 = iVar29 + -1;
          pppppppfVar36 = (float *******)(pppppppfVar36 + 3);
        } while (iVar29 != 0);
        pppppppfVar23 = (float *******)((float *******)pppppppfVar44[1]);
      }
      ppppppfVar18 = (float ******)(pppppppfVar23[-3]);
      pppppppfVar44[1] = (float ******)((float ******)(pppppppfVar23 + -3));
      pppppppfVar23 = (float *******)(pppppppfVar23 + -3);
      if (ppppppfVar18 != (float ******)0x0) {
        operator_delete(ppppppfVar18);
        pppppppfVar23 = (float *******)((float *******)pppppppfVar44[1]);
      }
    }
    else {
      pppppppfVar31 = (float *******)(pppppppfVar31 + 3);
    }
  }
  ceres_24f8a8((undefined4 *)(&local_704),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x10f7));
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_704)));
  std____ostream_insert_char_std__char_traits_char(poVar9,"after process split=",0x14);
  std__ostream___M_insert_unsigned_long((ulong)poVar9);
  ceres_24ff84((undefined4 *)(&local_704));
  iVar17 = *param_3;
  local_748 = (float *******)((float *******)0x0);
  local_744 = (float *******)((float *******)0x0);
  iVar29 = param_3[1] - iVar17;
  local_740 = (float *******)((float *******)0x0);
  local_73c = (float *******)((float *******)0x0);
  local_738 = (float *******)((float *******)0x0);
  local_734 = (float *******)((float *******)0x0);
  if (0 < (iVar29 >> 2) * -0x57403d5d) {
    iVar42 = 0;
    do {
      iVar45 = *(int *)(iVar17 + iVar42 + 4);
      local_47c = (float *******)((float *******)0x0);
      local_478 = (float *******)((float *******)0x0);
      uVar30 = iVar45 * 8;
      local_474 = (float *******)((float *******)0x0);
      pppppppfVar23 = (float *******)((float *******)((int)uVar30 >> 3));
      if (uVar30 == 0) {
        pppppppfVar31 = (float *******)((float *******)0x0);
        local_47c = (float *******)(pppppppfVar23);
        local_474 = (float *******)((float *******)0x0);
LAB_00117320:
        local_478 = (float *******)(pppppppfVar31);
        local_474 = (float *******)(pppppppfVar31);
        if (local_744 == local_740) goto LAB_001173f2;
LAB_0011732c:
        pppppppfVar23 = (float *******)(local_744);
        local_478 = (float *******)(pppppppfVar31);
        if (local_744 != (float *******)0x0) {
          *local_744 = (float ******)((float ******)0x0);
          local_744[1] = (float ******)((float ******)0x0);
          uVar30 = (int)pppppppfVar31 - (int)local_47c;
          local_744[2] = (float ******)((float ******)0x0);
          ppppppfVar18 = (float ******)((float ******)0x0);
          if ((int)uVar30 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            ppppppfVar18 = (float ******)(operator_new(uVar30));
          }
          *pppppppfVar23 = (float ******)(ppppppfVar18);
          pppppppfVar23[2] = (float ******)((float ******)(uVar30 + (int)ppppppfVar18));
          pppppppfVar23[1] = (float ******)(ppppppfVar18);
          uVar30 = (int)local_478 - (int)local_47c;
          if (uVar30 >> 3 != 0) {
            ppppppfVar18 = (float ******)(memmove(ppppppfVar18,local_47c,uVar30));
          }
          pppppppfVar23[1] = (float ******)((float ******)((int)ppppppfVar18 + uVar30));
        }
        local_744 = (float *******)(local_744 + 3);
      }
      else {
        if (&DAT_1fffffff < pppppppfVar23) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_47c = (float *******)(operator_new(uVar30));
        pppppppfVar31 = (float *******)(local_47c + iVar45 * 2);
        local_474 = (float *******)(pppppppfVar31);
        if (pppppppfVar23 == (float *******)0x0) goto LAB_00117320;
        memmove(local_47c,(void *)(iVar17 + iVar42 + 8),uVar30);
        local_478 = (float *******)(pppppppfVar31);
        if (local_744 != local_740) goto LAB_0011732c;
LAB_001173f2:
        FUN_00109750((undefined4 *)(&local_748),(int *)((int *)&local_47c));
      }
      local_704 = (float *******)((float *******)(int)*(char *)(*param_3 + iVar42 + 0x420));
      if (local_738 == local_734) {
        FUN_00033a18((int *)((int *)&local_73c),(undefined4 *)(&local_704));
      }
      else {
        if (local_738 != (float *******)0x0) {
          *local_738 = (float ******)((float ******)local_704);
        }
        local_738 = (float *******)(local_738 + 1);
      }
      if (local_47c != (float *******)0x0) {
        operator_delete(local_47c);
      }
      iVar42 = iVar42 + 0x42c;
      if (iVar29 == iVar42) break;
      iVar17 = *param_3;
    } while( true );
  }
  FUN_0010ea2c((undefined4 *)(&local_748),(int *)((int *)local_744),(int *)((int *)*pppppppfVar44),(int *)((int *)pppppppfVar44[1]));
  pppppppfVar31 = (float *******)(local_744);
  for (pppppppfVar23 = (float *******)(local_748); pppppppfVar31 != pppppppfVar23; pppppppfVar23 = (float *******)(pppppppfVar23 + 3))
  {
    fVar59 = FUN_000a2ae0();
    FUN_000ca590(fVar59 / 2000.0,(int *)((int *)pppppppfVar23),(int *)((int *)pppppppfVar23),(float *)((float *)0x0),(int)(0),(char)('\0'));
  }
  if (0xb < (int)pppppppfVar44[1] - (int)*pppppppfVar44) {
    iVar29 = 0;
    do {
      local_47c = (float *******)((float *******)0xffffffff);
      if (local_738 == local_734) {
        FUN_00033a18((int *)((int *)&local_73c),(undefined4 *)(&local_47c));
      }
      else {
        if (local_738 != (float *******)0x0) {
          *local_738 = (float ******)((float ******)0xffffffff);
        }
        local_738 = (float *******)(local_738 + 1);
      }
      iVar29 = iVar29 + 1;
    } while (iVar29 < ((int)pppppppfVar44[1] - (int)*pppppppfVar44 >> 2) * -0x55555555);
  }
  FUN_00114918((int *)((int *)&local_748),(int *)((int *)&local_73c));
  ppppppfVar18 = (float ******)((float ******)(local_73c + (param_3[1] - *param_3 >> 2) * -0x17403d5d));
  uVar30 = (int)local_738 - (int)ppppppfVar18;
  uVar37 = (int)uVar30 >> 2;
  if (uVar37 == 0) {
    pppppppfVar23 = (float *******)((float *******)0x0);
  }
  else {
    if (0x3fffffff < uVar37) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pppppppfVar23 = (float *******)(operator_new(uVar30));
  }
  pppppppfVar31 = (float *******)(local_73c);
  pppppppfVar36 = (float *******)((float *******)((int)pppppppfVar23 + uVar30));
  if (uVar37 != 0) {
    pppppppfVar23 = (float *******)(memmove(pppppppfVar23,ppppppfVar18,uVar30));
  }
  local_73c = (float *******)(pppppppfVar23);
  local_738 = (float *******)(pppppppfVar36);
  local_734 = (float *******)(pppppppfVar36);
  if (pppppppfVar31 != (float *******)0x0) {
    operator_delete(pppppppfVar31);
  }
  local_47c = (float *******)(local_748);
  local_748 = (float *******)((float *******)0x0);
  local_478 = (float *******)(local_744);
  local_474 = (float *******)(local_740);
  local_744 = (float *******)((float *******)0x0);
  local_740 = (float *******)((float *******)0x0);
  FUN_00107da0((undefined4 *)(&local_47c));
  ppppppfVar18 = (float ******)(pppppppfVar44[1]);
  ppppppfVar20 = (float ******)(*pppppppfVar44);
  if (ppppppfVar18 == ppppppfVar20) {
    iVar29 = -1;
  }
  else {
    ppppppfVar43 = (float ******)(ppppppfVar20 + 4);
    local_814 = 0;
    do {
      HintPreloadData(ppppppfVar43);
      FUN_00102b7c((undefined4 *)(ppppppfVar20));
      FUN_00102bf8((int *)((int *)ppppppfVar20));
      FUN_001020e0((undefined4 *)(ppppppfVar20));
      __src_00 = (float *****)(ppppppfVar43[-4]);
      pppppfVar15 = (float *****)(ppppppfVar20[1]);
      pppppppfVar23 = (float *******)((float *******)((int)pppppfVar15 - (int)__src_00 >> 3));
      if (0 < (int)pppppppfVar23) {
        pppppppfVar36 = (float *******)((float *******)0x0);
        pppppppfVar31 = (float *******)((float *******)&local_704);
        pppppfVar24 = (float *****)(__src_00);
        do {
          pppppppfVar36 = (float *******)((float *******)((int)pppppppfVar36 + 1));
          iVar29 = (int)pppppppfVar36 * 8;
          pppppppfVar31[2] = (float ******)((float ******)*pppppfVar24);
          ppppppfVar61 = (float ******)((float ******)pppppfVar24[1]);
          if ((int)pppppppfVar23 <= (int)pppppppfVar36) {
            iVar29 = 0;
          }
          pppppppfVar31[6] = (float ******)((float ******)0x0);
          pppppppfVar31[3] = (float ******)(ppppppfVar61);
          pppppppfVar31[4] = (float ******)(*(float *******)(iVar29 + (int)__src_00));
          pppppppfVar31 = (float *******)(pppppppfVar31 + 5);
          *pppppppfVar31 = (float ******)((float ******)((undefined4 *)(iVar29 + (int)__src_00))[1]);
          pppppfVar24 = (float *****)(pppppfVar24 + 2);
        } while (pppppppfVar23 != pppppppfVar36);
      }
      if (pppppfVar15 == __src_00) {
        ppppfVar65 = (float ****)((float ****)0xff7fffff);
        ppppfVar54 = (float ****)((float ****)0x7f7fffff);
        ppppfVar63 = (float ****)(ppppfVar65);
        ppppfVar67 = (float ****)(ppppfVar54);
      }
      else {
        pppppfVar24 = (float *****)(__src_00 + 2);
        pppppfVar50 = (float *****)(pppppfVar15 + -6);
        bVar52 = (float *****)0x16 < pppppfVar15;
        bVar51 = pppppfVar15 == (float *****)&DAT_00000017;
        if (&DAT_00000017 < pppppfVar15) {
          bVar52 = pppppfVar24 <= pppppfVar50;
          bVar51 = pppppfVar50 == pppppfVar24;
        }
        ppppfVar65 = (float ****)((float ****)0xff7fffff);
        ppppfVar63 = (float ****)(ppppfVar65);
        if (!bVar52 || bVar51) {
          ppppfVar54 = (float ****)((float ****)0x7f7fffff);
          pppppfVar21 = (float *****)(__src_00);
          ppppfVar67 = (float ****)(ppppfVar54);
        }
        else {
          ppppfVar54 = (float ****)((float ****)0x7f7fffff);
          ppppfVar67 = (float ****)(ppppfVar54);
          do {
            ppppfVar56 = (float ****)(pppppfVar24[-2]);
            pppppfVar21 = (float *****)(pppppfVar24 + 6);
            ppppfVar58 = (float ****)(pppppfVar24[-1]);
            ppppfVar55 = (float ****)(*pppppfVar24);
            ppppfVar62 = (float ****)(pppppfVar24[1]);
            if (BITCAST(float, ppppfVar56) < BITCAST(float, ppppfVar67)) {
              ppppfVar67 = (float ****)(ppppfVar56);
            }
            if (BITCAST(float, ppppfVar65) < BITCAST(float, ppppfVar56)) {
              ppppfVar65 = (float ****)(ppppfVar56);
            }
            ppppfVar56 = (float ****)(pppppfVar24[2]);
            if (BITCAST(float, ppppfVar58) < BITCAST(float, ppppfVar54)) {
              ppppfVar54 = (float ****)(ppppfVar58);
            }
            if (BITCAST(float, ppppfVar63) < BITCAST(float, ppppfVar58)) {
              ppppfVar63 = (float ****)(ppppfVar58);
            }
            ppppfVar58 = (float ****)(pppppfVar24[3]);
            if (BITCAST(float, ppppfVar55) < BITCAST(float, ppppfVar67)) {
              ppppfVar67 = (float ****)(ppppfVar55);
            }
            if (BITCAST(float, ppppfVar55) <= BITCAST(float, ppppfVar65)) {
              ppppfVar55 = (float ****)(ppppfVar65);
            }
            ppppfVar65 = (float ****)(pppppfVar24[4]);
            if (BITCAST(float, ppppfVar62) < BITCAST(float, ppppfVar54)) {
              ppppfVar54 = (float ****)(ppppfVar62);
            }
            ppppfVar66 = (float ****)(ppppfVar63);
            if (BITCAST(float, ppppfVar63) < BITCAST(float, ppppfVar62)) {
              ppppfVar66 = (float ****)(ppppfVar62);
            }
            ppppfVar63 = (float ****)(pppppfVar24[5]);
            if (BITCAST(float, ppppfVar56) < BITCAST(float, ppppfVar67)) {
              ppppfVar67 = (float ****)(ppppfVar56);
            }
            if (BITCAST(float, ppppfVar56) <= BITCAST(float, ppppfVar55)) {
              ppppfVar56 = (float ****)(ppppfVar55);
            }
            if (BITCAST(float, ppppfVar58) < BITCAST(float, ppppfVar54)) {
              ppppfVar54 = (float ****)(ppppfVar58);
            }
            if (BITCAST(float, ppppfVar58) <= BITCAST(float, ppppfVar66)) {
              ppppfVar58 = (float ****)(ppppfVar66);
            }
            if (BITCAST(float, ppppfVar65) < BITCAST(float, ppppfVar67)) {
              ppppfVar67 = (float ****)(ppppfVar65);
            }
            if (BITCAST(float, ppppfVar65) <= BITCAST(float, ppppfVar56)) {
              ppppfVar65 = (float ****)(ppppfVar56);
            }
            HintPreloadData(pppppfVar24 + 0x2d);
            pppppfVar24 = (float *****)(pppppfVar24 + 8);
            if (BITCAST(float, ppppfVar63) < BITCAST(float, ppppfVar54)) {
              ppppfVar54 = (float ****)(ppppfVar63);
            }
            if (BITCAST(float, ppppfVar63) <= BITCAST(float, ppppfVar58)) {
              ppppfVar63 = (float ****)(ppppfVar58);
            }
          } while (pppppfVar24 < pppppfVar50);
        }
        do {
          ppppfVar55 = (float ****)(*pppppfVar21);
          pppppfVar24 = (float *****)(pppppfVar21 + 2);
          ppppfVar56 = (float ****)(pppppfVar21[1]);
          if (BITCAST(float, ppppfVar55) < BITCAST(float, ppppfVar67)) {
            ppppfVar67 = (float ****)(ppppfVar55);
          }
          if (BITCAST(float, ppppfVar65) < BITCAST(float, ppppfVar55)) {
            ppppfVar65 = (float ****)(ppppfVar55);
          }
          if (BITCAST(float, ppppfVar56) < BITCAST(float, ppppfVar54)) {
            ppppfVar54 = (float ****)(ppppfVar56);
          }
          if (BITCAST(float, ppppfVar63) < BITCAST(float, ppppfVar56)) {
            ppppfVar63 = (float ****)(ppppfVar56);
          }
          pppppfVar21 = (float *****)(pppppfVar24);
        } while (pppppfVar15 != pppppfVar24);
      }
      memcpy(&local_47c,__src,0x42c);
      local_47c = (float *******)((float *******)((param_3[1] - *param_3 >> 2) * -0x57403d5d));
      memcpy(&local_474,__src_00,(int)pppppfVar15 - (int)__src_00);
      local_704 = (float *******)((float *******)0x0);
      local_478 = (float *******)((float *******)((int)ppppppfVar20[1] - (int)ppppppfVar43[-4] >> 3));
      local_700 = (float *******)(pppppppfVar23);
      memcpy(auStack_374,&local_704,0x288);
      local_dc = BITCAST(float, ppppfVar67) + (BITCAST(float, ppppfVar65) - BITCAST(float, ppppfVar67)) * 0.5;
      local_d8 = BITCAST(float, ppppfVar63) - (BITCAST(float, ppppfVar63) - BITCAST(float, ppppfVar54)) * 0.5;
      local_ec = (float ****)(ppppfVar67);
      local_e8 = (float ****)(ppppfVar63);
      local_e4 = BITCAST(float, ppppfVar65) - BITCAST(float, ppppfVar67);
      local_e0 = BITCAST(float, ppppfVar63) - BITCAST(float, ppppfVar54);
      iVar29 = FUN_00103800((int)(param_1),(int *)(param_3),(int *)(param_6));
      local_cc = iVar29;
      memcpy(auStack_bc,(void *)((int)__src + 0x3c0),0x60);
      local_5c = (undefined1)*(undefined4 *)((int)local_73c + local_814);
      pvVar25 = (void *)((void *)param_6[1]);
      local_c0 = ((byte)local_c0 & 0xfc) & 7;
      local_d0 = 0xffffffff;
      local_5b = 0;
      local_c8 = 1;
      local_c4 = 1;
      if (pvVar25 == (void *)param_6[2]) {
        FUN_0010f358((int *)(param_6),(void *)(&local_47c));
        iVar29 = local_cc;
      }
      else {
        pvVar16 = (void *)((void *)0x0);
        if (pvVar25 != (void *)0x0) {
          pvVar16 = (void *)(memcpy(pvVar25,&local_47c,0x42c));
          iVar29 = local_cc;
        }
        param_6[1] = (int)pvVar16 + 0x42c;
      }
      ppppppfVar20 = (float ******)(ppppppfVar20 + 3);
      ppppppfVar43 = (float ******)(ppppppfVar43 + 3);
      local_814 = local_814 + 4;
    } while (ppppppfVar18 != ppppppfVar20);
  }
  if (local_73c != (float *******)0x0) {
    operator_delete(local_73c);
  }
  FUN_00107da0((undefined4 *)(&local_748));
  FUN_00107da0((undefined4 *)(&local_754));
  if (local_730 != (float *******)0x0) {
    operator_delete(local_730);
  }
  if (local_760 != (void *)0x0) {
    operator_delete(local_760);
  }
  goto LAB_0011747a;
}

