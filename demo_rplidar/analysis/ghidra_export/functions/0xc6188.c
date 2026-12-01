
/* WARNING: Removing unreachable block (ram,0x000c63de) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_000c6188(int param_1,void *param_2,byte param_3,int param_4,int param_5,int *param_6,
                 float *param_7,undefined4 param_8)

{
  uint uVar1;
  byte bVar2;
  double *******pppppppdVar3;
  double ******ppppppdVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ostream *poVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined1 *puVar11;
  double *******pppppppdVar12;
  double *******extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 uVar13;
  undefined4 extraout_r2_00;
  void **ppvVar14;
  undefined4 extraout_r3;
  undefined4 uVar15;
  undefined4 extraout_r3_00;
  uint uVar16;
  float *pfVar17;
  int *piVar18;
  float *pfVar19;
  pthread_mutex_t *__mutex;
  uint uVar20;
  double *******pppppppdVar21;
  double *******pppppppdVar22;
  undefined8 *puVar23;
  int iVar24;
  double ******ppppppdVar25;
  double *pdVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double ******ppppppdVar32;
  double dVar33;
  longlong lVar34;
  ulonglong uVar35;
  double local_200;
  double local_1f8;
  double local_1f0;
  undefined4 local_1e0;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  float *local_17c;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  void **local_160;
  void **local_15c;
  undefined8 local_158;
  undefined8 local_150;
  void **local_148;
  double *******local_144;
  double *******local_140;
  ulonglong *local_13c;
  undefined8 local_138;
  void *local_130;
  uint local_12c;
  undefined8 local_128;
  int *local_120;
  double ******local_11c;
  float local_118;
  int *local_114;
  double ******local_110;
  undefined4 auStack_10c [2];
  undefined4 auStack_104 [2];
  undefined4 auStack_fc [2];
  undefined4 auStack_f4 [2];
  undefined4 auStack_ec [2];
  undefined4 auStack_e4 [2];
  undefined4 auStack_dc [2];
  undefined4 auStack_d4 [2];
  float local_cc [2];
  float local_c4 [2];
  float local_bc [2];
  double ******local_b4 [2];
  void *local_ac;
  int local_a8;
  void *local_a0;
  void *local_9c;
  undefined4 local_98;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  double *******local_88;
  double *******local_84;
  double *******local_80;
  undefined8 *local_7c;
  undefined8 *local_78;
  undefined4 local_74;
  double ******local_70;
  double ******local_6c;
  undefined4 local_68;
  undefined4 local_64;
  ulonglong *local_60;
  undefined4 local_5c;
  ulonglong local_58;
  undefined4 local_50;
  
  fVar31 = 0.46;
  if (0 < *(int *)(param_1 + 0xe18)) {
    fVar31 = 0.48;
  }
  local_130 = (void *)(param_2);
  ceres_24f8a8((undefined4 *)(&local_60),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x825));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_60)));
  std____ostream_insert_char_std__char_traits_char(poVar7,"global_min_score=",0x11);
  poVar7 = (ostream *)(std__ostream___M_insert_double((double)fVar31));
  std____ostream_insert_char_std__char_traits_char(poVar7,", xscore=",9);
  std__ostream___M_insert_double((double)fVar31);
  ceres_24ff84((undefined4 *)(&local_60));
  local_138 = FUN_0004be44();
  if (param_4 == 0) {
    ceres_24f8a8((undefined4 *)(&local_60),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                 ,(undefined4)(0x82a));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_60)));
    std__operator(poVar7,"Relocation::CalcLaserPosition invalid");
    ceres_24ff84((undefined4 *)(&local_60));
    return 0;
  }
  ceres_24f8a8((undefined4 *)(&local_60),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x832));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_60)));
  std____ostream_insert_char_std__char_traits_char
            (poVar7,"Relocation::CalcLaserPosition exception=",0x28);
  std__ostream___M_insert_bool(SUB41(poVar7,0));
  ceres_24ff84((undefined4 *)(&local_60));
  FUN_000ad0b4((uint *)((uint *)&local_60),(char *)("Relocation::CalcPosition begin"));
  FUN_0004ad6c((undefined4 *)(&local_60));
  local_13c = (ulonglong *)(&local_58);
  if (local_60 != local_13c) {
    operator_delete(local_60);
  }
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd14));
  FUN_000294b0((pthread_mutex_t *)(__mutex));
  iVar8 = cartographer_205c38((int)(param_5));
  if (iVar8 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_10c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x83d));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_10c)));
    std__operator(poVar7," empty gridmap");
    ceres_24ff84((undefined4 *)(auStack_10c));
    local_12c = 0;
    pthread_mutex_unlock(__mutex);
    return local_12c;
  }
  FUN_000b3e80((undefined4 *)(&local_120));
  local_128 = CONCAT44(local_128._4_4_,__pthread_key_create);
  pthread_mutex_unlock(__mutex);
  local_150 = FUN_0004be44();
  FUN_000294b0((pthread_mutex_t *)(__mutex));
  local_12c = (uint)*(byte *)(param_1 + 0xd30);
  if (local_12c == 0) {
    ceres_24f8a8((undefined4 *)(auStack_104),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x847));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_104)));
    std__operator(poVar7," user cancel");
    ceres_24ff84((undefined4 *)(auStack_104));
    if ((double *******)local_128 != (double *******)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    goto LAB_000c63ce;
  }
  if ((*(char *)(param_1 + 0xda9) == '\0') &&
     ((uint)(*(int *)(param_1 + 0x47bc) - *(int *)(param_1 + 0x47b8)) < 0x40)) {
    local_50 = 6;
  }
  else {
    local_50 = 3;
  }
  local_58 = 0x400921fb60000000;
  local_60 = (ulonglong *)((ulonglong *)0x0);
  local_5c = 0x3ff00000;
  puVar9 = (undefined4 *)(operator_new(0x70));
  cartographer_20bac4((undefined4 *)(puVar9),(int)((int)local_120),(undefined4 *)(&local_60));
  pvVar10 = (void *)(*(void **)(param_1 + 0xd2c));
  *(undefined4 **)(param_1 + 0xd2c) = (undefined4 *)(puVar9);
  if (pvVar10 != (void *)0x0) {
    FUN_000acf64((void *)(pvVar10));
  }
  if ((double *******)local_128 != (double *******)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  local_158 = FUN_0004be44();
  local_148 = (void **)(&local_ac);
  FUN_000b54dc((undefined4 *)(local_148),(undefined4)(param_1),(int)((int)local_130));
  piVar18 = (int *)(local_120);
  if ((uint)((local_a8 - (int)local_ac >> 2) * -0x55555555) < 0x14) {
    local_12c = 0;
  }
  else {
    local_12c = FUN_000ae6b0((undefined4)(param_1),(int *)(local_120));
    if (local_12c == 0) {
      ceres_24f8a8((undefined4 *)(auStack_f4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x881));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f4)));
      std__operator(poVar7,"check map quality failed!");
      ceres_24ff84((undefined4 *)(auStack_f4));
      ceres_24f8a8((undefined4 *)(auStack_ec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x89b));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_ec)));
      std__operator(poVar7,"Relocation::CalcLaserPosition area fail");
      ceres_24ff84((undefined4 *)(auStack_ec));
    }
    else {
      ceres_24f8a8((undefined4 *)(auStack_fc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x87d));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_fc)));
      std__operator(poVar7,"check map quality good!");
      ceres_24ff84((undefined4 *)(auStack_fc));
      local_11c = (double ******)((double ******)0x0);
      if (local_120 != (int *)0x0) {
        (**(code **)(*local_120 + 4))(local_120);
      }
      local_168 = FUN_0004be44();
      local_1b0 = 0;
      uStack_1ac = 0;
      local_1a8 = 0;
      uStack_1a4 = 0;
      local_1a0 = 0;
      uStack_19c = 0;
      FUN_0004be44();
      FUN_0004be44();
      ceres_24f8a8((undefined4 *)(auStack_e4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x8ac));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e4)));
      std__operator(poVar7,"Relocation::CalcLaserPosition global match");
      ceres_24ff84((undefined4 *)(auStack_e4));
      local_a0 = (void *)((void *)0x0);
      local_9c = (void *)((void *)0x0);
      local_98 = 0;
      local_94 = (void *)((void *)0x0);
      local_90 = 0;
      local_8c = 0;
      if (*(char *)(param_1 + 0xda9) == '\0') {
        dVar33 = 1000000.0;
        local_128._0_4_ = (double *******)((double *******)0x0);
      }
      else if (*(char *)(param_1 + 0xdaa) == '\0') {
        dVar33 = 1000000.0;
        local_128._0_4_ = (double *******)((double *******)0x0);
      }
      else {
        puVar11 = (undefined1 *)(FUN_0002a36c());
        uVar20 = FUN_0006945c((int)((int)puVar11));
        if (uVar20 == 3) {
          dVar33 = 1.0;
          if (*(char *)(param_1 + 0x47a2) != '\0') {
            dVar33 = 0.5;
          }
        }
        else {
          bVar27 = 4 < uVar20;
          if (uVar20 != 5) {
            bVar27 = uVar20 != 0;
          }
          dVar33 = 1.0;
          if (bVar27 && (uVar20 != 5 && uVar20 != 1)) {
            dVar33 = 1000000.0;
          }
        }
        local_128._0_4_ = (double *******)((double *******)(param_1 + 0xdb0));
        ceres_24f8a8((undefined4 *)(auStack_dc),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x8bf)
                    );
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_dc)));
        std____ostream_insert_char_std__char_traits_char(poVar7,"kidnap_pose=(",0xd);
        poVar7 = (ostream *)(std__ostream___M_insert_double(*(double *)(param_1 + 0xdb0)));
        std____ostream_insert_char_std__char_traits_char(poVar7,", ",2);
        poVar7 = (ostream *)(std__ostream___M_insert_double(*(double *)(param_1 + 0xdb8)));
        std____ostream_insert_char_std__char_traits_char(poVar7,", ",2);
        poVar7 = (ostream *)(std__ostream___M_insert_double(*(double *)(param_1 + 0xdc0)));
        std____ostream_insert_char_std__char_traits_char(poVar7,"), search_linear_win=",0x15);
        std__ostream___M_insert_double(dVar33);
        ceres_24ff84((undefined4 *)(auStack_dc));
      }
      if (*(int *)(param_1 + 0x47b8) != *(int *)(param_1 + 0x47bc)) {
        dVar33 = 0.5;
      }
      ceres_24f8a8((undefined4 *)(auStack_d4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x8cd));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d4)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"win, linear=",0xc);
      poVar7 = (ostream *)(std__ostream___M_insert_double(dVar33));
      std____ostream_insert_char_std__char_traits_char(poVar7,", angular=",10);
      std__ostream___M_insert_double(3.141592653589793);
      ceres_24ff84((undefined4 *)(auStack_d4));
      ppvVar14 = (void **)(&local_94);
      local_15c = (void **)(&local_a0);
      local_160 = (void **)(ppvVar14);
      local_12c = cartographer_20e39c((int)(*(int *)(param_1 + 0xd2c)),(undefined4)(local_148),(undefined4)(&local_118),(undefined4)(&local_1b0),
                                      (undefined4)(local_15c),(undefined4)(ppvVar14),(byte)(1),(double *)((double *)(double *******)local_128),
                                      (int *)((int *)(param_1 + 0x47b8)));
      local_170 = FUN_0004be44();
      if (local_11c == (double ******)0x0) {
        FUN_000b3e80((undefined4 *)(&local_114));
        (**(code **)(*local_114 + 0x10))(&local_110,local_114);
        ppppppdVar4 = (double ******)(local_110);
        ppppppdVar32 = (double ******)(local_11c);
        local_110 = (double ******)((double ******)0x0);
        local_11c = (double ******)(ppppppdVar4);
        if ((ppppppdVar32 != (double ******)0x0) &&
           ((*(code *)(*ppppppdVar32)[1])(), local_110 != (double ******)0x0)) {
          (*(code *)(*local_110)[1])();
        }
        (**(code **)(*local_114 + 4))(local_114);
      }
      local_178 = FUN_0004be44();
      if (local_12c != 0) {
        ppvVar14 = (void **)(local_160);
        local_12c = FUN_000c569c((int)(param_1),(int *)((int *)&local_11c),(int)((int)local_130),(int *)((int *)local_148),
                                 (int *)((int *)local_15c),(int *)((int *)local_160),(undefined4 *)(&local_1b0),(undefined4 *)(&local_118),
                                 (undefined4 *)((undefined4 *)(param_1 + 0x590)),(byte)(param_3));
      }
      if ((local_a0 != local_9c) && (*(char *)(param_1 + 0xda9) == '\0')) {
        local_88 = (double *******)((double *******)0x0);
        local_84 = (double *******)(local_88);
        local_80 = (double *******)(local_88);
        if ((uint)((int)local_9c - (int)local_a0) >> 5 == 0) {
          local_128._0_4_ = (double *******)((double *******)&local_88);
LAB_000c73aa:
          local_7c = (undefined8 *)((undefined8 *)0x0);
          local_78 = (undefined8 *)((undefined8 *)0x0);
          local_74 = 0;
          local_70 = (double ******)((double ******)0x0);
          local_6c = (double ******)((double ******)0x0);
          local_68 = 0;
LAB_000c7044:
          ppppppdVar4 = (double ******)(local_6c);
          ppppppdVar32 = (double ******)(local_70);
          if (local_6c != local_70) {
            iVar24 = (int)local_6c - (int)local_70;
            iVar8 = iVar24 >> 4;
            FUN_000c4944((undefined4 *)(local_70),(undefined4)(iVar8),(undefined8 *)((undefined8 *)local_6c),
                         (int)((0x1f - LZCOUNT(iVar8 * -0x33333333)) * 2),(undefined1)(0));
            if (iVar24 < 0x550) {
              FUN_000c462c((int)((int)ppppppdVar32),(undefined4)(extraout_r1_01),(int)((int)ppppppdVar4));
            }
            else {
              ppppppdVar25 = (double ******)(ppppppdVar32 + 0x140);
              FUN_000c462c((int)((int)ppppppdVar32),(undefined4)(extraout_r1_01),(int)((int)ppppppdVar25));
              for (; ppppppdVar4 != ppppppdVar25; ppppppdVar25 = (double ******)(ppppppdVar25 + 0x14)) {
                FUN_000c4448((undefined8 *)((undefined8 *)ppppppdVar25));
              }
            }
          }
        }
        else {
          local_128._0_4_ = (double *******)((double *******)&local_88);
          uVar20 = 0;
          do {
            pvVar10 = (void *)(local_a0);
            memset(&local_200,0,0x50);
            pdVar26 = (double *)((double *)((int)pvVar10 + uVar20 * 0x20));
            local_200 = *pdVar26;
            local_1f8 = pdVar26[1];
            local_1f0 = pdVar26[2];
            local_1e0 = *(undefined4 *)((int)local_94 + uVar20 * 4);
            FUN_000bdefc((int *)((int *)(double *******)local_128),(undefined4 *)((undefined4 *)&local_200));
            pppppppdVar3 = (double *******)(local_88);
            uVar20 = uVar20 + 1;
          } while (uVar20 < (uint)((int)local_9c - (int)local_a0 >> 5));
          if (local_84 == local_88) goto LAB_000c73aa;
          iVar8 = (int)local_84 - (int)local_88;
          local_140 = (double *******)(local_84);
          FUN_000c4c90((undefined4 *)(local_88),(undefined4)(local_84),(undefined8 *)((undefined8 *)local_84),
                       (int)((0x1f - LZCOUNT((iVar8 >> 4) * -0x33333333)) * 2),(undefined1)(0));
          if (iVar8 < 0x550) {
            FUN_000c50f4((int)((int)pppppppdVar3),(undefined4)(local_140),(int)((int)local_140));
LAB_000c7156:
            iVar8 = (int)local_84 - (int)local_88;
          }
          else {
            pppppppdVar21 = (double *******)(pppppppdVar3 + 0x140);
            FUN_000c50f4((int)((int)pppppppdVar3),(undefined4)(local_140),(int)((int)pppppppdVar21));
            pppppppdVar3 = (double *******)(local_140);
            pppppppdVar12 = (double *******)(local_140);
            uVar13 = extraout_r2;
            uVar15 = extraout_r3;
            if (local_140 == pppppppdVar21) goto LAB_000c7156;
            do {
              pppppppdVar22 = (double *******)(pppppppdVar21 + 0x14);
              FUN_000c4880((undefined4 *)(pppppppdVar21),(undefined4)(pppppppdVar12),(undefined4)(uVar13),(undefined4)(uVar15));
              pppppppdVar12 = (double *******)(extraout_r1);
              uVar13 = extraout_r2_00;
              uVar15 = extraout_r3_00;
              pppppppdVar21 = (double *******)(pppppppdVar22);
            } while (pppppppdVar3 != pppppppdVar22);
            iVar8 = (int)local_84 - (int)local_88;
          }
          uVar20 = (iVar8 >> 4) * -0x33333333;
          if (5 < uVar20) {
            local_84 = (double *******)(local_88 + 100);
            uVar20 = ((int)local_84 - (int)local_88 >> 4) * -0x33333333;
          }
          if (uVar20 == 0) goto LAB_000c73aa;
          iVar8 = 0;
          uVar20 = 0;
          local_140 = (double *******)(&local_11c);
          do {
            pdVar26 = (double *)((double *)((int)local_88 + iVar8));
            ppvVar14 = (void **)((void **)((int)pdVar26 + 0x2c));
            FUN_000ba9d0((int)(param_1),(int *)((int *)local_140),(int)((int)local_130),(double *)(pdVar26),(float *)((float *)(pdVar26 + 5)),
                         (float *)((float *)ppvVar14),(undefined1)((char)uVar20 + -0x18));
            uVar20 = uVar20 + 1;
            iVar8 = iVar8 + 0x50;
            uVar16 = ((int)local_84 - (int)local_88 >> 4) * -0x33333333;
          } while (uVar20 < uVar16);
          iVar8 = 0;
          ppppppdVar32 = (double ******)(local_88[8]);
          local_7c = (undefined8 *)((undefined8 *)0x0);
          local_78 = (undefined8 *)((undefined8 *)0x0);
          local_74 = 0;
          local_70 = (double ******)((double ******)0x0);
          local_6c = (double ******)((double ******)0x0);
          local_68 = 0;
          if (uVar16 != 0) {
            uVar20 = 0;
            fVar31 = BITCAST(float, ppppppdVar32) - 0.1;
            do {
              puVar9 = (undefined4 *)((undefined4 *)((int)local_88 + iVar8));
              fVar30 = BITCAST(float, puVar9[8]);
              uVar16 = in_fpscr & 0xfffffff;
              uVar1 = uVar16 | (uint)(fVar30 < fVar31) << 0x1f | (uint)(fVar30 == fVar31) << 0x1e;
              in_fpscr = uVar1 | (uint)(NAN(fVar30) || NAN(fVar31)) << 0x1c;
              bVar2 = (byte)(uVar1 >> 0x18);
              if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar28 = BITCAST(float, ppppppdVar32) * 0.85;
                uVar16 = uVar16 | (uint)(fVar30 < fVar28) << 0x1f | (uint)(fVar30 == fVar28) << 0x1e
                ;
                in_fpscr = uVar16 | (uint)(NAN(fVar30) || NAN(fVar28)) << 0x1c;
                bVar2 = (byte)(uVar16 >> 0x18);
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                goto LAB_000c6792;
                FUN_000b5a60((int *)((int *)&local_70),(undefined4 *)(puVar9));
              }
              else {
LAB_000c6792:
                FUN_000b5a60((int *)((int *)&local_7c),(undefined4 *)(puVar9));
              }
              puVar6 = (undefined8 *)(local_78);
              puVar5 = (undefined8 *)(local_7c);
              uVar20 = uVar20 + 1;
              iVar8 = iVar8 + 0x50;
            } while (uVar20 < (uint)(((int)local_84 - (int)local_88 >> 4) * -0x33333333));
            if (local_78 != local_7c) {
              iVar8 = (int)local_78 - (int)local_7c;
              FUN_000c5e3c((undefined4 *)((undefined4 *)local_7c),(undefined4)(local_88),(undefined8 *)(local_78),
                           (int)((0x1f - LZCOUNT((iVar8 >> 4) * -0x33333333)) * 2),(undefined1)(0));
              if (iVar8 < 0x550) {
                FUN_000c451c((int)((int)puVar5),(undefined4)(extraout_r1_00),(int)((int)puVar6));
              }
              else {
                puVar23 = (undefined8 *)(puVar5 + 0xa0);
                FUN_000c451c((int)((int)puVar5),(undefined4)(extraout_r1_00),(int)((int)puVar23));
                for (; puVar6 != puVar23; puVar23 = (undefined8 *)(puVar23 + 10)) {
                  FUN_000c4448((undefined8 *)(puVar23));
                }
              }
            }
            goto LAB_000c7044;
          }
        }
        pppppppdVar3 = (double *******)((double *******)local_128);
        FUN_000c0b14((int *)((int *)(double *******)local_128),(int *)((int *)&local_7c));
        FUN_000c4120((undefined4 *)(pppppppdVar3),(undefined4)(local_70),(undefined4 *)(local_84),(undefined4)(local_6c),(undefined4 *)(local_70),(undefined4)(ppvVar14),(undefined4 *)(local_6c));
        local_60 = (ulonglong *)((ulonglong *)0x0);
        local_144 = (double *******)(local_84);
        local_5c = 0;
        local_58 = local_58 & 0xffffffff00000000;
        if (local_84 != local_88) {
          local_140 = (double *******)(local_b4);
          local_128._0_4_ = (double *******)(local_88 + 8);
          while( true ) {
            dVar33 = *(double *)((double *******)local_128 + -4);
            local_c4[0] = (float)*(double *)((double *******)local_128 + -8);
            in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar33 < 3.141592653589793) << 0x1f |
                       (uint)(dVar33 == 3.141592653589793) << 0x1e;
            bVar2 = (byte)(in_fpscr >> 0x18);
            local_cc[0] = -(float)*(double *)((double *******)local_128 + -6);
            if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar33)) {
              do {
                dVar33 = dVar33 - 6.283185307179586;
                in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar33 < 3.141592653589793) << 0x1f |
                           (uint)(dVar33 == 3.141592653589793) << 0x1e;
                bVar2 = (byte)(in_fpscr >> 0x18);
              } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar33));
            }
            in_fpscr = in_fpscr & 0xfffffff;
            for (; dVar33 < -3.141592653589793; dVar33 = dVar33 + 6.283185307179586) {
            }
            local_bc[0] = (float)dVar33 + 1.5707964;
            local_b4[0] = (double ******)(
                          BITCAST(double ******, (BITCAST(float, ((double *******)local_128)[2]) +
                          BITCAST(float, ((double *******)local_128)[3]))));
            FUN_000c11d4((int *)((int *)&local_60),(undefined4 *)((double *******)local_128),(undefined4 *)(local_cc),(undefined4 *)(local_c4),(undefined4 *)(local_bc),
                         (undefined4 *)((double *******)local_128 + 2),(undefined4 *)(local_140));
            if (local_144 == (double *******)local_128 + 0xc) break;
            local_128._0_4_ = (double *******)((double *******)local_128 + 0x14);
          }
        }
        iVar8 = *(int *)(param_1 + 0xe68);
        if (*(int *)(param_1 + 0xe64) != iVar8) {
          *(undefined1 *)(iVar8 + -0x20) = 1;
          *(undefined4 *)(iVar8 + -0x1c) = param_8;
          FUN_000c29e4((int *)((int *)(iVar8 + -0xc)),(int *)((int *)&local_60));
        }
        FUN_000b3d40((int *)((int *)&local_60));
        if (local_70 != (double ******)0x0) {
          operator_delete(local_70);
        }
        if (local_7c != (undefined8 *)0x0) {
          operator_delete(local_7c);
        }
        if (local_88 != (double *******)0x0) {
          operator_delete(local_88);
        }
      }
      if (local_94 != (void *)0x0) {
        operator_delete(local_94);
      }
      if (local_a0 != (void *)0x0) {
        operator_delete(local_a0);
      }
      local_128 = FUN_0004be44();
      if (local_12c == 0) {
        local_144 = (double *******)((double *******)(param_1 + 0x570));
        local_70 = (double ******)(*local_144);
        local_6c = (double ******)(*(double *******)(param_1 + 0x574));
      }
      else {
        fVar31 = param_7[2];
        uVar20 = in_fpscr & 0xfffffff;
        uVar16 = uVar20 | (uint)(fVar31 < 6.0) << 0x1f | (uint)(fVar31 == 6.0) << 0x1e;
        in_fpscr = uVar16 | (uint)NAN(fVar31) << 0x1c;
        bVar2 = (byte)(uVar16 >> 0x18);
        if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
          fVar30 = param_7[3];
          uVar16 = uVar20 | (uint)(fVar30 < 6.0) << 0x1f | (uint)(fVar30 == 6.0) << 0x1e;
          in_fpscr = uVar16 | (uint)NAN(fVar30) << 0x1c;
          bVar2 = (byte)(uVar16 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar28 = *param_7;
            fVar29 = -(float)BITCAST(double, CONCAT44(uStack_1a4,local_1a8));
            uVar16 = uVar20 | (uint)(fVar29 == fVar28) << 0x1e;
            in_fpscr = uVar16 | (uint)(fVar28 <= fVar29) << 0x1d;
            if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar16 >> 0x1e,0)) &&
               (uVar16 = uVar20 | (uint)(fVar29 < fVar31 + fVar28) << 0x1f,
               in_fpscr = uVar16 | (uint)(NAN(fVar29) || NAN(fVar31 + fVar28)) << 0x1c,
               (byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) {
              fVar28 = param_7[1];
              fVar31 = (float)BITCAST(double, CONCAT44(uStack_1ac,local_1b0));
              uVar16 = uVar20 | (uint)(fVar31 < fVar28) << 0x1f;
              in_fpscr = uVar16 | (uint)(NAN(fVar31) || NAN(fVar28)) << 0x1c;
              if (((byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) &&
                 (uVar20 = uVar20 | (uint)(fVar31 == fVar28 - fVar30) << 0x1e,
                 in_fpscr = uVar20 | (uint)(fVar28 - fVar30 <= fVar31) << 0x1d,
                 (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar20 >> 0x1e,0)))
              goto LAB_000c691e;
            }
            ceres_24f8a8((undefined4 *)(local_cc),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                         (undefined4)(0x922));
            poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_cc)));
            std__operator(poVar7,"  out of map limit");
            local_144 = (double *******)((double *******)(param_1 + 0x570));
            ceres_24ff84((undefined4 *)(local_cc));
            local_70 = (double ******)(*(double *******)(param_1 + 0x570));
            local_12c = 0;
            local_6c = (double ******)(*(double *******)(param_1 + 0x574));
            goto LAB_000c6990;
          }
        }
LAB_000c691e:
        local_70 = (double ******)(BITCAST(double ******, (float)BITCAST(double, CONCAT44(uStack_1ac,local_1b0))));
        local_144 = (double *******)((double *******)(param_1 + 0x570));
        local_6c = (double ******)(BITCAST(double ******, (float)BITCAST(double, CONCAT44(uStack_1a4,local_1a8))));
        dVar33 = BITCAST(double, CONCAT44(uStack_19c,local_1a0));
        *local_144 = (double ******)(local_70);
        *(double *******)(param_1 + 0x574) = (double ******)(local_6c);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar33 < 3.141592653589793) << 0x1f |
                   (uint)(dVar33 == 3.141592653589793) << 0x1e;
        bVar2 = (byte)(in_fpscr >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar33)) {
          do {
            dVar33 = dVar33 - 6.283185307179586;
            in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar33 < 3.141592653589793) << 0x1f |
                       (uint)(dVar33 == 3.141592653589793) << 0x1e;
            bVar2 = (byte)(in_fpscr >> 0x18);
          } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar33));
        }
        in_fpscr = in_fpscr & 0xfffffff;
        for (; dVar33 < -3.141592653589793; dVar33 = dVar33 + 6.283185307179586) {
        }
        *(float *)(param_1 + 0x578) = (float)dVar33;
        *(float *)(param_1 + 0x57c) = local_118;
      }
LAB_000c6990:
      puVar9 = (undefined4 *)(*(undefined4 **)(param_1 + 0xe30));
      if (puVar9 == *(undefined4 **)(param_1 + 0xe34)) {
        FUN_000b5ac0((int *)((int *)(param_1 + 0xe2c)),(undefined4 *)(&local_70));
      }
      else {
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[2] = local_118;
          *puVar9 = local_70;
          puVar9[1] = local_6c;
          puVar9[3] = local_64;
        }
        *(undefined4 **)(param_1 + 0xe30) = (undefined4 *)(puVar9 + 4);
      }
      *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + 1;
      ceres_24f8a8((undefined4 *)(local_c4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x940));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_c4)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"relocation_calc_pose=",0x15);
      poVar7 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar7,0)));
      std____ostream_insert_char_std__char_traits_char(poVar7,",score=",7);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)local_118));
      std____ostream_insert_char_std__char_traits_char(poVar7,",pose=(",7);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, *local_144)));
      std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x574)));
      std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
      local_17c = (float *)((float *)(param_1 + 0x578));
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)*local_17c));
      std__operator(poVar7,")");
      ceres_24ff84((undefined4 *)(local_c4));
      *(undefined1 *)(param_1 + 0x56e) = (undefined1)local_12c;
      ceres_24f8a8((undefined4 *)(local_bc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x943));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_bc)));
      std____ostream_insert_char_std__char_traits_char
                (poVar7,"Relocation::CalcLaserPosition result=",0x25);
      std__ostream___M_insert_bool(SUB41(poVar7,0));
      ceres_24ff84((undefined4 *)(local_bc));
      lVar34 = FUN_0004be44();
      local_140 = (double *******)(local_b4);
      ceres_24f8a8((undefined4 *)(local_140),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x946));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_140)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"  time=",7);
      uVar35 = __aeabi_uldivmod(lVar34 - local_138,1000);
      poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar35 >> 0x20),poVar7)));
      std____ostream_insert_char_std__char_traits_char(poVar7," (",2);
      uVar35 = __aeabi_uldivmod(CONCAT44((local_150._4_4_ - local_138._4_4_) -
                                         (uint)((uint)local_150 < (uint)local_138),
                                         (uint)local_150 - (uint)local_138),1000);
      poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar35 >> 0x20),poVar7)));
      std____ostream_insert_char_std__char_traits_char(poVar7," / ",3);
      uVar35 = __aeabi_uldivmod(CONCAT44((local_158._4_4_ - local_150._4_4_) -
                                         (uint)((uint)local_158 < (uint)local_150),
                                         (uint)local_158 - (uint)local_150),1000);
      poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar35 >> 0x20),poVar7)));
      std____ostream_insert_char_std__char_traits_char(poVar7," / ",3);
      uVar35 = __aeabi_uldivmod(CONCAT44((local_168._4_4_ - local_158._4_4_) -
                                         (uint)((uint)local_168 < (uint)local_158),
                                         (uint)local_168 - (uint)local_158),1000);
      poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar35 >> 0x20),poVar7)));
      std____ostream_insert_char_std__char_traits_char(poVar7," / ",3);
      uVar35 = __aeabi_uldivmod(CONCAT44((local_170._4_4_ - local_168._4_4_) -
                                         (uint)((uint)local_170 < (uint)local_168),
                                         (uint)local_170 - (uint)local_168),1000);
      poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar35 >> 0x20),poVar7)));
      std____ostream_insert_char_std__char_traits_char(poVar7," / ",3);
      uVar35 = __aeabi_uldivmod(CONCAT44((local_178._4_4_ - local_170._4_4_) -
                                         (uint)((uint)local_178 < (uint)local_170),
                                         (uint)local_178 - (uint)local_170),1000);
      poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar35 >> 0x20),poVar7)));
      std____ostream_insert_char_std__char_traits_char(poVar7," / ",3);
      uVar35 = __aeabi_uldivmod(CONCAT44((local_128._4_4_ - local_178._4_4_) -
                                         (uint)((double *******)local_128 < (uint)local_178),
                                         (int)(double *******)local_128 - (uint)local_178),1000);
      poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar35 >> 0x20),poVar7)));
      std____ostream_insert_char_std__char_traits_char(poVar7," / ",3);
      uVar35 = __aeabi_uldivmod(lVar34 - local_128,1000);
      poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar35 >> 0x20),poVar7)));
      std____ostream_insert_char_std__char_traits_char(poVar7,")",1);
      std__endl_char_std__char_traits_char(poVar7);
      ceres_24ff84((undefined4 *)(local_140));
      FUN_000ad0b4((uint *)((uint *)&local_60),(char *)("Relocation::CalcPosition end"));
      FUN_0004ad6c((undefined4 *)(&local_60));
      if (local_60 != local_13c) {
        operator_delete(local_60);
      }
      ceres_24f8a8((undefined4 *)(local_15c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x97a));
      ppvVar14 = (void **)(local_15c);
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_15c)));
      std____ostream_insert_char_std__char_traits_char
                (poVar7,"Relocation::CalcLaserPosition: last result cur_score=",0x35);
      pfVar17 = (float *)((float *)(param_1 + 0x57c));
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)*pfVar17));
      std____ostream_insert_char_std__char_traits_char(poVar7," old_info=",10);
      pfVar19 = (float *)((float *)(param_1 + 0x5b4));
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)*pfVar19));
      std__endl_char_std__char_traits_char(poVar7);
      ceres_24ff84((undefined4 *)(ppvVar14));
      fVar28 = *pfVar19;
      fVar31 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x5c0),
                                          (byte)(in_fpscr >> 0x16) & 3));
      fVar30 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x5c4),
                                          (byte)(in_fpscr >> 0x16) & 3));
      fVar31 = fVar31 / (fVar30 + fVar31);
      ceres_24f8a8((undefined4 *)(local_160),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x97e));
      ppvVar14 = (void **)(local_160);
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_160)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"matched_count: ",0xf);
      poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,*(int *)(param_1 + 0x5c0)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"\tmissed_count: ",0xf);
      poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,*(int *)(param_1 + 0x5c4)));
      std____ostream_insert_char_std__char_traits_char
                (poVar7,"\tmatch_points_penalize_factor: ",0x1f);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)fVar31));
      std____ostream_insert_char_std__char_traits_char
                (poVar7,"\tscore_with_dda_and_match_points: ",0x22);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)(fVar31 * fVar28)));
      std__endl_char_std__char_traits_char(poVar7);
      local_128 = CONCAT44(local_128._4_4_,&local_88);
      ceres_24ff84((undefined4 *)(ppvVar14));
      fVar31 = *pfVar17;
      ceres_24f8a8((undefined4 *)((double *******)local_128),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x981));
      puVar9 = (undefined4 *)((double *******)local_128);
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)(double *******)local_128)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"score_with_segment_detect: ",0x1b);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)fVar31));
      std____ostream_insert_char_std__char_traits_char
                (poVar7,"  negative_score_penalize_factor: ",0x22);
      poVar7 = (ostream *)(std__ostream___M_insert_double(1.0));
      std__endl_char_std__char_traits_char(poVar7);
      ceres_24ff84((undefined4 *)(puVar9));
      puVar11 = (undefined1 *)(FUN_0002a36c());
      iVar8 = FUN_0006945c((int)((int)puVar11));
      if (iVar8 == 5) {
        local_1f8 = (double)*(float *)(param_1 + 0x574);
        local_200 = (double)BITCAST(float, *local_144);
        local_1f0 = (double)*local_17c;
        if (local_12c == 0) {
          ceres_24f8a8((undefined4 *)(&local_7c),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x98f));
          poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_7c)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar7,"RELOCATION:match score new:",0x1b);
          poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,0));
          std__endl_char_std__char_traits_char(poVar7);
          ceres_24ff84((undefined4 *)(&local_7c));
        }
        else {
          iVar8 = FUN_000bf028((undefined4)(param_1),(int *)((int *)&local_11c),(void *)(local_130),(int *)((int *)local_148),(double *)(&local_200),(undefined4)(0),
                               (char)('\0'));
          local_12c = (uint)(iVar8 != 0);
        }
      }
      else if ((local_12c != 0) && (*pfVar17 < 0.55)) {
        local_12c = (uint)(0.55 <= *pfVar19);
      }
      if (local_11c != (double ******)0x0) {
        (*(code *)(*local_11c)[1])();
      }
      piVar18 = (int *)((int *)0x0);
    }
  }
  local_120 = (int *)(piVar18);
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
LAB_000c63ce:
  if (local_120 != (int *)0x0) {
    (**(code **)(*local_120 + 4))(local_120);
  }
  return local_12c;
}

