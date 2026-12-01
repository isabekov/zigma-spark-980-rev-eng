
int FUN_0003c520(float param_1,float param_2,float param_3,float param_4,float *param_5,
                float *param_6,int *param_7,uint *param_8,undefined4 param_9,undefined4 *param_10,
                float *param_11,uint param_12)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  string *psVar8;
  ostream *poVar9;
  _Rb_tree_node_base *p_Var10;
  pthread_mutex_t *ppVar11;
  undefined1 *puVar12;
  int *piVar13;
  char *pcVar14;
  char cVar15;
  char cVar16;
  char *pcVar17;
  char *pcVar18;
  _Rb_tree_node_base *extraout_r3;
  _Rb_tree_node_base *p_Var19;
  char cVar20;
  char cVar21;
  double *pdVar22;
  int iVar23;
  code *pcVar24;
  char *pcVar25;
  _Rb_tree_node_base **pp_Var26;
  char cVar27;
  char cVar28;
  bool bVar29;
  bool bVar30;
  uint in_fpscr;
  float fVar31;
  float fVar32;
  longlong lVar33;
  ulonglong uVar34;
  undefined4 uVar35;
  double local_270;
  double local_268;
  int local_24c;
  undefined8 local_248;
  uint *local_240;
  int *local_23c;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  float *local_218;
  float *local_214;
  undefined8 local_210;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  undefined4 auStack_1f8 [2];
  undefined4 auStack_1f0 [2];
  undefined4 auStack_1e8 [2];
  undefined4 auStack_1e0 [2];
  undefined4 auStack_1d8 [2];
  undefined4 auStack_1d0 [2];
  undefined4 auStack_1c8 [2];
  undefined4 auStack_1c0 [2];
  undefined4 auStack_1b8 [2];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined4 *local_1a0 [2];
  code *local_198;
  undefined1 *local_194;
  undefined4 *local_190 [2];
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
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  double **local_7c [2];
  double *local_74;
  code *local_70 [3];
  undefined4 auStack_64 [3];
  undefined4 local_58;
  undefined4 uStack_54;
  float local_50;
  float fStack_4c;
  undefined4 local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  fVar32 = (*(float *)&DAT_0048e8b4);
  p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_208);
  local_c0 = (char *)((char *)0x0);
  local_bc = (char *)((char *)0x0);
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_240 = (uint *)(param_8);
  local_23c = (int *)(param_7);
  local_218 = (float *)(param_6);
  local_214 = (float *)(param_5);
  local_208 = param_1;
  local_204 = param_2;
  local_200 = param_3;
  local_1fc = param_4;
  local_220 = FUN_0004be44();
  uVar7 = param_12;
  if ((int)(param_12 << 0x1e) < 0) {
    local_210 = CONCAT44(local_210._4_4_,(int)(*local_214 / fVar32));
    local_228 = CONCAT44(local_228._4_4_,(int)(local_214[1] / fVar32));
    puVar6 = (undefined4 *)(FUN_00029eac());
    cVar3 = FUN_00102f98((undefined1 *)((undefined1 *)puVar6));
    pdVar22 = (double *)(&local_270);
    if (cVar3 == '\0') {
      puVar12 = (undefined1 *)(FUN_00029f14());
      cVar3 = FUN_0010551c((undefined1 *)(puVar12));
      if (cVar3 != '\0') {
        puVar12 = (undefined1 *)(FUN_00029f14());
        bVar1 = FUN_00105b24((int)((int)puVar12),(int)((int)(_Rb_tree_node_base *)local_210),(int)((uint)local_228));
        goto LAB_0003d03c;
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if ((local_200 != 0.0) &&
         ((((*local_214 <= -local_204 || (local_200 - local_204 <= *local_214)) ||
           (fVar31 = local_214[1], fVar31 <= local_208 - local_1fc)) ||
          (uVar7 = in_fpscr | (uint)(local_208 < fVar31) << 0x1f |
                   (uint)(local_208 == fVar31) << 0x1e,
          in_fpscr = uVar7 | (uint)(NAN(local_208) || NAN(fVar31)) << 0x1c,
          bVar1 = (byte)(uVar7 >> 0x18),
          (bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))))
      goto LAB_0003cfe8;
    }
    else {
      pcVar14 = (char *)((char *)FUN_00029eac());
      bVar1 = FUN_00109c84((char *)(pcVar14),(ushort)((ushort)local_210),(short)((short)local_228));
LAB_0003d03c:
      if (bVar1 != 1) {
LAB_0003cfe8:
        ceres_24f8a8((undefined4 *)(auStack_1f8),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0xb1d));
        poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1f8)));
        std__operator(poVar9,"pose out room: AREA->GLOBAL");
        ceres_24ff84((undefined4 *)(auStack_1f8));
        uVar7 = param_12 & 0xfffffffd | 0xa00;
        goto joined_r0x0003d028;
      }
    }
    if ((int)(param_12 << 0x1b) < 0) {
      local_230 = FUN_0004be44();
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
      if (*(code **)(*DAT_0048e634 + 0x28) == MapBuilder_vf10 + 1) {
        piVar13 = (int *)((int *)DAT_0048e634[0x70]);
      }
      else {
        piVar13 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
      }
      local_228 = CONCAT44(local_228._4_4_,&local_f0);
      (**(code **)(*piVar13 + 0xc))(&local_f0);
      local_268 = (double)local_204;
      local_270 = (double)local_208;
      pp_Var26 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)(FUN_00027a6c + 1));
      pcVar24 = (undefined1 *)(FUN_000260f4 + 1);
      FUN_00034668((int *)((int *)&local_108),(int)((int)&local_f0),(int)(0));
      FUN_00034668((int *)((int *)&local_d8),(int)((int)&local_f0),(int)(0x7fffffff));
      p_Var19 = (_Rb_tree_node_base *)(local_104);
LAB_0003d0d4:
      p_Var10 = (_Rb_tree_node_base *)(local_108);
      while( true ) {
        if (p_Var19 == p_Var10) break;
        while( true ) {
          if (local_d8 == local_d4) {
            if (local_d8 == p_Var10) goto LAB_0003d1a6;
          }
          else if ((local_d8 == p_Var10) && (local_100[0] == local_d0)) goto LAB_0003d1a6;
          local_70[0] = (undefined1 *)(FUN_00027a6c + 1);
          local_74 = (double *)((double *)(FUN_000260f4 + 1));
          (**(code **)(**(int **)(local_100[0] + 0x20) + 0x18))
                    (local_200,local_1fc,*(int **)(local_100[0] + 0x20),pdVar22,local_7c);
          if (local_74 != (double *)0x0) {
            (*(code *)local_74)(local_7c,local_7c,3);
          }
          p_Var19 = (_Rb_tree_node_base *)(local_104);
          if (local_108 == local_104) {
            puVar6 = (undefined4 *)(auStack_1d0);
            glog_2524a8((undefined4 *)(puVar6),
                        (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                        ,(undefined4)(0xb6));
            poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar6)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar9,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
            goto LAB_0003cf12;
          }
          local_210 = CONCAT44(local_210._4_4_,local_108);
          local_100[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_100[0]));
          p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_210);
          if (local_100[0] != (_Rb_tree_node_base *)local_210 + 0x1c) break;
          do {
            p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var10));
            local_108 = (_Rb_tree_node_base *)(p_Var10);
            if (p_Var19 == p_Var10) goto LAB_0003d0d4;
            local_100[0] = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0x24));
          } while (local_100[0] == p_Var10 + 0x1c);
          if (p_Var19 == p_Var10) goto LAB_0003d178;
        }
      }
LAB_0003d178:
      if (p_Var19 != local_d8) {
        puVar6 = (undefined4 *)(auStack_1d8);
        glog_2524a8((undefined4 *)(puVar6),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                    ,(undefined4)(0xab));
        poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar6)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar9,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
        goto LAB_0003cf12;
      }
LAB_0003d1a6:
      FUN_0003c440((undefined4)((uint)local_228),(void *)(local_e8));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      puVar6 = (undefined4 *)(auStack_1e0);
      ceres_24f8a8((undefined4 *)(puVar6),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xaf0));
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar6)));
      std____ostream_insert_char_std__char_traits_char(poVar9,"clear area path obs time=",0x19);
      lVar33 = FUN_0004be44();
      uVar34 = __aeabi_uldivmod(lVar33 - local_230,1000);
      std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar34 >> 0x20),poVar9));
      goto LAB_0003c716;
    }
  }
  else {
joined_r0x0003d028:
    iVar5 = param_12 << 0x1b;
    param_12 = uVar7;
    if (iVar5 < 0) {
      local_228 = FUN_0004be44();
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
      if (*(code **)(*DAT_0048e634 + 0x28) == MapBuilder_vf10 + 1) {
        piVar13 = (int *)((int *)DAT_0048e634[0x70]);
      }
      else {
        piVar13 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
      }
      pp_Var26 = (_Rb_tree_node_base **)(&local_d8);
      (**(code **)(*piVar13 + 0xc))(pp_Var26);
      FUN_00034668((int *)((int *)&local_108),(int)((int)pp_Var26),(int)(0));
      FUN_00034668((int *)((int *)&local_f0),(int)((int)pp_Var26),(int)(0x7fffffff));
      pcVar24 = (undefined1 *)((code *)&LAB_00026110_1);
      pdVar22 = (double *)((double *)(FUN_00026128 + 1));
      local_210 = CONCAT44(local_210._4_4_,p_Var4);
      p_Var19 = (_Rb_tree_node_base *)(local_104);
      p_Var4 = (_Rb_tree_node_base *)(local_108);
LAB_0003c614:
      if (p_Var4 == p_Var19) goto LAB_0003cee0;
LAB_0003c61a:
      p_Var19 = (_Rb_tree_node_base *)(local_f0);
      if (local_f0 == local_ec) goto LAB_0003cf18;
      if ((p_Var4 != local_f0) || (local_100[0] != local_e8)) {
        do {
          local_74 = (double *)(pdVar22);
          local_70[0] = (undefined1 *)(pcVar24);
          (**(code **)(**(int **)(local_100[0] + 0x20) + 0x20))
                    (*(int **)(local_100[0] + 0x20),local_7c);
          if (local_74 != (double *)0x0) {
            (*(code *)local_74)(local_7c,local_7c,3);
          }
          p_Var19 = (_Rb_tree_node_base *)(local_104);
          p_Var4 = (_Rb_tree_node_base *)(local_108);
          if (local_108 == local_104) {
            puVar6 = (undefined4 *)(auStack_1b8);
            glog_2524a8((undefined4 *)(puVar6),
                        (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                        ,(undefined4)(0xb6));
            poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar6)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar9,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
          }
          else {
            local_100[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_100[0]));
            if (local_100[0] != p_Var4 + 0x1c) goto LAB_0003c614;
            do {
              p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var4));
              local_108 = (_Rb_tree_node_base *)(p_Var4);
              if (p_Var19 == p_Var4) goto LAB_0003c614;
              local_100[0] = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0x24));
            } while (local_100[0] == p_Var4 + 0x1c);
            if (p_Var4 != p_Var19) goto LAB_0003c61a;
LAB_0003cee0:
            p_Var19 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_210);
            bVar29 = local_f0 == p_Var4;
            p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_210);
            if (bVar29) goto LAB_0003c6a6;
            puVar6 = (undefined4 *)(auStack_1c0);
            glog_2524a8((undefined4 *)(puVar6),
                        (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                        ,(undefined4)(0xab));
            poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar6)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar9,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
            p_Var4 = (_Rb_tree_node_base *)(p_Var19);
          }
LAB_0003cf12:
          glog_2524ee((undefined4)(puVar6));
          p_Var19 = (_Rb_tree_node_base *)(extraout_r3);
LAB_0003cf18:
          if (p_Var4 == p_Var19) break;
        } while( true );
      }
      p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_210);
LAB_0003c6a6:
      FUN_0003c440((undefined4)(pp_Var26),(void *)(local_d0));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      puVar6 = (undefined4 *)(auStack_1c8);
      ceres_24f8a8((undefined4 *)(puVar6),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xb01));
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar6)));
      std____ostream_insert_char_std__char_traits_char(poVar9,"clear all map path obs time=",0x1c)
      ;
      lVar33 = FUN_0004be44();
      uVar34 = __aeabi_uldivmod(lVar33 - local_228,1000);
      std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar34 >> 0x20),poVar9));
LAB_0003c716:
      ceres_24ff84((undefined4 *)(puVar6));
    }
  }
  local_210 = FUN_0004be44();
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
  local_228 = FUN_0004be44();
  iVar5 = FUN_0003aae4(fVar32,(int)((int)&local_c0));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  local_230 = FUN_0004be44();
  if ((iVar5 != 0) && ((int)(param_12 << 0x17) < 0)) {
    FUN_0002d528((undefined4 *)((undefined4 *)local_7c),(int *)((int *)&local_c0));
    FUN_0002d528((undefined4 *)(local_70),(int *)(&local_b4));
    FUN_0002d528((undefined4 *)(auStack_64),(int *)(&local_a8));
    local_1b0 = local_214[1];
    local_58 = local_9c;
    uStack_54 = uStack_98;
    local_1ac = -*local_214;
    local_1a4 = -*local_218;
    local_50 = local_94;
    fStack_4c = local_90;
    local_48 = local_8c;
    iStack_44 = local_88;
    local_40 = local_84;
    local_1a8 = local_218[1];
    local_3c = local_80;
    FUN_00029f7c((int)((int)local_7c),(undefined4)(p_Var4));
    puVar6 = (undefined4 *)(FUN_0002a7a8());
    bVar1 = FUN_000572ec(local_1a8,(undefined4)(local_1a4),(int)((int)puVar6),(int *)((int *)local_7c),(float *)((float *)p_Var4));
    FUN_0002aa44((undefined4 *)((undefined4 *)local_7c));
    if (bVar1 == 0) {
      uVar7 = FUN_0004badc((char *)("HOSLAM_SAVE_PP_INFO"),(uint)(1));
      if (uVar7 != 0) {
        FUN_0004d808((uint *)((uint *)local_180));
        FUN_0004bec4((uint *)((uint *)local_168));
        FUN_0002c208((int *)((int *)local_150),(char *)((char *)local_180),(uint *)((uint *)local_168));
        psVar8 = (string *)((string *)std____cxx11__string__append((char *)local_150));
        std____cxx11__string__string((string *)local_7c,psVar8);
        FUN_000ab9b0((undefined4)(*(undefined4 *)p_Var4),(undefined4)(*(undefined4 *)(p_Var4 + 4)),(undefined4)(*(undefined4 *)(p_Var4 + 8)),
                     (undefined4)(*(undefined4 *)(p_Var4 + 0xc)),(undefined4 *)((undefined4 *)local_7c),(int *)((int *)&local_c0),(undefined4 *)(local_214)
                     ,(undefined4 *)(local_218),(undefined4)(param_12));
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
      ceres_24f8a8((undefined4 *)(auStack_1f0),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xb32));
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1f0)));
      std__operator(poVar9,"FindPath fail:target point no in clean region");
      iVar5 = -0x20;
      ceres_24ff84((undefined4 *)(auStack_1f0));
      goto LAB_0003cec2;
    }
  }
  local_238 = FUN_0004be44();
  if (iVar5 != 0) {
    if ((int)(param_12 << 0xf) < 0) {
      ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
      FUN_0014bd7c((pthread_mutex_t *)(ppVar11),(int *)((int *)&local_c0));
    }
    local_24c = local_88;
    fVar32 = BITCAST(float, VCVT_S32_TO_F32(local_88 + -1,(byte)(in_fpscr >> 0x16) & 3));
    local_248 = CONCAT44(local_248._4_4_,local_8c);
    if (local_bc != local_c0) {
      pcVar25 = (char *)(local_bc + -0x1f);
      pcVar14 = (char *)(local_c0 + 1);
      bVar30 = pcVar14 <= pcVar25;
      bVar29 = pcVar25 == pcVar14;
      if (bVar30 && !bVar29) {
        bVar30 = &DAT_0000001d < local_bc;
        bVar29 = local_bc == (char *)0x1e;
      }
      pcVar17 = (char *)(local_c0);
      pcVar18 = (char *)(local_c0);
      if (bVar30 && !bVar29) {
        do {
          pcVar17 = (char *)(pcVar18 + 0x20);
          cVar3 = *pcVar18;
          pcVar14 = (char *)(pcVar18 + 0x21);
          cVar15 = pcVar18[1];
          cVar27 = pcVar18[2];
          cVar20 = pcVar18[3];
          if (cVar3 == '\0') {
            cVar3 = '\x01';
          }
          cVar21 = pcVar18[4];
          if (cVar15 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[1] = cVar15;
          cVar15 = pcVar18[5];
          if (cVar27 == '\0') {
            cVar27 = '\x01';
          }
          cVar28 = pcVar18[6];
          if (cVar20 == '\0') {
            cVar20 = '\x01';
          }
          if (cVar21 == '\0') {
            cVar21 = '\x01';
          }
          *pcVar18 = cVar3;
          if (cVar15 != '\0') {
            cVar3 = cVar15;
          }
          cVar16 = pcVar18[7];
          if (cVar15 == '\0') {
            cVar3 = '\x01';
          }
          pcVar18[3] = cVar20;
          if (cVar28 == '\0') {
            cVar28 = '\x01';
          }
          cVar15 = pcVar18[8];
          pcVar18[5] = cVar3;
          if (cVar16 != '\0') {
            cVar3 = cVar16;
          }
          cVar20 = pcVar18[9];
          if (cVar16 == '\0') {
            cVar3 = '\x01';
          }
          if (cVar15 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[4] = cVar21;
          cVar21 = pcVar18[10];
          pcVar18[7] = cVar3;
          if (cVar20 != '\0') {
            cVar3 = cVar20;
          }
          cVar16 = pcVar18[0xb];
          if (cVar20 == '\0') {
            cVar3 = '\x01';
          }
          pcVar18[6] = cVar28;
          if (cVar21 == '\0') {
            cVar21 = '\x01';
          }
          cVar20 = pcVar18[0xc];
          pcVar18[8] = cVar15;
          if (cVar16 != '\0') {
            cVar15 = cVar16;
          }
          cVar28 = pcVar18[0xd];
          if (cVar16 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[9] = cVar3;
          if (cVar20 == '\0') {
            cVar20 = '\x01';
          }
          cVar3 = pcVar18[0xe];
          pcVar18[0xb] = cVar15;
          if (cVar28 != '\0') {
            cVar15 = cVar28;
          }
          cVar16 = pcVar18[0xf];
          if (cVar28 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[10] = cVar21;
          if (cVar3 == '\0') {
            cVar3 = '\x01';
          }
          pcVar18[0xc] = cVar20;
          pcVar18[0xd] = cVar15;
          if (cVar16 == '\0') {
            cVar16 = '\x01';
          }
          pcVar18[0xe] = cVar3;
          HintPreloadData(pcVar18 + 0x22);
          pcVar18[2] = cVar27;
          pcVar18[0xf] = cVar16;
          cVar3 = pcVar18[0x10];
          cVar15 = pcVar18[0x11];
          cVar27 = pcVar18[0x12];
          cVar20 = pcVar18[0x13];
          if (cVar3 == '\0') {
            cVar3 = '\x01';
          }
          if (cVar15 == '\0') {
            cVar15 = '\x01';
          }
          pcVar18[0x10] = cVar3;
          cVar3 = pcVar18[0x14];
          pcVar18[0x11] = cVar15;
          if (cVar27 == '\0') {
            cVar27 = '\x01';
          }
          cVar15 = pcVar18[0x15];
          if (cVar20 == '\0') {
            cVar20 = '\x01';
          }
          pcVar18[0x12] = cVar27;
          if (cVar3 == '\0') {
            cVar3 = '\x01';
          }
          cVar27 = pcVar18[0x16];
          pcVar18[0x13] = cVar20;
          if (cVar15 != '\0') {
            cVar20 = cVar15;
          }
          cVar21 = pcVar18[0x17];
          if (cVar15 == '\0') {
            cVar20 = '\x01';
          }
          pcVar18[0x14] = cVar3;
          if (cVar27 == '\0') {
            cVar27 = '\x01';
          }
          cVar3 = pcVar18[0x18];
          pcVar18[0x15] = cVar20;
          if (cVar21 != '\0') {
            cVar20 = cVar21;
          }
          cVar15 = pcVar18[0x19];
          if (cVar21 == '\0') {
            cVar20 = '\x01';
          }
          pcVar18[0x16] = cVar27;
          if (cVar3 == '\0') {
            cVar3 = '\x01';
          }
          cVar27 = pcVar18[0x1a];
          pcVar18[0x17] = cVar20;
          if (cVar15 != '\0') {
            cVar20 = cVar15;
          }
          cVar21 = pcVar18[0x1b];
          if (cVar15 == '\0') {
            cVar20 = '\x01';
          }
          pcVar18[0x18] = cVar3;
          if (cVar27 == '\0') {
            cVar27 = '\x01';
          }
          cVar3 = pcVar18[0x1c];
          pcVar18[0x19] = cVar20;
          if (cVar21 != '\0') {
            cVar20 = cVar21;
          }
          cVar15 = pcVar18[0x1d];
          if (cVar21 == '\0') {
            cVar20 = '\x01';
          }
          pcVar18[0x1a] = cVar27;
          if (cVar3 == '\0') {
            cVar3 = '\x01';
          }
          cVar27 = pcVar18[0x1e];
          pcVar18[0x1b] = cVar20;
          if (cVar15 != '\0') {
            cVar20 = cVar15;
          }
          cVar21 = pcVar18[0x1f];
          if (cVar15 == '\0') {
            cVar20 = '\x01';
          }
          if (cVar27 == '\0') {
            cVar27 = '\x01';
          }
          pcVar18[0x1c] = cVar3;
          pcVar18[0x1d] = cVar20;
          if (cVar21 == '\0') {
            cVar21 = '\x01';
          }
          pcVar18[0x1e] = cVar27;
          pcVar18[0x1f] = cVar21;
          pcVar18 = (char *)(pcVar17);
        } while (pcVar14 < pcVar25);
      }
      while( true ) {
        pcVar25 = (char *)(pcVar14);
        cVar3 = *pcVar17;
        if (cVar3 == '\0') {
          cVar3 = '\x01';
        }
        *pcVar17 = cVar3;
        if (local_bc == pcVar25) break;
        pcVar14 = (char *)(pcVar25 + 1);
        pcVar17 = (char *)(pcVar25);
      }
    }
    puVar6 = (undefined4 *)(FUN_0002a2a8());
    bVar1 = FUN_000a309c(*local_214,local_214[1],(int)((int)puVar6));
    puVar6 = (undefined4 *)(FUN_0002a2a8());
    bVar2 = FUN_000a309c(*local_218,local_218[1],(int)((int)puVar6));
    if ((bVar1 & (bVar2 ^ 1)) == 0) {
      iVar23 = 4;
    }
    else {
      iVar23 = 1;
    }
    piVar13 = (int *)(FUN_0002a2a8());
    local_198 = (undefined1 *)((code *)0x0);
    local_1a0[0] = (undefined4 *)(operator_new(0x14));
    *local_1a0[0] = (uint)local_248;
    local_1a0[0][2] = (int)local_94;
    local_1a0[0][3] = (int)(fVar32 - local_90);
    local_1a0[0][1] = local_24c;
    local_1a0[0][4] = &local_c0;
    local_194 = (undefined1 *)(&LAB_00026144_1);
    local_198 = (undefined1 *)(FUN_00027290 + 1);
    FUN_000a73dc((int *)(piVar13),(int)(iVar23),(int)((int)local_1a0));
    if (local_198 != (code *)0x0) {
      (*local_198)(local_1a0,local_1a0,3);
    }
    if ((int)(param_12 << 0x1e) < 0) {
      puVar6 = (undefined4 *)(FUN_00029eac());
      cVar3 = FUN_00102f98((undefined1 *)((undefined1 *)puVar6));
      if (cVar3 == '\0') {
        puVar12 = (undefined1 *)(FUN_00029f14());
        cVar3 = FUN_0010551c((undefined1 *)(puVar12));
        if (cVar3 != '\0') {
          puVar12 = (undefined1 *)(FUN_00029f14());
          uVar35 = 0;
          local_70[0] = (undefined1 *)((code *)&LAB_000261a4_1);
          local_74 = (double *)((double *)(FUN_000261ac + 1));
          FUN_00106a70((int)((int)puVar12),(int *)((int *)&local_c0),(float *)((float *)p_Var4),(int)((int)local_7c));
          if (local_74 != (double *)0x0) {
            (*(code *)local_74)(local_7c,local_7c,3,local_74,uVar35);
          }
        }
      }
      else {
        pcVar14 = (char *)((char *)FUN_00029eac());
        uVar35 = 0;
        uVar7 = (param_12 & 0x1fff) >> 0xc;
        local_70[0] = (undefined1 *)((code *)&LAB_000278c4_1);
        local_74 = (double *)((double *)(FUN_00026188 + 1));
        FUN_00113b58((char *)(pcVar14),(int *)((int *)&local_c0),(float *)((float *)p_Var4),(int)((int)local_7c),(char)((char)uVar7));
        if (local_74 != (double *)0x0) {
          (*(code *)local_74)(local_7c,local_7c,3,local_74,uVar7,uVar35);
        }
      }
    }
    if ((int)(param_12 << 0x18) < 0) {
      piVar13 = (int *)((int *)FUN_0002a36c());
      local_188 = (undefined1 *)((code *)0x0);
      pcVar24 = (undefined1 *)(*(code **)(*piVar13 + 0xa8));
      local_190[0] = (undefined4 *)(operator_new(0x14));
      *local_190[0] = (uint)local_248;
      local_190[0][2] = (int)local_94;
      local_190[0][3] = (int)(fVar32 - local_90);
      local_190[0][1] = local_24c;
      local_190[0][4] = &local_c0;
      local_184 = (undefined1 *)(&LAB_000261c8_1);
      local_188 = (undefined1 *)(FUN_000272dc + 1);
      (*pcVar24)(local_84,piVar13,local_190);
      if (local_188 != (code *)0x0) {
        (*local_188)(local_190,local_190,3);
      }
    }
  }
  local_248 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(auStack_1e8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xb5c))
  ;
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1e8)));
  std____ostream_insert_char_std__char_traits_char(poVar9,"FindPath map, time=",0x13);
  uVar34 = __aeabi_uldivmod(CONCAT44((local_248._4_4_ - local_220._4_4_) -
                                     (uint)((uint)local_248 < (uint)local_220),
                                     (uint)local_248 - (uint)local_220),1000);
  poVar9 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar34 >> 0x20),poVar9)));
  std____ostream_insert_char_std__char_traits_char(poVar9," (",2);
  uVar34 = __aeabi_uldivmod(CONCAT44((local_210._4_4_ - local_220._4_4_) -
                                     (uint)((_Rb_tree_node_base *)local_210 < (uint)local_220),
                                     (int)(_Rb_tree_node_base *)local_210 - (uint)local_220),1000);
  poVar9 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar34 >> 0x20),poVar9)));
  std____ostream_insert_char_std__char_traits_char(poVar9," / ",3);
  uVar34 = __aeabi_uldivmod(CONCAT44((local_228._4_4_ - local_210._4_4_) -
                                     (uint)((uint)local_228 < (_Rb_tree_node_base *)local_210),
                                     (uint)local_228 - (int)(_Rb_tree_node_base *)local_210),1000);
  poVar9 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar34 >> 0x20),poVar9)));
  std____ostream_insert_char_std__char_traits_char(poVar9," / ",3);
  uVar34 = __aeabi_uldivmod(CONCAT44((local_230._4_4_ - local_228._4_4_) -
                                     (uint)((uint)local_230 < (uint)local_228),
                                     (uint)local_230 - (uint)local_228),1000);
  poVar9 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar34 >> 0x20),poVar9)));
  std____ostream_insert_char_std__char_traits_char(poVar9," / ",3);
  uVar34 = __aeabi_uldivmod(CONCAT44((local_238._4_4_ - local_230._4_4_) -
                                     (uint)((uint)local_238 < (uint)local_230),
                                     (uint)local_238 - (uint)local_230),1000);
  poVar9 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar34 >> 0x20),poVar9)));
  std____ostream_insert_char_std__char_traits_char(poVar9," / ",3);
  uVar34 = __aeabi_uldivmod(CONCAT44((local_248._4_4_ - local_238._4_4_) -
                                     (uint)((uint)local_248 < (uint)local_238),
                                     (uint)local_248 - (uint)local_238),1000);
  poVar9 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar34 >> 0x20),poVar9)));
  std____ostream_insert_char_std__char_traits_char(poVar9,")",1);
  std__endl_char_std__char_traits_char(poVar9);
  ceres_24ff84((undefined4 *)(auStack_1e8));
  uVar7 = FUN_0004badc((char *)("HOSLAM_SAVE_PP_INFO"),(uint)(1));
  if (uVar7 != 0) {
    FUN_0004d808((uint *)((uint *)local_138));
    FUN_0004bec4((uint *)((uint *)local_120));
    FUN_0002c208((int *)((int *)&local_108),(char *)((char *)local_138),(uint *)((uint *)local_120));
    psVar8 = (string *)((string *)std____cxx11__string__append((char *)&local_108));
    std____cxx11__string__string((string *)local_7c,psVar8);
    FUN_000ab9b0((undefined4)(*(undefined4 *)p_Var4),(undefined4)(*(undefined4 *)(p_Var4 + 4)),(undefined4)(*(undefined4 *)(p_Var4 + 8)),
                 (undefined4)(*(undefined4 *)(p_Var4 + 0xc)),(undefined4 *)((undefined4 *)local_7c),(int *)((int *)&local_c0),(undefined4 *)(local_214),
                 (undefined4 *)(local_218),(undefined4)(param_12));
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
  iVar5 = FUN_0003944c(*(float *)(p_Var4 + 8),*(float *)(p_Var4 + 0xc),(int *)((int *)&local_c0),(int)(iVar5),
                       (float *)(local_214),(float *)(local_218),(int *)(local_23c),(uint *)(local_240),(undefined4)(param_9),(undefined4 *)(param_10),(float *)(param_11),(uint)(param_12));
LAB_0003cec2:
  FUN_0002aa44((undefined4 *)(&local_c0));
  return iVar5;
}

