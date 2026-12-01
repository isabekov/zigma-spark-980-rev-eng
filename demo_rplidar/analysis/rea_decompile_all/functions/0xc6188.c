// rea decompile_all
// name: FUN_000c6188
// address: 0xc6188
// body: available
// range: 0xc6188-0xc6415 inclusive
// range: 0xc6460-0xc684b inclusive
// range: 0xc6894-0xc6c8b inclusive
// range: 0xc6cfc-0xc7173 inclusive
// range: 0xc71d0-0xc73c5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000c63de) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000c65c4 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_000c6188(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,float *param_7,undefined4 param_8)

{
  uint uVar1;
  byte bVar2;
  void **ppvVar3;
  double *******pppppppdVar4;
  double ******ppppppdVar5;
  void *pvVar6;
  ostream *poVar7;
  int iVar8;
  void *pvVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  uint uVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int *piVar13;
  float *pfVar14;
  pthread_mutex_t *__mutex;
  uint uVar15;
  double *******pppppppdVar16;
  double *******pppppppdVar17;
  void *pvVar18;
  int iVar19;
  double ******ppppppdVar20;
  double *pdVar21;
  bool bVar22;
  uint in_fpscr;
  double in_d0;
  undefined4 in_s3;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double ******ppppppdVar27;
  double dVar28;
  longlong lVar29;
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
  longlong local_150;
  void **local_148;
  double *******local_144;
  double *******local_140;
  ulonglong *local_13c;
  longlong local_138;
  undefined4 local_130;
  uint local_12c;
  longlong local_128;
  int *local_120;
  double ******local_11c;
  float local_118;
  int *local_114;
  double ******local_110;
  undefined1 auStack_10c [8];
  undefined1 auStack_104 [8];
  undefined1 auStack_fc [8];
  undefined1 auStack_f4 [8];
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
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
  void *local_7c;
  void *local_78;
  undefined4 local_74;
  double ******local_70;
  double ******local_6c;
  undefined4 local_68;
  undefined4 local_64;
  ulonglong *local_60;
  undefined4 local_5c;
  ulonglong local_58;
  undefined4 local_50;
  
  fVar26 = 0.46;
  if (0 < *(int *)(param_1 + 0xe18)) {
    fVar26 = 0.48;
  }
  local_130 = param_2;
  FUN_0024f8a8(&local_60,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x825);
  poVar7 = (ostream *)FUN_0024ffcc(&local_60);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"global_min_score=",0x11);
  poVar7 = std::ostream::_M_insert<double>((double)fVar26);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,", xscore=",9);
  std::ostream::_M_insert<double>((double)fVar26);
  FUN_0024ff84(&local_60);
  local_138 = FUN_0004be44();
  if (param_4 == 0) {
    FUN_0024f8a8(&local_60,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                 ,0x82a);
    poVar7 = (ostream *)FUN_0024ffcc(&local_60);
    std::operator<<(poVar7,"Relocation::CalcLaserPosition invalid");
    FUN_0024ff84(&local_60);
    return 0;
  }
  FUN_0024f8a8(&local_60,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x832);
  poVar7 = (ostream *)FUN_0024ffcc(&local_60);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar7,"Relocation::CalcLaserPosition exception=",0x28);
  std::ostream::_M_insert<bool>(SUB41(poVar7,0));
  FUN_0024ff84(&local_60);
  FUN_000ad0b4(&local_60,"Relocation::CalcPosition begin");
  FUN_0004ad6c(&local_60);
  local_13c = &local_58;
  if (local_60 != local_13c) {
    operator_delete(local_60);
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0xd14);
  FUN_000294b0(__mutex);
  iVar8 = FUN_00205c38(param_5);
  if (iVar8 == 0) {
    FUN_0024f8a8(auStack_10c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x83d);
    poVar7 = (ostream *)FUN_0024ffcc(auStack_10c);
    std::operator<<(poVar7," empty gridmap");
    FUN_0024ff84(auStack_10c);
    local_12c = 0;
    pthread_mutex_unlock(__mutex);
    return local_12c;
  }
  FUN_000b3e80(&local_120,param_5);
  local_128._0_4_ = __pthread_key_create;
  pthread_mutex_unlock(__mutex);
  local_150 = FUN_0004be44();
  FUN_000294b0(__mutex);
  local_12c = (uint)*(byte *)(param_1 + 0xd30);
  if (local_12c == 0) {
    FUN_0024f8a8(auStack_104,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x847);
    poVar7 = (ostream *)FUN_0024ffcc(auStack_104);
    std::operator<<(poVar7," user cancel");
    FUN_0024ff84(auStack_104);
    if ((double *******)(code *)local_128 != (double *******)0x0) {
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
  local_60 = (ulonglong *)0x0;
  local_5c = 0x3ff00000;
  pvVar9 = operator_new(0x70);
  FUN_0020bac4(pvVar9,local_120,&local_60);
  iVar8 = *(int *)(param_1 + 0xd2c);
  *(void **)(param_1 + 0xd2c) = pvVar9;
  if (iVar8 != 0) {
    FUN_000acf64();
  }
  if ((double *******)(code *)local_128 != (double *******)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  local_158 = FUN_0004be44();
  local_148 = &local_ac;
  FUN_000b54dc(local_148,param_1,local_130,param_3);
  piVar13 = local_120;
  if ((uint)((local_a8 - (int)local_ac >> 2) * -0x55555555) < 0x14) {
    local_12c = 0;
  }
  else {
    local_12c = FUN_000ae6b0(param_1,local_120,local_148);
    if (local_12c == 0) {
      FUN_0024f8a8(auStack_f4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x881);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_f4);
      std::operator<<(poVar7,"check map quality failed!");
      FUN_0024ff84(auStack_f4);
      FUN_0024f8a8(auStack_ec,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x89b);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_ec);
      std::operator<<(poVar7,"Relocation::CalcLaserPosition area fail");
      FUN_0024ff84(auStack_ec);
    }
    else {
      FUN_0024f8a8(auStack_fc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x87d);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_fc);
      std::operator<<(poVar7,"check map quality good!");
      FUN_0024ff84(auStack_fc);
      local_11c = (double ******)0x0;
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
      FUN_0024f8a8(auStack_e4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x8ac);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_e4);
      std::operator<<(poVar7,"Relocation::CalcLaserPosition global match");
      FUN_0024ff84(auStack_e4);
      local_a0 = (void *)0x0;
      local_9c = (void *)0x0;
      local_98 = 0;
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = 0;
      if (*(char *)(param_1 + 0xda9) == '\0') {
        dVar28 = 1000000.0;
        local_128._0_4_ = (code *)0x0;
      }
      else if (*(char *)(param_1 + 0xdaa) == '\0') {
        dVar28 = 1000000.0;
        local_128._0_4_ = (code *)0x0;
      }
      else {
        FUN_0002a36c();
        uVar15 = FUN_0006945c();
        if (uVar15 == 3) {
          dVar28 = 1.0;
          if (*(char *)(param_1 + 0x47a2) != '\0') {
            dVar28 = 0.5;
          }
        }
        else {
          bVar22 = 4 < uVar15;
          if (uVar15 != 5) {
            bVar22 = uVar15 != 0;
          }
          dVar28 = 1.0;
          if (bVar22 && (uVar15 != 5 && uVar15 != 1)) {
            dVar28 = 1000000.0;
          }
        }
        local_128._0_4_ = (code *)(param_1 + 0xdb0);
        FUN_0024f8a8(auStack_dc,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x8bf
                    );
        poVar7 = (ostream *)FUN_0024ffcc(auStack_dc);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,"kidnap_pose=(",0xd);
        poVar7 = std::ostream::_M_insert<double>(*(double *)(param_1 + 0xdb0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,", ",2);
        poVar7 = std::ostream::_M_insert<double>(*(double *)(param_1 + 0xdb8));
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,", ",2);
        in_d0 = *(double *)(param_1 + 0xdc0);
        poVar7 = std::ostream::_M_insert<double>(in_d0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,"), search_linear_win=",0x15);
        std::ostream::_M_insert<double>(dVar28);
        FUN_0024ff84(auStack_dc);
      }
      if (*(int *)(param_1 + 0x47b8) != *(int *)(param_1 + 0x47bc)) {
        dVar28 = 0.5;
      }
      FUN_0024f8a8(auStack_d4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x8cd);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_d4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"win, linear=",0xc);
      poVar7 = std::ostream::_M_insert<double>(dVar28);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,", angular=",10);
      std::ostream::_M_insert<double>(3.141592653589793);
      FUN_0024ff84(auStack_d4);
      local_160 = &local_94;
      local_15c = &local_a0;
      local_12c = FUN_0020e39c(fVar26,(int)((ulonglong)in_d0 >> 0x20),0,in_s3,0x54442d18,
                               *(undefined4 *)(param_1 + 0xd2c),local_148,&local_118,&local_1b0);
      local_170 = FUN_0004be44();
      if (local_11c == (double ******)0x0) {
        FUN_000b3e80(&local_114,param_5);
        (**(code **)(*local_114 + 0x10))(&local_110,local_114);
        ppppppdVar5 = local_110;
        ppppppdVar27 = local_11c;
        local_110 = (double ******)0x0;
        local_11c = ppppppdVar5;
        if (ppppppdVar27 != (double ******)0x0) {
          (*(code *)(*ppppppdVar27)[1])();
          if (local_110 != (double ******)0x0) {
            (*(code *)(*local_110)[1])();
          }
        }
        (**(code **)(*local_114 + 4))(local_114);
      }
      local_178 = FUN_0004be44();
      if (local_12c != 0) {
        local_12c = FUN_000c569c(param_1,&local_11c,local_130,local_148);
      }
      if ((local_a0 != local_9c) && (*(char *)(param_1 + 0xda9) == '\0')) {
        local_88 = (double *******)0x0;
        local_84 = local_88;
        local_80 = local_88;
        if ((uint)((int)local_9c - (int)local_a0) >> 5 == 0) {
          local_128._0_4_ = (code *)&local_88;
LAB_000c73aa:
          local_7c = (void *)0x0;
          local_78 = (void *)0x0;
          local_74 = 0;
          local_70 = (double ******)0x0;
          local_6c = (double ******)0x0;
          local_68 = 0;
LAB_000c7044:
          ppppppdVar5 = local_6c;
          ppppppdVar27 = local_70;
          if (local_6c != local_70) {
            iVar19 = (int)local_6c - (int)local_70;
            iVar8 = iVar19 >> 4;
            FUN_000c4944(local_70,iVar8,local_6c,(0x1f - LZCOUNT(iVar8 * -0x33333333)) * 2);
            if (iVar19 < 0x550) {
              FUN_000c462c(ppppppdVar27,extraout_r1_08,ppppppdVar5);
            }
            else {
              ppppppdVar20 = ppppppdVar27 + 0x140;
              FUN_000c462c(ppppppdVar27,extraout_r1_08,ppppppdVar20);
              for (; ppppppdVar5 != ppppppdVar20; ppppppdVar20 = ppppppdVar20 + 0x14) {
                FUN_000c4448(ppppppdVar20);
              }
            }
          }
        }
        else {
          local_128._0_4_ = (code *)&local_88;
          uVar15 = 0;
          do {
            pvVar9 = local_a0;
            memset(&local_200,0,0x50);
            pdVar21 = (double *)((int)pvVar9 + uVar15 * 0x20);
            local_200 = *pdVar21;
            local_1f8 = pdVar21[1];
            local_1f0 = pdVar21[2];
            local_1e0 = *(undefined4 *)((int)local_94 + uVar15 * 4);
            FUN_000bdefc((code *)local_128,&local_200);
            pppppppdVar4 = local_88;
            uVar15 = uVar15 + 1;
          } while (uVar15 < (uint)((int)local_9c - (int)local_a0 >> 5));
          if (local_84 == local_88) goto LAB_000c73aa;
          iVar8 = (int)local_84 - (int)local_88;
          local_140 = local_84;
          FUN_000c4c90(local_88,local_84,local_84,(0x1f - LZCOUNT((iVar8 >> 4) * -0x33333333)) * 2);
          if (iVar8 < 0x550) {
            FUN_000c50f4(pppppppdVar4,local_140,local_140);
LAB_000c7156:
            iVar8 = (int)local_84 - (int)local_88;
          }
          else {
            pppppppdVar16 = pppppppdVar4 + 0x140;
            FUN_000c50f4(pppppppdVar4,local_140,pppppppdVar16);
            pppppppdVar4 = local_140;
            if (local_140 == pppppppdVar16) goto LAB_000c7156;
            do {
              pppppppdVar17 = pppppppdVar16 + 0x14;
              FUN_000c4880(pppppppdVar16);
              pppppppdVar16 = pppppppdVar17;
            } while (pppppppdVar4 != pppppppdVar17);
            iVar8 = (int)local_84 - (int)local_88;
          }
          uVar15 = (iVar8 >> 4) * -0x33333333;
          if (5 < uVar15) {
            local_84 = local_88 + 100;
            uVar15 = ((int)local_84 - (int)local_88 >> 4) * -0x33333333;
          }
          if (uVar15 == 0) goto LAB_000c73aa;
          uVar15 = 0;
          local_140 = &local_11c;
          do {
            FUN_000ba9d0(param_1,local_140,local_130);
            uVar15 = uVar15 + 1;
            uVar10 = ((int)local_84 - (int)local_88 >> 4) * -0x33333333;
          } while (uVar15 < uVar10);
          iVar8 = 0;
          ppppppdVar27 = local_88[8];
          local_7c = (void *)0x0;
          local_78 = (void *)0x0;
          local_74 = 0;
          local_70 = (double ******)0x0;
          local_6c = (double ******)0x0;
          local_68 = 0;
          if (uVar10 != 0) {
            uVar15 = 0;
            fVar26 = (float)ppppppdVar27 - 0.1;
            do {
              fVar25 = *(float *)((int)local_88 + iVar8 + 0x20);
              uVar10 = in_fpscr & 0xfffffff;
              uVar1 = uVar10 | (uint)(fVar25 < fVar26) << 0x1f | (uint)(fVar25 == fVar26) << 0x1e;
              in_fpscr = uVar1 | (uint)(NAN(fVar25) || NAN(fVar26)) << 0x1c;
              bVar2 = (byte)(uVar1 >> 0x18);
              if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar23 = (float)ppppppdVar27 * 0.85;
                uVar10 = uVar10 | (uint)(fVar25 < fVar23) << 0x1f | (uint)(fVar25 == fVar23) << 0x1e
                ;
                in_fpscr = uVar10 | (uint)(NAN(fVar25) || NAN(fVar23)) << 0x1c;
                bVar2 = (byte)(uVar10 >> 0x18);
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                goto LAB_000c6792;
                FUN_000b5a60(&local_70);
              }
              else {
LAB_000c6792:
                FUN_000b5a60(&local_7c);
              }
              pvVar6 = local_78;
              pvVar9 = local_7c;
              uVar15 = uVar15 + 1;
              iVar8 = iVar8 + 0x50;
            } while (uVar15 < (uint)(((int)local_84 - (int)local_88 >> 4) * -0x33333333));
            if (local_78 != local_7c) {
              iVar8 = (int)local_78 - (int)local_7c;
              FUN_000c5e3c(local_7c,local_88,local_78,
                           (0x1f - LZCOUNT((iVar8 >> 4) * -0x33333333)) * 2);
              if (iVar8 < 0x550) {
                FUN_000c451c(pvVar9,extraout_r1_07,pvVar6);
              }
              else {
                pvVar18 = (void *)((int)pvVar9 + 0x500);
                FUN_000c451c(pvVar9,extraout_r1_07,pvVar18);
                for (; pvVar6 != pvVar18; pvVar18 = (void *)((int)pvVar18 + 0x50)) {
                  FUN_000c4448(pvVar18);
                }
              }
            }
            goto LAB_000c7044;
          }
        }
        pppppppdVar4 = (double *******)(code *)local_128;
        FUN_000c0b14((code *)local_128,&local_7c);
        FUN_000c4120(pppppppdVar4,local_70,local_84);
        local_60 = (ulonglong *)0x0;
        local_144 = local_84;
        local_5c = 0;
        local_58 = local_58 & 0xffffffff00000000;
        if (local_84 != local_88) {
          local_140 = local_b4;
          local_128._0_4_ = (code *)(local_88 + 8);
          while( true ) {
            dVar28 = *(double *)((int)(code *)local_128 + -0x10);
            local_c4[0] = (float)*(double *)((int)(code *)local_128 + -0x20);
            uVar15 = in_fpscr & 0xfffffff | (uint)(dVar28 < 3.141592653589793) << 0x1f |
                     (uint)(dVar28 == 3.141592653589793) << 0x1e;
            bVar2 = (byte)(uVar15 >> 0x18);
            local_cc[0] = -(float)*(double *)((int)(code *)local_128 + -0x18);
            if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar28)) {
              do {
                dVar28 = dVar28 - 6.283185307179586;
                uVar15 = uVar15 & 0xfffffff | (uint)(dVar28 < 3.141592653589793) << 0x1f |
                         (uint)(dVar28 == 3.141592653589793) << 0x1e;
                bVar2 = (byte)(uVar15 >> 0x18);
              } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar28));
            }
            in_fpscr = uVar15 & 0xfffffff | (uint)(dVar28 < -3.141592653589793) << 0x1f |
                       (uint)(dVar28 == -3.141592653589793) << 0x1e |
                       (uint)(-3.141592653589793 <= dVar28) << 0x1d;
            if ((int)in_fpscr < 0) {
              do {
                dVar28 = dVar28 + 6.283185307179586;
                in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar28 < -3.141592653589793) << 0x1f |
                           (uint)(dVar28 == -3.141592653589793) << 0x1e |
                           (uint)(-3.141592653589793 <= dVar28) << 0x1d;
              } while ((int)in_fpscr < 0);
            }
            local_bc[0] = (float)dVar28 + 1.5707964;
            local_b4[0] = (double ******)
                          ((float)*(double *******)((int)(code *)local_128 + 8) +
                          (float)*(double *******)((int)(code *)local_128 + 0xc));
            FUN_000c11d4(&local_60,(code *)local_128,local_cc,local_c4);
            if (local_144 == (double *******)((int)(code *)local_128 + 0x30)) break;
            local_128._0_4_ = (code *)((int)(code *)local_128 + 0x50);
          }
        }
        iVar8 = *(int *)(param_1 + 0xe68);
        if (*(int *)(param_1 + 0xe64) != iVar8) {
          *(undefined1 *)(iVar8 + -0x20) = 1;
          *(undefined4 *)(iVar8 + -0x1c) = param_8;
          FUN_000c29e4(iVar8 + -0xc,&local_60);
        }
        FUN_000b3d40(&local_60);
        if (local_70 != (double ******)0x0) {
          operator_delete(local_70);
        }
        if (local_7c != (void *)0x0) {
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
        local_144 = (double *******)(param_1 + 0x570);
        local_70 = *local_144;
        local_6c = *(double *******)(param_1 + 0x574);
      }
      else {
        fVar26 = param_7[2];
        uVar15 = in_fpscr & 0xfffffff;
        uVar10 = uVar15 | (uint)(fVar26 < 6.0) << 0x1f | (uint)(fVar26 == 6.0) << 0x1e;
        in_fpscr = uVar10 | (uint)NAN(fVar26) << 0x1c;
        bVar2 = (byte)(uVar10 >> 0x18);
        if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
          fVar25 = param_7[3];
          uVar10 = uVar15 | (uint)(fVar25 < 6.0) << 0x1f | (uint)(fVar25 == 6.0) << 0x1e;
          in_fpscr = uVar10 | (uint)NAN(fVar25) << 0x1c;
          bVar2 = (byte)(uVar10 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar23 = *param_7;
            fVar24 = -(float)(double)CONCAT44(uStack_1a4,local_1a8);
            in_fpscr = uVar15 | (uint)(fVar24 == fVar23) << 0x1e | (uint)(fVar23 <= fVar24) << 0x1d;
            bVar2 = (byte)(in_fpscr >> 0x18);
            if (((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)) &&
               (uVar10 = uVar15 | (uint)(fVar24 < fVar26 + fVar23) << 0x1f,
               in_fpscr = uVar10 | (uint)(NAN(fVar24) || NAN(fVar26 + fVar23)) << 0x1c,
               (byte)(uVar10 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) {
              fVar23 = param_7[1];
              fVar26 = (float)(double)CONCAT44(uStack_1ac,local_1b0);
              uVar10 = uVar15 | (uint)(fVar26 < fVar23) << 0x1f;
              in_fpscr = uVar10 | (uint)(NAN(fVar26) || NAN(fVar23)) << 0x1c;
              if (((byte)(uVar10 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) &&
                 (in_fpscr = uVar15 | (uint)(fVar26 == fVar23 - fVar25) << 0x1e |
                             (uint)(fVar23 - fVar25 <= fVar26) << 0x1d,
                 bVar2 = (byte)(in_fpscr >> 0x18), (bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)))
              goto LAB_000c691e;
            }
            FUN_0024f8a8(local_cc,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                         0x922);
            poVar7 = (ostream *)FUN_0024ffcc(local_cc);
            std::operator<<(poVar7,"  out of map limit");
            local_144 = (double *******)(param_1 + 0x570);
            FUN_0024ff84(local_cc);
            local_70 = *(double *******)(param_1 + 0x570);
            local_12c = 0;
            local_6c = *(double *******)(param_1 + 0x574);
            goto LAB_000c6990;
          }
        }
LAB_000c691e:
        local_70 = (double ******)(float)(double)CONCAT44(uStack_1ac,local_1b0);
        local_144 = (double *******)(param_1 + 0x570);
        local_6c = (double ******)(float)(double)CONCAT44(uStack_1a4,local_1a8);
        dVar28 = (double)CONCAT44(uStack_19c,local_1a0);
        *local_144 = local_70;
        *(double *******)(param_1 + 0x574) = local_6c;
        uVar15 = in_fpscr & 0xfffffff | (uint)(dVar28 < 3.141592653589793) << 0x1f |
                 (uint)(dVar28 == 3.141592653589793) << 0x1e;
        bVar2 = (byte)(uVar15 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar28)) {
          do {
            dVar28 = dVar28 - 6.283185307179586;
            uVar15 = uVar15 & 0xfffffff | (uint)(dVar28 < 3.141592653589793) << 0x1f |
                     (uint)(dVar28 == 3.141592653589793) << 0x1e;
            bVar2 = (byte)(uVar15 >> 0x18);
          } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar28));
        }
        for (in_fpscr = uVar15 & 0xfffffff | (uint)(dVar28 < -3.141592653589793) << 0x1f |
                        (uint)(dVar28 == -3.141592653589793) << 0x1e |
                        (uint)(-3.141592653589793 <= dVar28) << 0x1d; (int)in_fpscr < 0;
            in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar28 < -3.141592653589793) << 0x1f |
                       (uint)(dVar28 == -3.141592653589793) << 0x1e |
                       (uint)(-3.141592653589793 <= dVar28) << 0x1d) {
          dVar28 = dVar28 + 6.283185307179586;
        }
        *(float *)(param_1 + 0x578) = (float)dVar28;
        *(float *)(param_1 + 0x57c) = local_118;
      }
LAB_000c6990:
      puVar11 = *(undefined4 **)(param_1 + 0xe30);
      if (puVar11 == *(undefined4 **)(param_1 + 0xe34)) {
        FUN_000b5ac0(param_1 + 0xe2c,&local_70);
      }
      else {
        if (puVar11 != (undefined4 *)0x0) {
          puVar11[2] = local_118;
          *puVar11 = local_70;
          puVar11[1] = local_6c;
          puVar11[3] = local_64;
        }
        *(undefined4 **)(param_1 + 0xe30) = puVar11 + 4;
      }
      *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + 1;
      FUN_0024f8a8(local_c4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x940);
      poVar7 = (ostream *)FUN_0024ffcc(local_c4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"relocation_calc_pose=",0x15);
      poVar7 = std::ostream::_M_insert<bool>(SUB41(poVar7,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",score=",7);
      poVar7 = std::ostream::_M_insert<double>((double)local_118);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",pose=(",7);
      poVar7 = std::ostream::_M_insert<double>((double)(float)*local_144);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
      poVar7 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x574));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
      local_17c = (float *)(param_1 + 0x578);
      poVar7 = std::ostream::_M_insert<double>((double)*local_17c);
      std::operator<<(poVar7,")");
      FUN_0024ff84(local_c4);
      *(undefined1 *)(param_1 + 0x56e) = (undefined1)local_12c;
      FUN_0024f8a8(local_bc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x943);
      poVar7 = (ostream *)FUN_0024ffcc(local_bc);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"Relocation::CalcLaserPosition result=",0x25);
      std::ostream::_M_insert<bool>(SUB41(poVar7,0));
      FUN_0024ff84(local_bc);
      lVar29 = FUN_0004be44();
      local_140 = local_b4;
      FUN_0024f8a8(local_140,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x946);
      poVar7 = (ostream *)FUN_0024ffcc(local_140);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  time=",7);
      __aeabi_uldivmod((int)(lVar29 - local_138),(int)((ulonglong)(lVar29 - local_138) >> 0x20),1000
                       ,0);
      poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar7));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," (",2);
      __aeabi_uldivmod((int)(local_150 - local_138),
                       (int)((ulonglong)(local_150 - local_138) >> 0x20),1000,0);
      poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar7));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," / ",3);
      __aeabi_uldivmod((int)(local_158 - local_150),
                       (int)((ulonglong)(local_158 - local_150) >> 0x20),1000,0);
      poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar7));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," / ",3);
      __aeabi_uldivmod((int)(local_168 - local_158),
                       (int)((ulonglong)(local_168 - local_158) >> 0x20),1000,0);
      poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar7));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," / ",3);
      __aeabi_uldivmod((int)(local_170 - local_168),
                       (int)((ulonglong)(local_170 - local_168) >> 0x20),1000,0);
      poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_03,poVar7));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," / ",3);
      __aeabi_uldivmod((int)(local_178 - local_170),
                       (int)((ulonglong)(local_178 - local_170) >> 0x20),1000,0);
      poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_04,poVar7));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," / ",3);
      __aeabi_uldivmod((int)(local_128 - local_178),
                       (int)((ulonglong)(local_128 - local_178) >> 0x20),1000,0);
      poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_05,poVar7));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," / ",3);
      __aeabi_uldivmod((int)(lVar29 - local_128),(int)((ulonglong)(lVar29 - local_128) >> 0x20),1000
                       ,0);
      poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_06,poVar7));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,")",1);
      std::endl<char,std::char_traits<char>>(poVar7);
      FUN_0024ff84(local_140);
      FUN_000ad0b4(&local_60,"Relocation::CalcPosition end");
      FUN_0004ad6c(&local_60);
      if (local_60 != local_13c) {
        operator_delete(local_60);
      }
      FUN_0024f8a8(local_15c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x97a);
      ppvVar3 = local_15c;
      poVar7 = (ostream *)FUN_0024ffcc(local_15c);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"Relocation::CalcLaserPosition: last result cur_score=",0x35);
      pfVar12 = (float *)(param_1 + 0x57c);
      poVar7 = std::ostream::_M_insert<double>((double)*pfVar12);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," old_info=",10);
      pfVar14 = (float *)(param_1 + 0x5b4);
      poVar7 = std::ostream::_M_insert<double>((double)*pfVar14);
      std::endl<char,std::char_traits<char>>(poVar7);
      FUN_0024ff84(ppvVar3);
      fVar23 = *pfVar14;
      fVar26 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x5c0),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar25 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x5c4),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar26 = fVar26 / (fVar25 + fVar26);
      FUN_0024f8a8(local_160,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x97e);
      ppvVar3 = local_160;
      poVar7 = (ostream *)FUN_0024ffcc(local_160);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"matched_count: ",0xf);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(int *)(param_1 + 0x5c0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\tmissed_count: ",0xf);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(int *)(param_1 + 0x5c4));
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"\tmatch_points_penalize_factor: ",0x1f);
      poVar7 = std::ostream::_M_insert<double>((double)fVar26);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"\tscore_with_dda_and_match_points: ",0x22);
      poVar7 = std::ostream::_M_insert<double>((double)(fVar26 * fVar23));
      std::endl<char,std::char_traits<char>>(poVar7);
      local_128._0_4_ = (code *)&local_88;
      FUN_0024ff84(ppvVar3);
      fVar26 = *pfVar12;
      FUN_0024f8a8((code *)local_128,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x981);
      pppppppdVar4 = (double *******)(code *)local_128;
      poVar7 = (ostream *)FUN_0024ffcc((code *)local_128);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"score_with_segment_detect: ",0x1b);
      poVar7 = std::ostream::_M_insert<double>((double)fVar26);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"  negative_score_penalize_factor: ",0x22);
      poVar7 = std::ostream::_M_insert<double>(1.0);
      std::endl<char,std::char_traits<char>>(poVar7);
      FUN_0024ff84(pppppppdVar4);
      FUN_0002a36c();
      iVar8 = FUN_0006945c();
      if (iVar8 == 5) {
        local_1f8 = (double)*(float *)(param_1 + 0x574);
        local_200 = (double)(float)*local_144;
        local_1f0 = (double)*local_17c;
        if (local_12c == 0) {
          FUN_0024f8a8(&local_7c,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x98f);
          poVar7 = (ostream *)FUN_0024ffcc(&local_7c);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar7,"RELOCATION:match score new:",0x1b);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,0);
          std::endl<char,std::char_traits<char>>(poVar7);
          FUN_0024ff84(&local_7c);
        }
        else {
          iVar8 = FUN_000bf028(*pfVar12,param_1,&local_11c,local_130,local_148);
          local_12c = (uint)(iVar8 != 0);
        }
      }
      else if ((local_12c != 0) && (*pfVar12 < 0.55)) {
        local_12c = (uint)(0.55 <= *pfVar14);
      }
      if (local_11c != (double ******)0x0) {
        (*(code *)(*local_11c)[1])();
      }
      piVar13 = (int *)0x0;
    }
  }
  local_120 = piVar13;
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
LAB_000c63ce:
  if (local_120 != (int *)0x0) {
    (**(code **)(*local_120 + 4))(local_120);
  }
  return local_12c;
}

