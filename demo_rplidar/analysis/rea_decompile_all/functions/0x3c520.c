// rea decompile_all
// name: FUN_0003c520
// address: 0x3c520
// body: available
// range: 0x3c520-0x3d305 inclusive
// range: 0x3d3d0-0x3d425 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0003c520(float param_1,float param_2,float param_3,float param_4,float *param_5,float *param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,uint param_12,undefined4 param_13)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  string *psVar10;
  ostream *poVar11;
  _Rb_tree_node_base *p_Var12;
  int *piVar13;
  undefined4 extraout_r1;
  char *pcVar14;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  char cVar15;
  char cVar16;
  char *pcVar17;
  char *pcVar18;
  _Rb_tree_node_base *extraout_r3;
  _Rb_tree_node_base *p_Var19;
  undefined1 *puVar20;
  char cVar21;
  char cVar22;
  double *pdVar23;
  undefined4 uVar24;
  code *pcVar25;
  char *pcVar26;
  _Rb_tree_node_base **pp_Var27;
  char cVar28;
  char cVar29;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  float fVar32;
  float fVar33;
  longlong lVar34;
  double local_270;
  double local_268;
  uint local_24c;
  undefined8 local_248;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  longlong local_220;
  float *local_218;
  float *local_214;
  longlong local_210;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [8];
  undefined1 auStack_1e0 [8];
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [8];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  uint *local_1a0 [2];
  code *local_198;
  undefined1 *local_194;
  uint *local_190 [2];
  code *local_188;
  undefined1 *local_184;
  undefined1 *local_180 [2];
  undefined1 auStack_178 [16];
  undefined1 *local_168 [2];
  undefined1 auStack_160 [16];
  undefined1 *local_150 [2];
  undefined1 auStack_148 [16];
  undefined1 *local_138 [2];
  undefined1 auStack_130 [16];
  undefined1 *local_120 [2];
  undefined1 auStack_118 [16];
  _Rb_tree_node_base *local_108;
  _Rb_tree_node_base *local_104;
  _Rb_tree_node_base *local_100 [4];
  _Rb_tree_node_base *local_f0;
  _Rb_tree_node_base *local_ec;
  _Rb_tree_node_base *local_e8;
  _Rb_tree_node_base *local_d8;
  _Rb_tree_node_base *local_d4;
  _Rb_tree_node_base *local_d0;
  char *local_c0;
  char *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  float local_94;
  float local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  double **local_7c [2];
  double *local_74;
  code *local_70 [3];
  undefined1 auStack_64 [12];
  undefined4 local_58;
  undefined4 uStack_54;
  float local_50;
  float fStack_4c;
  uint local_48;
  uint uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  fVar33 = DAT_0048e8b4;
  p_Var6 = (_Rb_tree_node_base *)&local_208;
  local_c0 = (char *)0x0;
  local_bc = (char *)0x0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_240 = param_8;
  local_23c = param_7;
  local_218 = param_6;
  local_214 = param_5;
  local_208 = param_1;
  local_204 = param_2;
  local_200 = param_3;
  local_1fc = param_4;
  local_220 = FUN_0004be44();
  lVar2 = CONCAT44(local_228._4_4_,(_Rb_tree_node_base **)local_228);
  lVar34 = CONCAT44(local_230._4_4_,(undefined4)local_230);
  uVar1 = param_12;
  if ((int)(param_12 << 0x1e) < 0) {
    local_210._0_4_ = (_Rb_tree_node_base *)(int)(*local_214 / fVar33);
    local_228._0_4_ = (_Rb_tree_node_base **)(int)(local_214[1] / fVar33);
    FUN_00029eac();
    iVar7 = FUN_00102f98();
    pdVar23 = &local_270;
    if (iVar7 == 0) {
      FUN_00029f14();
      iVar7 = FUN_0010551c();
      if (iVar7 != 0) {
        uVar24 = FUN_00029f14();
        cVar5 = FUN_00105b24(uVar24,(_Rb_tree_node_base *)local_210,(_Rb_tree_node_base **)local_228
                            );
        goto LAB_0003d03c;
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if ((local_200 != 0.0) &&
         ((((*local_214 <= -local_204 || (local_200 - local_204 <= *local_214)) ||
           (fVar32 = local_214[1], fVar32 <= local_208 - local_1fc)) ||
          (uVar1 = in_fpscr | (uint)(local_208 < fVar32) << 0x1f |
                   (uint)(local_208 == fVar32) << 0x1e,
          in_fpscr = uVar1 | (uint)(NAN(local_208) || NAN(fVar32)) << 0x1c,
          bVar3 = (byte)(uVar1 >> 0x18),
          (bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))))
      goto LAB_0003cfe8;
    }
    else {
      uVar24 = FUN_00029eac();
      cVar5 = FUN_00109c84(uVar24,(_Rb_tree_node_base *)local_210,(_Rb_tree_node_base **)local_228);
LAB_0003d03c:
      if (cVar5 != '\x01') {
LAB_0003cfe8:
        FUN_0024f8a8(auStack_1f8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0xb1d);
        poVar11 = (ostream *)FUN_0024ffcc(auStack_1f8);
        std::operator<<(poVar11,"pose out room: AREA->GLOBAL");
        FUN_0024ff84(auStack_1f8);
        lVar2 = CONCAT44(local_228._4_4_,(_Rb_tree_node_base **)local_228);
        lVar34 = CONCAT44(local_230._4_4_,(undefined4)local_230);
        uVar1 = param_12 & 0xfffffffd | 0xa00;
        goto joined_r0x0003d028;
      }
    }
    lVar2 = CONCAT44(local_228._4_4_,(_Rb_tree_node_base **)local_228);
    lVar34 = CONCAT44(local_230._4_4_,(undefined4)local_230);
    if ((int)(param_12 << 0x1b) < 0) {
      local_230 = FUN_0004be44();
      FUN_000294b0(&DAT_0048e77c);
      if (*(code **)(*DAT_0048e634 + 0x28) == (code *)&LAB_000260b0_1) {
        piVar13 = (int *)DAT_0048e634[0x70];
      }
      else {
        piVar13 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
      }
      local_228._0_4_ = &local_f0;
      (**(code **)(*piVar13 + 0xc))(&local_f0);
      local_268 = (double)local_204;
      local_270 = (double)local_208;
      pp_Var27 = (_Rb_tree_node_base **)&LAB_00027a6c_1;
      pcVar25 = FUN_000260f4 + 1;
      FUN_00034668(&local_108,&local_f0,0);
      FUN_00034668(&local_d8,&local_f0,0x7fffffff);
      p_Var19 = local_104;
LAB_0003d0d4:
      p_Var12 = local_108;
      while( true ) {
        if (p_Var19 == p_Var12) break;
        while( true ) {
          if (local_d8 == local_d4) {
            if (local_d8 == p_Var12) goto LAB_0003d1a6;
          }
          else if ((local_d8 == p_Var12) && (local_100[0] == local_d0)) goto LAB_0003d1a6;
          local_70[0] = (code *)&LAB_00027a6c_1;
          local_74 = (double *)(FUN_000260f4 + 1);
          (**(code **)(**(int **)(local_100[0] + 0x20) + 0x18))
                    (local_200,local_1fc,*(int **)(local_100[0] + 0x20),pdVar23,local_7c);
          if (local_74 != (double *)0x0) {
            (*(code *)local_74)(local_7c,local_7c,3);
          }
          p_Var19 = local_104;
          if (local_108 == local_104) {
            puVar20 = auStack_1d0;
            FUN_002524a8(puVar20,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                         ,0xb6);
            poVar11 = (ostream *)FUN_0024ffcc(puVar20);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar11,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
            goto LAB_0003cf12;
          }
          local_210._0_4_ = local_108;
          local_100[0] = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_100[0]);
          p_Var12 = (_Rb_tree_node_base *)local_210;
          if (local_100[0] != (_Rb_tree_node_base *)local_210 + 0x1c) break;
          do {
            p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
            local_108 = p_Var12;
            if (p_Var19 == p_Var12) goto LAB_0003d0d4;
            local_100[0] = *(_Rb_tree_node_base **)(p_Var12 + 0x24);
          } while (local_100[0] == p_Var12 + 0x1c);
          if (p_Var19 == p_Var12) goto LAB_0003d178;
        }
      }
LAB_0003d178:
      if (p_Var19 != local_d8) {
        puVar20 = auStack_1d8;
        FUN_002524a8(puVar20,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                     ,0xab);
        poVar11 = (ostream *)FUN_0024ffcc(puVar20);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar11,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
        goto LAB_0003cf12;
      }
LAB_0003d1a6:
      FUN_0003c440((_Rb_tree_node_base **)local_228,local_e8);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      puVar20 = auStack_1e0;
      FUN_0024f8a8(puVar20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xaf0);
      poVar11 = (ostream *)FUN_0024ffcc(puVar20);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"clear area path obs time=",0x19);
      lVar34 = FUN_0004be44();
      __aeabi_uldivmod((int)(lVar34 - local_230),(int)((ulonglong)(lVar34 - local_230) >> 0x20),1000
                       ,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_06,poVar11));
      goto LAB_0003c716;
    }
  }
  else {
joined_r0x0003d028:
    iVar7 = param_12 << 0x1b;
    param_12 = uVar1;
    if (iVar7 < 0) {
      local_228 = FUN_0004be44();
      FUN_000294b0(&DAT_0048e77c);
      if (*(code **)(*DAT_0048e634 + 0x28) == (code *)&LAB_000260b0_1) {
        piVar13 = (int *)DAT_0048e634[0x70];
      }
      else {
        piVar13 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
      }
      pp_Var27 = &local_d8;
      (**(code **)(*piVar13 + 0xc))(pp_Var27);
      FUN_00034668(&local_108,pp_Var27,0);
      FUN_00034668(&local_f0,pp_Var27,0x7fffffff);
      pcVar25 = (code *)&LAB_00026110_1;
      pdVar23 = (double *)(FUN_00026128 + 1);
      p_Var19 = local_104;
      p_Var12 = local_108;
      local_210._0_4_ = p_Var6;
LAB_0003c614:
      p_Var6 = p_Var12;
      if (p_Var6 == p_Var19) goto LAB_0003cee0;
LAB_0003c61a:
      p_Var19 = local_f0;
      if (local_f0 == local_ec) goto LAB_0003cf18;
      if ((p_Var6 != local_f0) || (local_100[0] != local_e8)) {
        do {
          local_74 = pdVar23;
          local_70[0] = pcVar25;
          (**(code **)(**(int **)(local_100[0] + 0x20) + 0x20))
                    (*(int **)(local_100[0] + 0x20),local_7c);
          if (local_74 != (double *)0x0) {
            (*(code *)local_74)(local_7c,local_7c,3);
          }
          p_Var19 = local_104;
          p_Var6 = local_108;
          if (local_108 == local_104) {
            puVar20 = auStack_1b8;
            FUN_002524a8(puVar20,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                         ,0xb6);
            poVar11 = (ostream *)FUN_0024ffcc(puVar20);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar11,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
          }
          else {
            local_100[0] = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_100[0]);
            p_Var12 = p_Var6;
            if (local_100[0] != p_Var6 + 0x1c) goto LAB_0003c614;
            do {
              p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
              p_Var12 = p_Var6;
              local_108 = p_Var6;
              if (p_Var19 == p_Var6) goto LAB_0003c614;
              local_100[0] = *(_Rb_tree_node_base **)(p_Var6 + 0x24);
            } while (local_100[0] == p_Var6 + 0x1c);
            if (p_Var6 != p_Var19) goto LAB_0003c61a;
LAB_0003cee0:
            p_Var19 = (_Rb_tree_node_base *)local_210;
            if (local_f0 == p_Var6) break;
            puVar20 = auStack_1c0;
            FUN_002524a8(puVar20,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                         ,0xab);
            poVar11 = (ostream *)FUN_0024ffcc(puVar20);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar11,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
            p_Var6 = p_Var19;
          }
LAB_0003cf12:
          FUN_002524ee(puVar20);
          p_Var19 = extraout_r3;
LAB_0003cf18:
          if (p_Var6 == p_Var19) break;
        } while( true );
      }
      p_Var6 = (_Rb_tree_node_base *)local_210;
      FUN_0003c440(pp_Var27,local_d0);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      puVar20 = auStack_1c8;
      FUN_0024f8a8(puVar20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xb01);
      poVar11 = (ostream *)FUN_0024ffcc(puVar20);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar11,"clear all map path obs time=",0x1c);
      lVar34 = FUN_0004be44();
      __aeabi_uldivmod((int)(lVar34 - local_228),(int)((ulonglong)(lVar34 - local_228) >> 0x20),1000
                       ,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar11));
LAB_0003c716:
      FUN_0024ff84(puVar20);
      lVar34 = local_230;
      lVar2 = local_228;
    }
  }
  local_230 = lVar34;
  local_228 = lVar2;
  local_210 = FUN_0004be44();
  FUN_000294b0(&DAT_0048e77c);
  lVar34 = FUN_0004be44();
  local_228 = lVar34;
  iVar7 = FUN_0003aae4(fVar33,&local_c0);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  lVar34 = FUN_0004be44();
  local_230 = lVar34;
  if ((iVar7 != 0) && ((int)(param_12 << 0x17) < 0)) {
    FUN_0002d528((string *)local_7c,&local_c0);
    FUN_0002d528(local_70,&local_b4);
    FUN_0002d528(auStack_64,&local_a8);
    local_1b0 = local_214[1];
    local_58 = local_9c;
    uStack_54 = uStack_98;
    local_1ac = -*local_214;
    local_1a4 = -*local_218;
    local_50 = local_94;
    fStack_4c = local_90;
    local_48 = local_8c;
    uStack_44 = local_88;
    local_40 = local_84;
    local_1a8 = local_218[1];
    local_3c = local_80;
    FUN_00029f7c((string *)local_7c,p_Var6);
    uVar24 = FUN_0002a7a8();
    iVar9 = FUN_000572ec(local_1b0,local_1ac,local_1a8,local_1a4,uVar24,(string *)local_7c,p_Var6);
    FUN_0002aa44((string *)local_7c);
    if (iVar9 == 0) {
      iVar7 = FUN_0004badc("HOSLAM_SAVE_PP_INFO",1);
      if (iVar7 != 0) {
        FUN_0004d808(local_180);
        FUN_0004bec4(local_168);
        FUN_0002c208(local_150,local_180,local_168);
        psVar10 = (string *)std::__cxx11::string::append((char *)local_150);
        std::__cxx11::string::string((string *)local_7c,psVar10);
        FUN_000ab9b0(*(undefined4 *)p_Var6,*(undefined4 *)(p_Var6 + 4),*(undefined4 *)(p_Var6 + 8),
                     *(undefined4 *)(p_Var6 + 0xc),(string *)local_7c,&local_c0,local_214,local_218,
                     param_12);
        if (local_7c[0] != &local_74) {
          operator_delete(local_7c[0]);
        }
        if (local_150[0] != auStack_148) {
          operator_delete(local_150[0]);
        }
        if (local_168[0] != auStack_160) {
          operator_delete(local_168[0]);
        }
        if (local_180[0] != auStack_178) {
          operator_delete(local_180[0]);
        }
      }
      FUN_0024f8a8(auStack_1f0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xb32);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_1f0);
      std::operator<<(poVar11,"FindPath fail:target point no in clean region");
      uVar24 = 0xffffffe0;
      FUN_0024ff84(auStack_1f0);
      goto LAB_0003cec2;
    }
  }
  local_238 = FUN_0004be44();
  if (iVar7 != 0) {
    if ((int)(param_12 << 0xf) < 0) {
      uVar24 = FUN_00149c1c();
      FUN_0014bd7c(uVar24,&local_c0);
    }
    local_24c = local_88;
    fVar33 = (float)VectorSignedToFloat(local_88 - 1,(byte)(in_fpscr >> 0x16) & 3);
    local_248._0_4_ = local_8c;
    if (local_bc != local_c0) {
      pcVar26 = local_bc + -0x1f;
      pcVar14 = local_c0 + 1;
      bVar31 = pcVar14 <= pcVar26;
      bVar30 = pcVar26 == pcVar14;
      if (bVar31 && !bVar30) {
        bVar31 = &DAT_0000001d < local_bc;
        bVar30 = local_bc == (char *)0x1e;
      }
      pcVar17 = local_c0;
      pcVar18 = local_c0;
      if (bVar31 && !bVar30) {
        do {
          pcVar17 = pcVar18 + 0x20;
          cVar5 = *pcVar18;
          pcVar14 = pcVar18 + 0x21;
          cVar15 = pcVar18[1];
          cVar28 = pcVar18[2];
          cVar21 = pcVar18[3];
          if (cVar5 == '\0') {
            cVar5 = '\x01';
          }
          cVar22 = pcVar18[4];
          if (cVar15 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[1] = cVar15;
          cVar15 = pcVar18[5];
          if (cVar28 == '\0') {
            cVar28 = '\x01';
          }
          cVar29 = pcVar18[6];
          if (cVar21 == '\0') {
            cVar21 = '\x01';
          }
          if (cVar22 == '\0') {
            cVar22 = '\x01';
          }
          *pcVar18 = cVar5;
          if (cVar15 != '\0') {
            cVar5 = cVar15;
          }
          cVar16 = pcVar18[7];
          if (cVar15 == '\0') {
            cVar5 = '\x01';
          }
          pcVar18[3] = cVar21;
          if (cVar29 == '\0') {
            cVar29 = '\x01';
          }
          cVar15 = pcVar18[8];
          pcVar18[5] = cVar5;
          if (cVar16 != '\0') {
            cVar5 = cVar16;
          }
          cVar21 = pcVar18[9];
          if (cVar16 == '\0') {
            cVar5 = '\x01';
          }
          if (cVar15 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[4] = cVar22;
          cVar22 = pcVar18[10];
          pcVar18[7] = cVar5;
          if (cVar21 != '\0') {
            cVar5 = cVar21;
          }
          cVar16 = pcVar18[0xb];
          if (cVar21 == '\0') {
            cVar5 = '\x01';
          }
          pcVar18[6] = cVar29;
          if (cVar22 == '\0') {
            cVar22 = '\x01';
          }
          cVar21 = pcVar18[0xc];
          pcVar18[8] = cVar15;
          if (cVar16 != '\0') {
            cVar15 = cVar16;
          }
          cVar29 = pcVar18[0xd];
          if (cVar16 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[9] = cVar5;
          if (cVar21 == '\0') {
            cVar21 = '\x01';
          }
          cVar5 = pcVar18[0xe];
          pcVar18[0xb] = cVar15;
          if (cVar29 != '\0') {
            cVar15 = cVar29;
          }
          cVar16 = pcVar18[0xf];
          if (cVar29 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[10] = cVar22;
          if (cVar5 == '\0') {
            cVar5 = '\x01';
          }
          pcVar18[0xc] = cVar21;
          pcVar18[0xd] = cVar15;
          if (cVar16 == '\0') {
            cVar16 = '\x01';
          }
          pcVar18[0xe] = cVar5;
          HintPreloadData(pcVar18 + 0x22);
          pcVar18[2] = cVar28;
          pcVar18[0xf] = cVar16;
          cVar5 = pcVar18[0x10];
          cVar15 = pcVar18[0x11];
          cVar28 = pcVar18[0x12];
          cVar21 = pcVar18[0x13];
          if (cVar5 == '\0') {
            cVar5 = '\x01';
          }
          if (cVar15 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[0x10] = cVar5;
          cVar5 = pcVar18[0x14];
          pcVar18[0x11] = cVar15;
          if (cVar28 == '\0') {
            cVar28 = '\x01';
          }
          cVar15 = pcVar18[0x15];
          if (cVar21 == '\0') {
            cVar21 = '\x01';
          }
          pcVar18[0x12] = cVar28;
          if (cVar5 == '\0') {
            cVar5 = '\x01';
          }
          cVar28 = pcVar18[0x16];
          pcVar18[0x13] = cVar21;
          if (cVar15 != '\0') {
            cVar21 = cVar15;
          }
          cVar22 = pcVar18[0x17];
          if (cVar15 == '\0') {
            cVar21 = '\x01';
          }
          pcVar18[0x14] = cVar5;
          if (cVar28 == '\0') {
            cVar28 = '\x01';
          }
          cVar5 = pcVar18[0x18];
          pcVar18[0x15] = cVar21;
          if (cVar22 != '\0') {
            cVar21 = cVar22;
          }
          cVar15 = pcVar18[0x19];
          if (cVar22 == '\0') {
            cVar21 = '\x01';
          }
          pcVar18[0x16] = cVar28;
          if (cVar5 == '\0') {
            cVar5 = '\x01';
          }
          cVar28 = pcVar18[0x1a];
          pcVar18[0x17] = cVar21;
          if (cVar15 != '\0') {
            cVar21 = cVar15;
          }
          cVar22 = pcVar18[0x1b];
          if (cVar15 == '\0') {
            cVar21 = '\x01';
          }
          pcVar18[0x18] = cVar5;
          if (cVar28 == '\0') {
            cVar28 = '\x01';
          }
          cVar5 = pcVar18[0x1c];
          pcVar18[0x19] = cVar21;
          if (cVar22 != '\0') {
            cVar21 = cVar22;
          }
          cVar15 = pcVar18[0x1d];
          if (cVar22 == '\0') {
            cVar21 = '\x01';
          }
          pcVar18[0x1a] = cVar28;
          if (cVar5 == '\0') {
            cVar5 = '\x01';
          }
          cVar28 = pcVar18[0x1e];
          pcVar18[0x1b] = cVar21;
          if (cVar15 != '\0') {
            cVar21 = cVar15;
          }
          cVar22 = pcVar18[0x1f];
          if (cVar15 == '\0') {
            cVar21 = '\x01';
          }
          if (cVar28 == '\0') {
            cVar28 = '\x01';
          }
          pcVar18[0x1c] = cVar5;
          pcVar18[0x1d] = cVar21;
          if (cVar22 == '\0') {
            cVar22 = '\x01';
          }
          pcVar18[0x1e] = cVar28;
          pcVar18[0x1f] = cVar22;
          pcVar18 = pcVar17;
        } while (pcVar14 < pcVar26);
      }
      while( true ) {
        pcVar26 = pcVar14;
        cVar5 = *pcVar17;
        if (cVar5 == '\0') {
          cVar5 = '\x01';
        }
        *pcVar17 = cVar5;
        if (local_bc == pcVar26) break;
        pcVar14 = pcVar26 + 1;
        pcVar17 = pcVar26;
      }
    }
    FUN_0002a2a8();
    bVar3 = FUN_000a309c(*local_214,local_214[1]);
    FUN_0002a2a8();
    bVar4 = FUN_000a309c(*local_218,local_218[1]);
    if ((bVar3 & (bVar4 ^ 1)) == 0) {
      uVar24 = 4;
    }
    else {
      uVar24 = 1;
    }
    uVar8 = FUN_0002a2a8();
    local_198 = (code *)0x0;
    local_1a0[0] = operator_new(0x14);
    *local_1a0[0] = (uint)local_248;
    local_1a0[0][2] = (int)local_94;
    local_1a0[0][3] = (int)(fVar33 - local_90);
    local_1a0[0][1] = local_24c;
    local_1a0[0][4] = (uint)&local_c0;
    local_194 = &LAB_00026144_1;
    local_198 = FUN_00027290 + 1;
    FUN_000a73dc(uVar8,uVar24,local_1a0);
    if (local_198 != (code *)0x0) {
      (*local_198)(local_1a0,local_1a0,3);
    }
    if ((int)(param_12 << 0x1e) < 0) {
      FUN_00029eac();
      iVar9 = FUN_00102f98();
      if (iVar9 == 0) {
        FUN_00029f14();
        iVar9 = FUN_0010551c();
        if (iVar9 != 0) {
          uVar24 = FUN_00029f14();
          local_70[0] = (code *)&LAB_000261a4_1;
          local_74 = (double *)(FUN_000261ac + 1);
          FUN_00106a70(uVar24,&local_c0,p_Var6,local_7c,0);
          if (local_74 != (double *)0x0) {
            (*(code *)local_74)(local_7c,local_7c,3);
          }
        }
      }
      else {
        uVar24 = FUN_00029eac();
        local_70[0] = (code *)&LAB_000278c4_1;
        local_74 = (double *)(FUN_00026188 + 1);
        FUN_00113b58(uVar24,&local_c0,p_Var6,local_7c,(param_12 & 0x1fff) >> 0xc,0);
        if (local_74 != (double *)0x0) {
          (*(code *)local_74)(local_7c,local_7c,3);
        }
      }
    }
    if ((int)(param_12 << 0x18) < 0) {
      piVar13 = (int *)FUN_0002a36c();
      local_188 = (code *)0x0;
      pcVar25 = *(code **)(*piVar13 + 0xa8);
      local_190[0] = operator_new(0x14);
      *local_190[0] = (uint)local_248;
      local_190[0][2] = (int)local_94;
      local_190[0][3] = (int)(fVar33 - local_90);
      local_190[0][1] = local_24c;
      local_190[0][4] = (uint)&local_c0;
      local_184 = &LAB_000261c8_1;
      local_188 = FUN_000272dc + 1;
      (*pcVar25)(local_84,piVar13,local_190);
      if (local_188 != (code *)0x0) {
        (*local_188)(local_190,local_190,3);
      }
    }
  }
  local_248 = FUN_0004be44();
  FUN_0024f8a8(auStack_1e8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xb5c)
  ;
  poVar11 = (ostream *)FUN_0024ffcc(auStack_1e8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"FindPath map, time=",0x13);
  __aeabi_uldivmod((int)(local_248 - local_220),(int)((ulonglong)(local_248 - local_220) >> 0x20),
                   1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," (",2);
  __aeabi_uldivmod((int)(local_210 - local_220),(int)((ulonglong)(local_210 - local_220) >> 0x20),
                   1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_228 - local_210),(int)((ulonglong)(local_228 - local_210) >> 0x20),
                   1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_230 - local_228),(int)((ulonglong)(local_230 - local_228) >> 0x20),
                   1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_03,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_238 - local_230),(int)((ulonglong)(local_238 - local_230) >> 0x20),
                   1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_04,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_248 - local_238),(int)((ulonglong)(local_248 - local_238) >> 0x20),
                   1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_05,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,")",1);
  std::endl<char,std::char_traits<char>>(poVar11);
  FUN_0024ff84(auStack_1e8);
  iVar9 = FUN_0004badc("HOSLAM_SAVE_PP_INFO",1);
  if (iVar9 != 0) {
    FUN_0004d808(local_138);
    FUN_0004bec4(local_120);
    FUN_0002c208(&local_108,local_138,local_120);
    psVar10 = (string *)std::__cxx11::string::append((char *)&local_108);
    std::__cxx11::string::string((string *)local_7c,psVar10);
    FUN_000ab9b0(*(undefined4 *)p_Var6,*(undefined4 *)(p_Var6 + 4),*(undefined4 *)(p_Var6 + 8),
                 *(undefined4 *)(p_Var6 + 0xc),(string *)local_7c,&local_c0,local_214,local_218,
                 param_12);
    if (local_7c[0] != &local_74) {
      operator_delete(local_7c[0]);
    }
    if (local_108 != (_Rb_tree_node_base *)local_100) {
      operator_delete(local_108);
    }
    if (local_120[0] != auStack_118) {
      operator_delete(local_120[0]);
    }
    if (local_138[0] != auStack_130) {
      operator_delete(local_138[0]);
    }
  }
  uVar24 = FUN_0003944c(*(undefined4 *)p_Var6,*(undefined4 *)(p_Var6 + 4),
                        *(undefined4 *)(p_Var6 + 8),*(undefined4 *)(p_Var6 + 0xc),&local_c0,iVar7,
                        local_214,local_218,local_23c,local_240,param_9,param_10,param_11,param_12,
                        param_13,0);
LAB_0003cec2:
  FUN_0002aa44(&local_c0);
  return uVar24;
}

