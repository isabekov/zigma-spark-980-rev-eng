
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_0017bce8(int param_1,int param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  uint uVar1;
  uint *****pppppuVar2;
  char *pcVar3;
  byte bVar4;
  void *pvVar5;
  bool bVar6;
  int iVar7;
  ostream *poVar8;
  int *piVar9;
  int iVar10;
  uint *****pppppuVar11;
  uint ****ppppuVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  void **ppvVar17;
  void **ppvVar18;
  undefined4 *puVar19;
  uint in_fpscr;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d0_00;
  double dVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  double dVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  ulonglong uVar27;
  void **local_440;
  undefined1 local_434;
  uint local_428;
  int iStack_424;
  uint local_418;
  int iStack_414;
  uint ****local_3f8;
  undefined4 auStack_3ec [2];
  undefined4 auStack_3e4 [2];
  undefined4 *local_3dc;
  undefined4 *local_3d8;
  undefined4 local_3d4;
  void *local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 auStack_3c4 [5];
  undefined4 auStack_3b0 [5];
  undefined4 auStack_39c [5];
  undefined4 auStack_388 [5];
  uint ****local_374;
  int local_370;
  uint ****appppuStack_36c [4];
  uint *****local_35c;
  int local_358;
  uint ****local_354 [4];
  undefined1 *local_344;
  undefined4 local_340;
  undefined1 local_33c [16];
  undefined1 local_32c;
  undefined1 *local_328;
  undefined4 local_324;
  undefined1 local_320 [16];
  undefined4 ******local_310;
  int local_30c;
  int local_308;
  int local_304;
  int local_300;
  int *local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  undefined4 local_2ec;
  int *local_2e8;
  int *local_2e4;
  int local_2e0 [2];
  undefined4 ******local_2d8;
  int local_2d4;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int *local_2c4;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  undefined4 local_2b4;
  int *local_2b0;
  int *local_2ac;
  int local_2a8 [7];
  int *local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  int *local_278;
  undefined4 *local_274;
  undefined4 local_270;
  undefined4 local_26c;
  int *local_268;
  int local_264;
  int local_260;
  int local_25c;
  int local_258;
  int *local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  int *local_240;
  int *local_23c;
  int local_238 [2];
  undefined8 local_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  int local_200;
  undefined1 *local_1fc;
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [4];
  int local_1ec;
  undefined4 local_1e0;
  int *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  int local_1c8;
  undefined1 *local_1c4;
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [4];
  int local_1b4;
  undefined4 local_1a8;
  int *local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  int local_190;
  undefined1 *local_18c;
  undefined1 auStack_188 [56];
  undefined8 local_150;
  ulonglong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  ulonglong *local_128;
  undefined4 *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  __basic_file_char a_Stack_114 [80];
  code *local_c4 [28];
  undefined4 local_54;
  undefined1 local_50;
  undefined1 local_4f;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  if ((param_3[1] == *param_3) || (param_4[1] == *param_4)) {
    ceres_24f8a8((undefined4 *)((undefined4 *)&local_150),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/over_lay/overLay_interface.cpp")
                 ,(undefined4)(0x1a1));
    poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_150)));
    std____ostream_insert_char_std__char_traits_char(poVar8,"oli: map empty!",0xf);
    ceres_24ff84((undefined4 *)((undefined4 *)&local_150));
    return 0;
  }
  local_324 = 0;
  local_320[0] = 0;
  local_328 = (undefined1 *)(local_320);
  if (param_5 == (undefined1 *)0x0) {
    local_32c = 0;
    std____cxx11__string___M_replace((uint)&local_328,0,(char *)0x0,0x3d9b9c);
  }
  else {
    local_32c = *param_5;
    std____cxx11__string___M_assign((string *)&local_328);
  }
  iVar7 = *param_3;
  iVar10 = *param_4;
  if (param_4[1] - iVar10 != param_3[1] - iVar7) {
    ceres_24f8a8((undefined4 *)(auStack_3ec),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/over_lay/overLay_interface.cpp")
                 ,(undefined4)(0x1bc));
    poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3ec)));
    std____ostream_insert_char_std__char_traits_char(poVar8,"oli: map size NEQ!",0x12);
    ceres_24ff84((undefined4 *)(auStack_3ec));
    local_434 = 0;
    goto LAB_0017bd80;
  }
  local_2f4 = iVar7 + param_1 * param_2;
  local_2bc = iVar10 + param_1 * param_2;
  local_2e8 = (int *)(&local_308);
  local_2b0 = (int *)(&local_2d0);
  local_310 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_2d8 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_30c = 2;
  local_2d4 = 2;
  local_2fc = (int *)((int *)0x0);
  local_2ec = 0;
  local_2c4 = (int *)((int *)0x0);
  local_2b4 = 0;
  local_2e0[1] = 1;
  local_2a8[1] = 1;
  local_308 = param_2;
  local_304 = param_1;
  local_300 = iVar7;
  local_2f8 = iVar7;
  local_2f0 = local_2f4;
  local_2e4 = (int *)(local_2e0);
  local_2e0[0] = param_1;
  local_2d0 = param_2;
  local_2cc = param_1;
  local_2c8 = iVar10;
  local_2c0 = iVar10;
  local_2b8 = local_2bc;
  local_2ac = (int *)(local_2a8);
  local_2a8[0] = param_1;
  lVar24 = FUN_0004be44();
  bVar6 = FUN_0004be1c();
  if (bVar6) {
    FUN_0004d808((uint *)((uint *)&local_35c));
    FUN_0004bec4((uint *)((uint *)&local_374));
    pppppuVar2 = (uint *****)(local_354);
    pppppuVar11 = (uint *****)(pppppuVar2);
    if (local_35c != pppppuVar2) {
      pppppuVar11 = (uint *****)((uint *****)&local_35c);
    }
    if (local_35c != pppppuVar2) {
      ppppuVar12 = (uint ****)(pppppuVar11[2]);
    }
    else {
      ppppuVar12 = (uint ****)((uint ****)0xf);
    }
    if (ppppuVar12 < (uint ****)(local_358 + local_370)) {
      if ((uint *****)local_374 == appppuStack_36c) {
        appppuStack_36c[0] = (uint ****)((uint ****)0xf);
      }
      if (appppuStack_36c[0] < (uint ****)(local_358 + local_370)) goto LAB_0017c132;
      puVar13 = (undefined4 *)((undefined4 *)
                std____cxx11__string___M_replace((uint)&local_374,0,(char *)0x0,(uint)local_35c));
    }
    else {
LAB_0017c132:
      puVar13 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_35c,(uint)local_374));
    }
    local_3f8 = (uint ****)((uint ****)appppuStack_36c);
    local_268 = (int *)(&local_260);
    piVar15 = (int *)(puVar13 + 2);
    if ((int *)*puVar13 == piVar15) {
      local_260 = *piVar15;
      local_25c = puVar13[3];
      local_258 = puVar13[4];
      local_254 = (int *)((int *)puVar13[5]);
    }
    else {
      local_268 = (int *)((int *)*puVar13);
      local_260 = puVar13[2];
    }
    local_264 = puVar13[1];
    puVar13[1] = 0;
    *(undefined1 *)(puVar13 + 2) = 0;
    *puVar13 = piVar15;
    if (0x7fffffffU - local_264 < 4) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    piVar9 = (int *)((int *)std____cxx11__string___M_append((char *)&local_268,0x3dfd38));
    piVar15 = (int *)((int *)*piVar9);
    if (piVar15 == piVar9 + 2) {
      local_228 = (ulonglong)(uint)piVar9[3];
      local_220 = (ulonglong)(uint)piVar9[5];
      piVar15 = (int *)((int *)&local_228);
    }
    else {
      local_228 = CONCAT44(local_228._4_4_,piVar9[2]);
    }
    local_230 = CONCAT44(piVar9[1],piVar15);
    piVar9[1] = 0;
    *(undefined1 *)(piVar9 + 2) = 0;
    *piVar9 = (int)(piVar9 + 2);
    std__ios_base__ios_base((ios_base *)local_c4);
    uVar20 = cfsetispeed;
    iVar7 = _stringstream;
    local_50 = 0;
    local_54 = 0;
    local_c4[0] = (undefined1 *)(pwrite);
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_150._0_4_ = _stringstream;
    iVar10 = *(int *)(_stringstream + -0xc);
    local_4f = local_50;
    *(undefined4 *)((int)&local_150 + iVar10) = cfsetispeed;
    std__ios__init((streambuf *)((int)&local_150 + iVar10));
    local_c4[0] = (undefined1 *)(std__streambuf__setp);
    local_150 = CONCAT44(local_150._4_4_,fprintf);
    std__filebuf__filebuf((filebuf *)((int)&local_150 + 4));
    std__ios__init((streambuf *)local_c4);
    iVar10 = std__filebuf__open((filebuf *)((int)&local_150 + 4),(int *)local_230,0x34);
    if (iVar10 == 0) {
      std__ios__clear((char *)((int)&local_150 + *(int *)((int)local_150 + -0xc)),
                      *(uint *)(a_Stack_114 + *(int *)((int)local_150 + -0xc) + -0x28) | 4);
    }
    else {
      std__ios__clear((char *)((int)&local_150 + *(int *)((int)local_150 + -0xc)),0);
    }
    if ((int *)local_230 != (int *)&local_228) {
      operator_delete((int *)local_230);
    }
    if (local_268 != &local_260) {
      operator_delete(local_268);
    }
    if (local_374 != local_3f8) {
      operator_delete(local_374);
    }
    if (local_35c != pppppuVar2) {
      operator_delete(local_35c);
    }
    iVar10 = std____basic_file_char___is_open();
    if (iVar10 != 0) {
      local_230 = CONCAT44(param_2,param_1);
      std__ostream__write((char *)&local_150,(int)&local_230);
      std__ostream__write((char *)&local_150,*param_3);
      std__ostream__write((char *)&local_150,*param_4);
    }
    iVar10 = std__filebuf__close();
    if (iVar10 == 0) {
      std__ios__clear((char *)((int)&local_150 + *(int *)((int)local_150 + -0xc)),
                      *(uint *)(a_Stack_114 + *(int *)((int)local_150 + -0xc) + -0x28) | 4);
    }
    local_c4[0] = (undefined1 *)(std__streambuf__setp);
    local_150 = 0x57565c00575690;
    std__filebuf__close();
    std____basic_file_char______basic_file(a_Stack_114);
    local_150._4_4_ = (undefined1 *)(link);
    std__locale___locale((locale *)&local_130);
    local_150 = CONCAT44(local_150._4_4_,iVar7);
    *(undefined4 *)((int)&local_150 + *(int *)(iVar7 + -0xc)) = uVar20;
    local_c4[0] = (undefined1 *)(pwrite);
    std__ios_base___ios_base((ios_base *)local_c4);
  }
  lVar25 = FUN_0004be44();
  if ((local_300 == 0) || (local_2c8 == 0)) {
LAB_0017bed8:
    local_434 = 0;
  }
  else {
    opencv_28297c((undefined4 *)(auStack_3c4),(undefined4)(&local_310));
    iVar7 = opencv_297fdc((undefined4 *)(auStack_3c4));
    opencv_28297c((undefined4 *)(auStack_3b0),(undefined4)(&local_2d8));
    iVar10 = opencv_297fdc((undefined4 *)(auStack_3b0));
    if (iVar10 == 0 || iVar7 == 0) goto LAB_0017bed8;
    FUN_0017af60((undefined4 *******)(&local_310));
    opencv_28297c((undefined4 *)(auStack_39c),(undefined4)(&local_310));
    opencv_2829f4((undefined4 *)(auStack_388),(undefined4)(&local_310));
    local_128 = (ulonglong *)(&local_148);
    local_11c = 0;
    local_120 = 0;
    local_148 = 0;
    local_150 = 0x42ff0000;
    local_130 = 0;
    local_138 = 0;
    local_140 = 0;
    local_12c = 0;
    local_124 = (undefined4 *)(&local_120);
    opencv_28297c((undefined4 *)(&local_268),(undefined4)(&local_150));
    piVar15 = (int *)(local_2a8 + 2);
    local_2a8[2] = 0xffffffff;
    local_2a8[3] = 0xffffffff;
    memset(&local_230,0,0x20);
    local_230 = 0x7fefffffffffffff;
    local_228 = 0x7fefffffffffffff;
    local_220 = 0x7fefffffffffffff;
    local_218 = 0x7fefffffffffffff;
    opencv_36aff4((undefined4)(auStack_39c),(undefined4)(auStack_388),(undefined4)(&local_268),(undefined4 *)(piVar15),(undefined4)(1),(undefined4)(0),(undefined4)(&local_230));
    if (local_140._4_4_ != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_140._4_4_);
        iVar7 = *local_140._4_4_;
        bVar6 = (bool)hasExclusiveAccess(local_140._4_4_);
      } while (!bVar6);
      *local_140._4_4_ = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        opencv_28289c((int)((int)&local_150));
      }
    }
    iVar7 = 0;
    local_130 = 0;
    local_138 = 0;
    if (0 < (int)local_150._4_4_) {
      puVar13 = (undefined4 *)((undefined4 *)((int)local_128 + -4));
      do {
        puVar13 = (undefined4 *)(puVar13 + 1);
        *puVar13 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)local_150._4_4_);
    }
    local_140 = 0;
    if (local_124 != &local_120) {
      opencv_27f94c((int)((int)local_124));
    }
    local_3dc = (undefined4 *)((undefined4 *)0x0);
    local_3d8 = (undefined4 *)((undefined4 *)0x0);
    local_3d4 = 0;
    local_26c = 0;
    local_270 = 0;
    local_2a8[5] = 0;
    local_2a8[4] = 0;
    local_2a8[3] = 0;
    local_280 = 0;
    local_284 = 0;
    local_288 = 0;
    local_2a8[6] = 0;
    local_28c = (int *)((int *)0x0);
    local_27c = 0;
    local_3d0 = (void *)((void *)0x0);
    local_3cc = 0;
    local_3c8 = 0;
    local_278 = (int *)(local_2a8 + 4);
    local_2a8[2] = 0x42ff0000;
    local_274 = (undefined4 *)(&local_270);
    opencv_2829f4((undefined4 *)((undefined4 *)&local_150),(undefined4)(piVar15));
    opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(&local_310),
                  (int *)((int *)&local_150));
    opencv_2829f4((undefined4 *)(&local_268),(undefined4)(piVar15));
    local_228 = ZEXT48(&local_3dc);
    local_220 = local_220 & 0xffffffff00000000;
    local_140 = local_140 & 0xffffffff00000000;
    local_148 = ZEXT48(&local_3d0);
    local_230 = 0x8004000c004651c8;
    local_150 = 0x8003001c004651c8;
    local_344 = (undefined1 *)((undefined1 *)0x0);
    local_340 = 0;
    opencv_35aa14((undefined4 *)(&local_268),(int *)((int *)&local_230),(int *)((int *)&local_150),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_344));
    if (local_28c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_28c);
        iVar7 = *local_28c;
        bVar6 = (bool)hasExclusiveAccess(local_28c);
      } while (!bVar6);
      *local_28c = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        opencv_28289c((int)((int)piVar15));
      }
    }
    pvVar5 = (void *)(local_3d0);
    iVar7 = 0;
    local_280 = 0;
    local_284 = 0;
    local_288 = 0;
    local_2a8[6] = 0;
    if (0 < local_2a8[3]) {
      piVar9 = (int *)(local_278 + -1);
      do {
        piVar9 = (int *)(piVar9 + 1);
        *piVar9 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_2a8[3]);
    }
    local_28c = (int *)((int *)0x0);
    local_3cc = 0;
    local_3d0 = (void *)((void *)0x0);
    local_3c8 = 0;
    local_434 = 0;
    if (pvVar5 == (void *)0x0) {
      local_440 = (void **)((void **)(((int)local_3d8 - (int)local_3dc >> 2) * -0x55555555));
      if (local_440 != (void **)0x0) goto LAB_0017c5ae;
    }
    else {
      operator_delete(pvVar5);
      local_440 = (void **)((void **)(((int)local_3d8 - (int)local_3dc >> 2) * -0x55555555));
      if (local_440 != (void **)0x0) {
LAB_0017c5ae:
        if ((int)local_440 < 2) {
          if (0 < (int)local_440) {
            ppvVar18 = (void **)((void **)0x0);
            goto LAB_0017c68e;
          }
        }
        else {
          ppvVar18 = (void **)((void **)0x0);
          ppvVar17 = (void **)((void **)0x1);
          do {
            local_220 = local_220 & 0xffffffff00000000;
            local_230 = 0x8003000c00465190;
            local_228 = ZEXT48(local_3dc + (int)ppvVar18 * 3);
            uVar20 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_230),(undefined4)(0));
            local_140 = local_140 & 0xffffffff00000000;
            local_150 = 0x8003000c00465190;
            local_148 = ZEXT48(local_3dc + (int)ppvVar17 * 3);
            uVar21 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_150),(undefined4)(0));
            in_fpscr = in_fpscr & 0xfffffff;
            if (BITCAST(double, CONCAT44(extraout_s1,uVar20)) < BITCAST(double, CONCAT44(extraout_s1_00,uVar21))) {
              ppvVar18 = (void **)(ppvVar17);
            }
            ppvVar17 = (void **)((void **)((int)ppvVar17 + 1));
          } while (ppvVar17 != local_440);
LAB_0017c68e:
          ppvVar17 = (void **)((void **)0x0);
          do {
            if (ppvVar18 != ppvVar17) {
              opencv_2829f4((undefined4 *)(&local_268),(undefined4)(&local_310));
              local_220 = local_220 & 0xffffffff00000000;
              local_150 = 0;
              local_148 = 0;
              local_140 = 0;
              local_138 = 0;
              local_228 = ZEXT48(&local_3dc);
              local_230 = 0x8004000c00465190;
              puVar13 = (undefined4 *)(opencv_282bf4());
              local_344 = (undefined1 *)((undefined1 *)0x0);
              local_340 = 0;
              opencv_35b1b0((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),(undefined4)(extraout_s2)
                            ,(undefined4)(extraout_s3),(undefined4)(extraout_s4),(undefined4)(extraout_s5),(undefined4)(extraout_s6),(undefined4)(extraout_s7),(undefined4 *)(&local_268),
                            (int *)((int *)&local_230),(void **)(ppvVar17),(undefined8 *)(&local_150),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar13),(int)(0x7fffffff),
                            (undefined4 *)(&local_344));
            }
            ppvVar17 = (void **)((void **)((int)ppvVar17 + 1));
          } while (ppvVar17 != local_440);
        }
        FUN_0017af60((undefined4 *******)(&local_2d8));
        local_340 = 0;
        local_33c[0] = 0;
        local_344 = (undefined1 *)(local_33c);
        opencv_2a2688((undefined4 *)((undefined4 *)&local_230),(undefined4)(&local_310),(undefined4)(&local_2d8));
        local_240 = (int *)(&local_260);
        local_268 = (int *)((int *)0x42ff0000);
        local_238[1] = 0;
        local_238[0] = 0;
        local_25c = 0;
        local_260 = 0;
        local_264 = 0;
        local_248 = 0;
        local_24c = 0;
        local_250 = 0;
        local_258 = 0;
        local_254 = (int *)((int *)0x0);
        local_244 = 0;
        local_23c = (int *)(local_238);
        (**(code **)(*(int *)local_230 + 0xc))((int *)local_230,&local_230,&local_268,0xffffffff);
        if (local_1a4 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_1a4);
            iVar7 = *local_1a4;
            bVar6 = (bool)hasExclusiveAccess(local_1a4);
          } while (!bVar6);
          *local_1a4 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            opencv_28289c((int)((int)auStack_1b8));
          }
        }
        iVar7 = 0;
        local_198 = 0;
        local_19c = 0;
        local_1a0 = 0;
        local_1a8 = 0;
        if (0 < local_1b4) {
          puVar13 = (undefined4 *)((undefined4 *)(local_190 + -4));
          do {
            puVar13 = (undefined4 *)(puVar13 + 1);
            *puVar13 = 0;
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_1b4);
        }
        local_1a4 = (int *)((int *)0x0);
        if (local_18c != auStack_188) {
          opencv_27f94c((int)((int)local_18c));
        }
        if (local_1dc != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_1dc);
            iVar7 = *local_1dc;
            bVar6 = (bool)hasExclusiveAccess(local_1dc);
          } while (!bVar6);
          *local_1dc = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            opencv_28289c((int)((int)auStack_1f0));
          }
        }
        iVar7 = 0;
        local_1d0 = 0;
        local_1d4 = 0;
        local_1d8 = 0;
        local_1e0 = 0;
        if (0 < local_1ec) {
          puVar13 = (undefined4 *)((undefined4 *)(local_1c8 + -4));
          do {
            puVar13 = (undefined4 *)(puVar13 + 1);
            *puVar13 = 0;
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_1ec);
        }
        local_1dc = (int *)((int *)0x0);
        if (local_1c4 != auStack_1c0) {
          opencv_27f94c((int)((int)local_1c4));
        }
        if (local_218._4_4_ != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_218._4_4_);
            iVar7 = *local_218._4_4_;
            bVar6 = (bool)hasExclusiveAccess(local_218._4_4_);
          } while (!bVar6);
          *local_218._4_4_ = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            opencv_28289c((int)((int)&local_228));
          }
        }
        iVar7 = 0;
        local_208 = 0;
        local_20c = 0;
        local_210 = 0;
        if (0 < local_228._4_4_) {
          puVar13 = (undefined4 *)((undefined4 *)(local_200 + -4));
          do {
            puVar13 = (undefined4 *)(puVar13 + 1);
            *puVar13 = 0;
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_228._4_4_);
        }
        local_218 = 0;
        if (local_1fc != auStack_1f8) {
          opencv_27f94c((int)((int)local_1fc));
        }
        puVar16 = (undefined4 *)(local_3d8);
        puVar13 = (undefined4 *)(local_3dc);
        if (0 < local_260) {
          iVar7 = 0;
          do {
            if (0 < local_25c) {
              iVar10 = 0;
              do {
                iVar14 = *local_23c * iVar7 + iVar10;
                pcVar3 = (char *)((char *)(*local_2e4 * iVar7 + local_300 + iVar10));
                iVar10 = iVar10 + 1;
                *(char *)(local_258 + iVar14) =
                     -(*pcVar3 != '\0' && *(char *)(local_258 + iVar14) != '\0');
              } while (iVar10 < local_25c);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_260);
        }
        local_3dc = (undefined4 *)((undefined4 *)0x0);
        local_3d8 = (undefined4 *)((undefined4 *)0x0);
        local_3d4 = 0;
        if (puVar13 != puVar16) {
          puVar19 = (undefined4 *)(puVar13);
          do {
            if ((void *)*puVar19 != (void *)0x0) {
              operator_delete((void *)*puVar19);
            }
            puVar19 = (undefined4 *)(puVar19 + 3);
          } while (puVar16 != puVar19);
        }
        if (puVar13 != (undefined4 *)0x0) {
          operator_delete(puVar13);
        }
        pvVar5 = (void *)(local_3d0);
        local_3cc = 0;
        local_3d0 = (void *)((void *)0x0);
        local_3c8 = 0;
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
        opencv_2829f4((undefined4 *)(&local_35c),(undefined4)(&local_268));
        local_150 = 0x8003001c004651c8;
        local_230 = 0x8004000c004651c8;
        local_228 = ZEXT48(&local_3dc);
        local_220 = local_220 & 0xffffffff00000000;
        local_148 = ZEXT48(&local_3d0);
        local_140 = local_140 & 0xffffffff00000000;
        local_374 = (uint ****)((uint ****)0x0);
        local_370 = 0;
        opencv_35aa14((undefined4 *)(&local_35c),(int *)((int *)&local_230),(int *)((int *)&local_150),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_374));
        iVar7 = (int)local_3d8 - (int)local_3dc;
        if (0 < (iVar7 >> 2) * -0x55555555) {
          iVar10 = 0;
          do {
            local_148 = (ulonglong)(uint)((int)local_3dc + iVar10);
            local_140 = local_140 & 0xffffffff00000000;
            local_150 = 0x8003000c00465190;
            opencv_35bfc0((undefined4 *)((undefined4 *)&local_230),(undefined4 *)((undefined4 *)&local_150));
            dVar22 = BITCAST(double, VCVT_S32_TO_F64((int)local_228,(byte)(in_fpscr >> 0x16) & 3));
            dVar23 = BITCAST(double, VCVT_S32_TO_F64(local_228._4_4_,(byte)(in_fpscr >> 0x16) & 3));
            dVar22 = dVar22 * dVar22 + dVar23 * dVar23;
            in_fpscr = in_fpscr & 0xfffffff;
            dVar23 = SQRT(dVar22);
            if (dVar22 < 0.0) {
              sqrt(dVar22);
            }
            if (((0x14 < (int)local_228) || (0x14 < local_228._4_4_)) ||
               (uVar1 = in_fpscr & 0xfffffff | (uint)(dVar23 < 20.0) << 0x1f |
                        (uint)(dVar23 == 20.0) << 0x1e, in_fpscr = uVar1 | (uint)NAN(dVar23) << 0x1c
               , bVar4 = (byte)(uVar1 >> 0x18),
               !(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
              local_434 = 1;
              break;
            }
            iVar10 = iVar10 + 0xc;
          } while (iVar7 != iVar10);
        }
        if (local_254 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_254);
            iVar7 = *local_254;
            bVar6 = (bool)hasExclusiveAccess(local_254);
          } while (!bVar6);
          *local_254 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            opencv_28289c((int)((int)&local_268));
          }
        }
        iVar7 = 0;
        local_248 = 0;
        local_24c = 0;
        local_250 = 0;
        local_258 = 0;
        if (0 < local_264) {
          piVar9 = (int *)(local_240 + -1);
          do {
            piVar9 = (int *)(piVar9 + 1);
            *piVar9 = 0;
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_264);
        }
        local_254 = (int *)((int *)0x0);
        if (local_23c != local_238) {
          opencv_27f94c((int)((int)local_23c));
        }
        if (local_344 != local_33c) {
          operator_delete(local_344);
        }
      }
      if (local_28c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_28c);
          iVar7 = *local_28c;
          bVar6 = (bool)hasExclusiveAccess(local_28c);
        } while (!bVar6);
        *local_28c = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          opencv_28289c((int)((int)piVar15));
        }
      }
    }
    iVar7 = 0;
    local_280 = 0;
    local_284 = 0;
    local_288 = 0;
    local_2a8[6] = 0;
    if (0 < local_2a8[3]) {
      piVar15 = (int *)(local_278 + -1);
      do {
        piVar15 = (int *)(piVar15 + 1);
        *piVar15 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_2a8[3]);
    }
    local_28c = (int *)((int *)0x0);
    if (local_274 != &local_270) {
      opencv_27f94c((int)((int)local_274));
    }
    if (local_3d0 != (void *)0x0) {
      operator_delete(local_3d0);
    }
    puVar13 = (undefined4 *)(local_3d8);
    puVar16 = (undefined4 *)(local_3dc);
    if (local_3dc != local_3d8) {
      do {
        if ((void *)*puVar16 != (void *)0x0) {
          operator_delete((void *)*puVar16);
        }
        puVar16 = (undefined4 *)(puVar16 + 3);
      } while (puVar13 != puVar16);
      puVar13 = (undefined4 *)(local_3dc);
    }
    if (puVar13 != (undefined4 *)0x0) {
      operator_delete(puVar13);
    }
  }
  lVar26 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(auStack_3e4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/over_lay/overLay_interface.cpp")
               ,(undefined4)(0x1c9));
  poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3e4)));
  std____ostream_insert_char_std__char_traits_char(poVar8,"judgeOverLay time=",0x12);
  poVar8 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar8,0)));
  std____ostream_insert_char_std__char_traits_char(poVar8,",",1);
  uVar27 = __aeabi_uldivmod(lVar26 - lVar24,1000);
  poVar8 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar27 >> 0x20),poVar8)));
  std____ostream_insert_char_std__char_traits_char(poVar8," (",2);
  local_428 = (uint)lVar24;
  iStack_424 = (int)((ulonglong)lVar24 >> 0x20);
  local_418 = (uint)lVar25;
  iStack_414 = (int)((ulonglong)lVar25 >> 0x20);
  uVar27 = __aeabi_uldivmod(CONCAT44((iStack_414 - iStack_424) - (uint)(local_418 < local_428),
                                     local_418 - local_428),1000);
  poVar8 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar27 >> 0x20),poVar8)));
  std____ostream_insert_char_std__char_traits_char(poVar8," / ",3);
  uVar27 = __aeabi_uldivmod(lVar26 - lVar25,1000);
  poVar8 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar27 >> 0x20),poVar8)));
  std____ostream_insert_char_std__char_traits_char(poVar8,")",1);
  piVar15 = (int *)(*(int **)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0x7c));
  if (piVar15 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar15[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar15 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar15 + 0x18))(piVar15,10);
    }
  }
  std__ostream__put((char)poVar8);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(auStack_3e4));
  if (local_2c4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2c4);
      iVar7 = *local_2c4;
      bVar6 = (bool)hasExclusiveAccess(local_2c4);
    } while (!bVar6);
    *local_2c4 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      opencv_28289c((int)((int)&local_2d8));
    }
  }
  iVar7 = 0;
  local_2b8 = 0;
  local_2bc = 0;
  local_2c0 = 0;
  local_2c8 = 0;
  if (0 < local_2d4) {
    piVar15 = (int *)(local_2b0 + -1);
    do {
      piVar15 = (int *)(piVar15 + 1);
      *piVar15 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_2d4);
  }
  local_2c4 = (int *)((int *)0x0);
  if (local_2ac != local_2a8) {
    opencv_27f94c((int)((int)local_2ac));
  }
  if (local_2fc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2fc);
      iVar7 = *local_2fc;
      bVar6 = (bool)hasExclusiveAccess(local_2fc);
    } while (!bVar6);
    *local_2fc = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      opencv_28289c((int)((int)&local_310));
    }
  }
  iVar7 = 0;
  local_2f0 = 0;
  local_2f4 = 0;
  local_2f8 = 0;
  local_300 = 0;
  if (0 < local_30c) {
    piVar15 = (int *)(local_2e8 + -1);
    do {
      piVar15 = (int *)(piVar15 + 1);
      *piVar15 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_30c);
  }
  local_2fc = (int *)((int *)0x0);
  if (local_2e4 != local_2e0) {
    opencv_27f94c((int)((int)local_2e4));
  }
LAB_0017bd80:
  if (local_328 != local_320) {
    operator_delete(local_328);
  }
  return local_434;
}

