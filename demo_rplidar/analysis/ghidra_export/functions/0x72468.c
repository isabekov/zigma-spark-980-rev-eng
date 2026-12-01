/* REVIEW(float-cast): pcode has 24 int->float and 1 float->int reinterpret casts; rewrote 25 and 1 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00072468(undefined4 param_1,int *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7)

{
  char cVar1;
  ostream *poVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  byte *pbVar12;
  char cVar13;
  uint uVar14;
  _Rb_tree_node_base *p_Var15;
  byte *pbVar16;
  _Rb_tree_node_base *p_Var17;
  void *pvVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  void *pvVar22;
  int iVar23;
  void *pvVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint *puVar29;
  int iVar30;
  char *pcVar31;
  undefined1 *puVar32;
  byte bVar33;
  byte bVar34;
  bool bVar35;
  uint in_fpscr;
  uint uVar36;
  uint uVar37;
  undefined8 extraout_d0;
  undefined1 *puVar38;
  float fVar40;
  float fVar41;
  double dVar39;
  float fVar42;
  int iVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  uint uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  int iVar53;
  int iVar54;
  ulonglong a;
  char *local_440;
  int local_43c;
  int local_42c;
  int local_420;
  undefined1 *local_414;
  int local_410;
  int local_40c;
  undefined1 *local_404;
  int local_400;
  int *local_3e0;
  int *local_3dc;
  undefined4 auStack_3d8 [2];
  undefined4 auStack_3d0 [2];
  undefined4 auStack_3c8 [2];
  undefined4 auStack_3c0 [2];
  undefined4 auStack_3b8 [2];
  undefined4 auStack_3b0 [2];
  undefined4 auStack_3a8 [2];
  undefined4 auStack_3a0 [2];
  uint local_398;
  uint local_394;
  undefined1 *local_390 [2];
  undefined1 auStack_388 [16];
  undefined1 *local_378 [2];
  undefined1 auStack_370 [16];
  undefined1 *local_360 [2];
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [4];
  undefined4 local_344;
  _Rb_tree_node_base *local_340;
  _Rb_tree_node_base *local_33c;
  _Rb_tree_node_base *local_338;
  undefined4 local_334;
  undefined1 auStack_330 [4];
  undefined4 local_32c;
  _Rb_tree_node_base *local_328;
  _Rb_tree_node_base *local_324;
  _Rb_tree_node_base *local_320;
  undefined4 local_31c;
  undefined1 auStack_318 [4];
  undefined4 local_314;
  void *local_310;
  undefined4 *local_30c;
  undefined4 *local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  void *local_2f8;
  undefined4 *local_2f4;
  undefined4 *local_2f0;
  undefined4 local_2ec;
  undefined4 uStack_2e8;
  undefined4 local_2e4;
  void *local_2e0;
  undefined4 *local_2dc;
  undefined4 *local_2d8;
  undefined4 local_2d4;
  undefined4 uStack_2d0;
  undefined4 local_2cc;
  void *local_2c8;
  undefined4 *local_2c4;
  undefined4 *local_2c0;
  undefined4 local_2bc;
  undefined1 *local_2b8 [2];
  undefined1 auStack_2b0 [16];
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  void *local_280;
  undefined4 local_27c;
  undefined4 local_278;
  void *local_274;
  void *local_270;
  undefined4 local_26c;
  ulonglong local_268;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 *local_230;
  undefined4 *local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 ******local_220;
  undefined4 local_21c;
  uint local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  int local_208;
  int local_204;
  int local_200;
  undefined4 local_1fc;
  uint *local_1f8;
  int *local_1f4;
  int local_1f0 [12];
  int *local_1c0;
  int *local_1bc;
  int local_1b8 [8];
  void *local_198;
  int local_194;
  undefined4 local_190;
  undefined4 local_18c;
  int *local_188;
  int *local_184;
  int local_180 [12];
  int *local_150;
  int *local_14c;
  int local_148 [2];
  undefined8 local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 auStack_100 [56];
  undefined1 auStack_c8 [108];
  
  FUN_0004be44();
  FUN_0004be44();
  local_280 = (void *)((void *)0x0);
  local_27c = 0;
  local_278 = 0;
  local_274 = (void *)((void *)0x0);
  local_270 = (void *)((void *)0x0);
  local_26c = 0;
  a = FUN_0004be44();
  local_268 = __aeabi_uldivmod(a,1000);
  uVar49 = param_2[0xe];
  fVar51 = BITCAST(float, param_2[0xb]);
  fVar40 = BITCAST(float, param_2[0xc]);
  local_22c = (undefined4 *)(&local_228);
  fVar45 = BITCAST(float, VCVT_S32_TO_F32(uVar49 - 1,(byte)(in_fpscr >> 0x16) & 3));
  local_224 = 0;
  local_228 = 0;
  local_24c = 0;
  local_250 = 0;
  local_254 = 0;
  local_238 = 0;
  local_23c = 0;
  local_240 = 0;
  local_248 = 0;
  local_244 = 0;
  local_234 = 0;
  local_258 = 0x42ff0000;
  local_230 = (undefined4 *)(&local_250);
  local_260 = 0;
  uStack_25c = 0;
  fVar42 = BITCAST(float, param_2[0xf]);
  iVar43 = param_2[0xd];
  ceres_24f8a8((undefined4 *)(auStack_3d8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3ee5));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3d8)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FFR map: |grid_x: ",0x12);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)fVar51));
  std____ostream_insert_char_std__char_traits_char(poVar2," |grid_y: ",10);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)(fVar45 - fVar40)));
  std____ostream_insert_char_std__char_traits_char(poVar2," |grid_w: ",10);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar43));
  std____ostream_insert_char_std__char_traits_char(poVar2," |grid_h: ",10);
  std__ostream__operator(poVar2,uVar49);
  ceres_24ff84((undefined4 *)(auStack_3d8));
  fVar52 = BITCAST(float, VCVT_S32_TO_F32((int)fVar51,(byte)(in_fpscr >> 0x16) & 3));
  fVar44 = *param_6;
  fVar46 = *param_3;
  fVar48 = fVar44 * 0.5;
  fVar47 = *param_7;
  fVar50 = fVar47 * 0.5 + param_3[1];
  fVar41 = (fVar46 - fVar48) / fVar42 + fVar52;
  uVar37 = in_fpscr & 0xfffffff | (uint)(fVar41 < 0.0) << 0x1f | (uint)(fVar41 == 0.0) << 0x1e;
  uVar36 = uVar37 | (uint)NAN(fVar41) << 0x1c;
  bVar34 = (byte)(uVar37 >> 0x18);
  fVar51 = 0.0;
  if (!(bool)(bVar34 >> 6 & 1) && bVar34 >> 7 == ((byte)(uVar36 >> 0x1c) & 1)) {
    fVar51 = fVar41;
  }
  lVar3 = lroundf(fVar51);
  fVar51 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar45 - fVar40),(byte)(uVar36 >> 0x16) & 3));
  fVar40 = fVar51 - fVar50 / fVar42;
  lVar4 = lroundf(fVar40);
  if (lVar4 < 1) {
    local_440 = (char *)((char *)0x0);
  }
  else {
    fVar40 = roundf(fVar40);
    local_440 = (char *)((char *)(int)fVar40);
  }
  fVar41 = ((fVar46 - fVar48) - 1.5) / fVar42 + fVar52;
  uVar36 = uVar36 & 0xfffffff | (uint)(fVar41 < 0.0) << 0x1f | (uint)(fVar41 == 0.0) << 0x1e;
  uVar37 = uVar36 | (uint)NAN(fVar41) << 0x1c;
  bVar34 = (byte)(uVar36 >> 0x18);
  fVar40 = 0.0;
  if (!(bool)(bVar34 >> 6 & 1) && bVar34 >> 7 == ((byte)(uVar37 >> 0x1c) & 1)) {
    fVar40 = fVar41;
  }
  lVar4 = lroundf(fVar40);
  fVar40 = fVar51 - (fVar50 + 1.5) / fVar42;
  lVar5 = lroundf(fVar40);
  if (lVar5 < 1) {
    iVar28 = 0;
  }
  else {
    fVar40 = roundf(fVar40);
    iVar28 = (int)fVar40;
  }
  local_210 = *param_2;
  local_204 = iVar43 * uVar49 + local_210;
  local_220 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_21c = 2;
  local_1f8 = (uint *)(&local_218);
  local_1f4 = (int *)(local_1f0);
  iVar53 = (int)((fVar44 + 3.0) / fVar42);
  local_20c = 0;
  local_1fc = 0;
  local_1f0[1] = 1;
  local_218 = uVar49;
  local_214 = iVar43;
  local_208 = local_210;
  local_200 = local_204;
  local_1f0[0] = iVar43;
  uVar36 = lroundf(*param_3 / fVar42 + fVar52);
  iVar54 = (int)((fVar47 + 3.0) / fVar42);
  uVar6 = lroundf(fVar51 - param_3[1] / fVar42);
  ceres_24f8a8((undefined4 *)(auStack_3d0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3eff));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3d0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FFR init rect: |ltx: ",0x15);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,lVar3));
  std____ostream_insert_char_std__char_traits_char(poVar2," |lty: ",7);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)local_440));
  std____ostream_insert_char_std__char_traits_char(poVar2," |rect_w: ",10);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)(fVar44 / fVar42)));
  std____ostream_insert_char_std__char_traits_char(poVar2," |rect_h: ",10);
  std__ostream__operator(poVar2,(int)(fVar47 / fVar42));
  ceres_24ff84((undefined4 *)(auStack_3d0));
  ceres_24f8a8((undefined4 *)(auStack_3c8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3f00));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3c8)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FFR slide rect: |ltx: ",0x16);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,lVar4));
  std____ostream_insert_char_std__char_traits_char(poVar2," |lty: ",7);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar28));
  std____ostream_insert_char_std__char_traits_char(poVar2," |rect_w: ",10);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar53));
  std____ostream_insert_char_std__char_traits_char(poVar2," |rect_h: ",10);
  std__ostream__operator(poVar2,iVar54);
  ceres_24ff84((undefined4 *)(auStack_3c8));
  ceres_24f8a8((undefined4 *)(auStack_3c0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3f01));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3c0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FFR pose: |real_x: ",0x13);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_3));
  std____ostream_insert_char_std__char_traits_char(poVar2," |real_y: ",10);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_3[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2," |map_x: ",9);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,uVar36));
  std____ostream_insert_char_std__char_traits_char(poVar2," |map_y: ",9);
  std__ostream__operator(poVar2,uVar6);
  uVar20 = 0;
  ceres_24ff84((undefined4 *)(auStack_3c0));
  uVar14 = (uint)(iVar43 <= (int)uVar36) | uVar36 >> 0x1f | uVar6 >> 0x1f;
  if ((int)uVar49 <= (int)uVar6) {
    uVar14 = 1;
  }
  if (uVar14 != 0) goto LAB_00072894;
  puVar29 = (uint *)((uint *)(local_180 + 2));
  local_180[3] = *local_1f8;
  local_180[2] = local_1f8[1];
  opencv_2a365c((undefined4 *)((undefined4 *)&local_140),(undefined4 *)(puVar29),(undefined4)((uint)local_220 & 0xfff));
  local_1bc = (int *)(local_1b8);
  local_1f0[2] = 0x42ff0000;
  local_1c0 = (int *)(local_1f0 + 4);
  local_1b8[1] = 0;
  local_1b8[0] = 0;
  local_1f0[5] = 0;
  local_1f0[4] = 0;
  local_1f0[3] = 0;
  local_1f0[10] = 0;
  local_1f0[9] = 0;
  local_1f0[8] = 0;
  local_1f0[6] = 0;
  local_1f0[7] = 0;
  local_1f0[0xb] = 0;
  (**(code **)(*(int *)local_140 + 0xc))((int *)local_140,&local_140,local_1f0 + 2,0xffffffff);
  FUN_00050150((int)((int)auStack_c8));
  FUN_00050150((int)((int)auStack_100));
  FUN_00050150((int)((int)&local_138));
  if (2 < (int)local_218) {
    local_43c = 2;
    do {
      if (2 < local_214) {
        iVar9 = 2;
        do {
          iVar19 = iVar9 + -1;
          iVar7 = *local_1f4;
          iVar21 = (local_43c + -1) * iVar7;
          iVar23 = local_210 + iVar21;
          if (*(char *)(iVar23 + iVar19) == '\0') {
            iVar30 = local_210 + iVar9 + -2;
            iVar25 = iVar7 * (local_43c + -2);
            cVar13 = *(char *)(iVar30 + iVar25) == '\0';
            if (*(char *)(local_210 + iVar19 + iVar25) == '\0') {
              cVar13 = cVar13 + '\x01';
            }
            iVar11 = local_210 + iVar9;
            if (*(char *)(iVar11 + iVar25) == '\0') {
              cVar13 = cVar13 + '\x01';
            }
            if (*(char *)(iVar23 + iVar9 + -2) == '\0') {
              cVar13 = cVar13 + '\x01';
            }
            if (*(char *)(iVar11 + iVar21) == '\0') {
              cVar13 = cVar13 + '\x02';
            }
            else {
              cVar13 = cVar13 + '\x01';
            }
            iVar7 = local_43c * iVar7;
            if (*(char *)(iVar30 + iVar7) == '\0') {
              cVar13 = cVar13 + '\x01';
            }
            if (((*(char *)(local_210 + iVar19 + iVar7) == '\0') &&
                (*(char *)(iVar11 + iVar7) == '\0')) && (cVar13 == '\a')) {
              *(undefined1 *)(*local_1bc * (local_43c + -1) + local_1f0[6] + iVar19) = 1;
            }
          }
          bVar35 = iVar9 < local_214 + -1;
          iVar9 = iVar9 + 1;
        } while (bVar35);
      }
      bVar35 = local_43c < (int)(local_218 - 1);
      local_43c = local_43c + 1;
    } while (bVar35);
  }
  if (0 < (int)local_218) {
    iVar9 = 0;
    do {
      if (0 < local_214) {
        iVar7 = 0;
        do {
          iVar19 = *local_1f4 * iVar9 + iVar7;
          bVar34 = *(byte *)(local_210 + iVar19);
          if (bVar34 < 0x81) {
            if (bVar34 == 0x80) {
              *(undefined1 *)(local_210 + iVar19) = 0x80;
            }
            if (bVar34 != 0x80) {
              *(undefined1 *)(local_210 + iVar19) = 0;
            }
          }
          else {
            *(undefined1 *)(local_210 + iVar19) = 0xff;
          }
          uVar14 = (uint)*(byte *)(*local_1bc * iVar9 + local_1f0[6] + iVar7);
          bVar35 = uVar14 == 1;
          if (bVar35) {
            uVar14 = *local_1f4 * iVar9 + local_210;
          }
          if (bVar35) {
            *(undefined1 *)(uVar14 + iVar7) = 0x80;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_214);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)local_218);
  }
  FUN_0005e8c4((uint *)((uint *)local_390),(char *)("1"));
  FUN_000723e8((int *)((int *)&local_280),(undefined4 *)(local_390));
  if (local_390[0] != auStack_388) {
    operator_delete(local_390[0]);
  }
  iVar9 = local_214;
  uVar14 = local_218;
  cVar13 = *(char *)(*local_1f4 * uVar6 + local_210 + uVar36);
  local_188 = (int *)(local_1b8 + 4);
  local_1b8[2] = 0x42ff0000;
  local_184 = (int *)(local_180);
  local_180[1] = 0;
  local_180[0] = 0;
  local_1b8[5] = 0;
  local_1b8[4] = 0;
  local_1b8[3] = 0;
  local_190 = 0;
  local_194 = 0;
  local_198 = (void *)((void *)0x0);
  local_1b8[6] = 0;
  local_1b8[7] = 0;
  local_18c = 0;
  opencv_2829f4((undefined4 *)((undefined4 *)&local_140),(undefined4)(local_1b8 + 2));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(&local_220),(int *)((int *)&local_140))
  ;
  pvVar24 = (void *)(local_198);
  uVar26 = local_194 - (int)local_198;
  if (uVar26 == 0) {
    local_440 = (char *)((char *)0x0);
  }
  else {
    local_440 = (char *)(operator_new(uVar26));
    if (uVar26 != 0) {
      memmove(local_440,pvVar24,uVar26);
    }
  }
  FUN_00096e84((int)((int)local_440),(int)(iVar9),(int)(uVar14),(uint)(uVar36),(uint)(uVar6),(char)(cVar13),(char)('\x01'));
  if ((int)uVar14 < 1) {
    if (local_440 != (char *)0x0) goto LAB_00072c28;
  }
  else {
    if (0 < iVar9) {
      uVar26 = 0;
      pcVar31 = (char *)(local_440);
      do {
        iVar7 = 0;
        pcVar10 = (char *)(pcVar31);
        do {
          while( true ) {
            if (*pcVar10 == '\x01') break;
            iVar19 = local_1b8[6] + iVar7;
            iVar7 = iVar7 + 1;
            *(undefined1 *)(iVar19 + *local_184 * uVar26) = 0;
            pcVar10 = (char *)(pcVar10 + 1);
            if (iVar9 == iVar7) goto joined_r0x00072dcc;
          }
          *(char *)(*local_184 * uVar26 + local_1b8[6] + iVar7) = cVar13;
          iVar7 = iVar7 + 1;
          pcVar10 = (char *)(pcVar10 + 1);
        } while (iVar9 != iVar7);
joined_r0x00072dcc:
        pcVar31 = (char *)(pcVar31 + iVar9);
        uVar26 = uVar26 + 1;
      } while (uVar14 != uVar26);
    }
    if (local_440 != (char *)0x0) {
LAB_00072c28:
      operator_delete(local_440);
      if ((int)uVar14 < 1) goto LAB_00072cb8;
    }
    if (0 < iVar9) {
      uVar26 = 0;
      do {
        iVar7 = 0;
        do {
          iVar19 = *local_184 * uVar26 + iVar7;
          if (cVar13 != *(char *)(local_1b8[6] + iVar19)) {
            cVar1 = *(char *)(*local_1f4 * uVar26 + local_210 + iVar7);
            if (cVar13 == cVar1) {
              *(undefined1 *)(local_1b8[6] + iVar19) = 0x80;
            }
            else {
              *(char *)(local_1b8[6] + iVar19) = cVar1;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar9 != iVar7);
        uVar26 = uVar26 + 1;
      } while (uVar14 != uVar26);
      uVar26 = 0;
      do {
        iVar7 = 0;
        do {
          *(undefined1 *)(*local_1f4 * uVar26 + local_210 + iVar7) =
               *(undefined1 *)(*local_184 * uVar26 + local_1b8[6] + iVar7);
          iVar7 = iVar7 + 1;
        } while (iVar9 != iVar7);
        uVar26 = uVar26 + 1;
      } while (uVar14 != uVar26);
    }
  }
LAB_00072cb8:
  FUN_0005e8c4((uint *)((uint *)local_378),(char *)("2"));
  FUN_000723e8((int *)((int *)&local_280),(undefined4 *)(local_378));
  if (local_378[0] != auStack_370) {
    operator_delete(local_378[0]);
  }
  uVar14 = *local_1f8;
  uVar26 = local_1f8[1];
  uVar27 = (uint)local_220 & 0xfff;
  memset(&local_140,0,0x20);
  local_150 = (int *)(local_180 + 4);
  local_14c = (int *)(local_148);
  local_180[2] = 0x42ff0000;
  local_148[1] = 0;
  local_148[0] = 0;
  local_180[5] = 0;
  local_180[4] = 0;
  local_180[3] = 0;
  local_180[10] = 0;
  local_180[9] = 0;
  local_180[8] = 0;
  local_180[6] = 0;
  local_180[7] = 0;
  local_180[0xb] = 0;
  local_140 = 0x4060000000000000;
  local_398 = uVar14;
  local_394 = uVar26;
  opencv_284354((uint *)(puVar29),(uint)(2),(uint *)(&local_398),(uint)(uVar27));
  opencv_29c3c0((uint *)(puVar29),(int *)((int *)&local_140));
  iVar54 = iVar54 + iVar28;
  iVar53 = iVar53 + lVar4;
  while( true ) {
    if (iVar54 < (int)local_218) {
      iVar9 = iVar54;
    }
    else {
      iVar9 = local_218 - 1;
    }
    if (iVar9 < iVar28) break;
    lVar3 = lVar4;
    while( true ) {
      if (iVar53 < local_214) {
        iVar9 = iVar53;
      }
      else {
        iVar9 = local_214 + -1;
      }
      if (iVar9 < lVar3) break;
      *(undefined1 *)(*local_14c * iVar28 + local_180[6] + lVar3) =
           *(undefined1 *)(*local_1f4 * iVar28 + local_210 + lVar3);
      lVar3 = lVar3 + 1;
    }
    iVar28 = iVar28 + 1;
  }
  if (0 < local_180[4]) {
    iVar28 = 0;
    do {
      if (0 < local_180[5]) {
        iVar53 = 0;
        do {
          *(undefined1 *)(*local_1f4 * iVar28 + local_210 + iVar53) =
               *(undefined1 *)(*local_14c * iVar28 + local_180[6] + iVar53);
          iVar53 = iVar53 + 1;
        } while (iVar53 < local_180[5]);
      }
      iVar28 = iVar28 + 1;
    } while (iVar28 < local_180[4]);
  }
  FUN_00060490((int)((int)puVar29));
  opencv_28297c((undefined4 *)(&uStack_2e8),(undefined4)(&local_220));
  opencv_2829f4((undefined4 *)(&uStack_2d0),(undefined4)(&local_220));
  local_10c = 0;
  local_110 = 0;
  local_134 = 0;
  local_138 = 0;
  local_140 = 0x42ff0000;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_130 = 0;
  local_12c = 0;
  local_11c = 0;
  local_118 = (undefined4 *)(&local_138);
  local_114 = (undefined4 *)(&local_110);
  opencv_28297c((undefined4 *)(local_2b8),(undefined4)(&local_140));
  local_300 = 0xffffffff;
  local_2fc = 0xffffffff;
  memset(&local_2a0,0,0x20);
  local_2a0 = 0x7fefffffffffffff;
  local_298 = 0x7fefffffffffffff;
  local_290 = 0x7fefffffffffffff;
  local_288 = 0x7fefffffffffffff;
  opencv_36aff4((undefined4)(&uStack_2e8),(undefined4)(&uStack_2d0),(undefined4)(local_2b8),(undefined4 *)(&local_300),(undefined4)(1),(undefined4)(0),(undefined4)(&local_2a0));
  FUN_00050150((int)((int)&local_140));
  opencv_28297c((undefined4 *)(&uStack_2e8),(undefined4)(&local_220));
  opencv_2829f4((undefined4 *)(&uStack_2d0),(undefined4)(&local_220));
  local_10c = 0;
  local_110 = 0;
  local_134 = 0;
  local_138 = 0;
  local_140 = 0x42ff0000;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_130 = 0;
  local_12c = 0;
  local_11c = 0;
  local_118 = (undefined4 *)(&local_138);
  local_114 = (undefined4 *)(&local_110);
  opencv_28297c((undefined4 *)(local_2b8),(undefined4)(&local_140));
  local_300 = 0xffffffff;
  local_2fc = 0xffffffff;
  memset(&local_2a0,0,0x20);
  local_2a0 = 0x7fefffffffffffff;
  local_298 = 0x7fefffffffffffff;
  local_290 = 0x7fefffffffffffff;
  local_288 = 0x7fefffffffffffff;
  opencv_36b028((undefined4)(&uStack_2e8),(undefined4)(&uStack_2d0),(undefined4)(local_2b8),(undefined4 *)(&local_300),(undefined4)(1),(undefined4)(0),(undefined4)(&local_2a0));
  FUN_00050150((int)((int)&local_140));
  FUN_0005e8c4((uint *)((uint *)local_360),(char *)("3"));
  FUN_000723e8((int *)((int *)&local_280),(undefined4 *)(local_360));
  if (local_360[0] != auStack_358) {
    operator_delete(local_360[0]);
  }
  fVar51 = BITCAST(float, VCVT_S32_TO_F32(uVar36,(byte)(uVar37 >> 0x16) & 3));
  fVar40 = (fVar48 + 1.5) / fVar42;
  local_334 = 0;
  local_344 = 0;
  local_340 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_2ec = 0;
  local_33c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_344);
  local_338 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_344);
  local_2d4 = 0;
  local_2bc = 0;
  local_314 = 0;
  local_310 = (void *)((void *)0x0);
  puVar38 = (undefined1 *)(BITCAST(undefined1 *, ((fVar51 - fVar40) + 1.0)));
  local_30c = (undefined4 *)(&local_314);
  local_308 = (undefined4 *)(&local_314);
  local_32c = 0;
  uVar37 = uVar37 & 0xfffffff;
  uVar14 = uVar37 | (uint)(BITCAST(float, puVar38) < 0.0) << 0x1f | (uint)(BITCAST(float, puVar38) == 0.0) << 0x1e;
  uVar26 = uVar14 | (uint)NAN(BITCAST(float, puVar38)) << 0x1c;
  bVar34 = (byte)(uVar14 >> 0x18);
  bVar33 = bVar34 >> 7;
  bVar35 = (bool)(bVar34 >> 6 & 1);
  bVar34 = (byte)(uVar26 >> 0x1c) & 1;
  if (bVar35 || bVar33 != bVar34) {
    puVar32 = (undefined1 *)((undefined1 *)0x0);
  }
  else {
    puVar38 = (undefined1 *)((undefined1 *)(int)BITCAST(float, puVar38));
    puVar32 = (undefined1 *)(auStack_348);
  }
  local_328 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_304 = 0;
  local_2fc = 0;
  local_2f8 = (void *)((void *)0x0);
  if (!bVar35 && bVar33 == bVar34) {
    puVar32 = (undefined1 *)(puVar38);
  }
  local_2f4 = (undefined4 *)(&local_2fc);
  local_2f0 = (undefined4 *)(&local_2fc);
  local_31c = 0;
  local_2e4 = 0;
  local_324 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_32c);
  local_320 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_32c);
  local_2e0 = (void *)((void *)0x0);
  fVar41 = BITCAST(float, VCVT_S32_TO_F32(local_214,(byte)(uVar26 >> 0x16) & 3));
  local_2cc = 0;
  local_2c8 = (void *)((void *)0x0);
  if (fVar51 + fVar40 < fVar41) {
    fVar41 = fVar51 + fVar40;
  }
  local_2dc = (undefined4 *)(&local_2e4);
  local_2d8 = (undefined4 *)(&local_2e4);
  local_2c4 = (undefined4 *)(&local_2cc);
  local_2c0 = (undefined4 *)(&local_2cc);
  fVar45 = BITCAST(float, VCVT_S32_TO_F32(uVar6,(byte)(uVar37 >> 0x16) & 3));
  local_140._0_4_ = (int *)((int *)puVar32);
  fVar51 = fVar40 + fVar45;
  fVar40 = (fVar45 - fVar40) + 1.0;
  uVar14 = uVar37 | (uint)(fVar40 < 0.0) << 0x1f | (uint)(fVar40 == 0.0) << 0x1e;
  uVar26 = uVar14 | (uint)NAN(fVar40) << 0x1c;
  bVar34 = (byte)(uVar14 >> 0x18);
  if ((bool)(bVar34 >> 6 & 1) || bVar34 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
    iVar28 = 0;
  }
  else {
    iVar28 = (int)fVar40;
  }
  fVar40 = BITCAST(float, VCVT_S32_TO_F32(local_218,(byte)(uVar26 >> 0x16) & 3));
  if (fVar40 <= fVar51) {
    fVar51 = fVar40;
  }
  if ((int)puVar32 < (int)fVar41) {
    local_404 = (undefined1 *)((undefined1 *)0x80000000);
    local_414 = (undefined1 *)(&DAT_7fffffff);
    local_400 = -1;
    local_40c = -1;
    if ((int)local_218 < 1) goto LAB_00073162;
LAB_000730d0:
    uVar14 = 0;
    iVar53 = 0;
    pbVar12 = (byte *)((byte *)((int)(int *)local_140 + local_210));
    do {
      bVar34 = *pbVar12;
      uVar14 = uVar14 + 1;
      pbVar12 = (byte *)(pbVar12 + *local_1f4);
      if (bVar34 < 100) {
        iVar53 = iVar53 + 1;
      }
    } while (uVar14 != local_218);
    p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_344);
    p_Var17 = (_Rb_tree_node_base *)(local_340);
    puVar38 = (undefined1 *)((undefined1 *)(int *)local_140);
    if (local_340 == (_Rb_tree_node_base *)0x0) goto LAB_00073184;
LAB_000730fa:
    do {
      if (*(int *)(p_Var17 + 0x10) < (int)puVar38) {
        p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 0xc));
      }
      else {
        p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 8));
        p_Var8 = (_Rb_tree_node_base *)(p_Var17);
      }
      p_Var17 = (_Rb_tree_node_base *)(p_Var15);
    } while (p_Var15 != (_Rb_tree_node_base *)0x0);
    if (p_Var8 == (_Rb_tree_node_base *)&local_344) goto LAB_00073184;
    if ((int)puVar38 < *(int *)(p_Var8 + 0x10)) goto LAB_00073184;
    do {
      dVar39 = BITCAST(double, VCVT_S32_TO_F64(uVar49,(byte)(uVar37 >> 0x16) & 3));
      *(int *)(p_Var8 + 0x14) = iVar53;
      if ((int)(longlong)(dVar39 * 0.1) < iVar53) {
        if ((int)uVar36 <= (int)puVar38) {
          if ((int)local_404 <= (int)puVar38) {
            local_400 = iVar53;
            local_404 = (undefined1 *)(puVar38);
          }
          goto LAB_00073146;
        }
        if ((int)puVar38 < (int)local_414) {
          local_40c = iVar53;
          local_414 = (undefined1 *)(puVar38);
        }
        local_140._0_4_ = (int *)((int *)(puVar38 + 1));
      }
      else {
LAB_00073146:
        local_140._0_4_ = (int *)((int *)(puVar38 + 1));
      }
      if ((int)fVar41 <= (int)(puVar38 + 1)) goto LAB_000731ba;
      local_140._0_4_ = (int *)((int *)(puVar38 + 1));
      if (0 < (int)local_218) goto LAB_000730d0;
LAB_00073162:
      iVar53 = 0;
      p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_344);
      p_Var17 = (_Rb_tree_node_base *)(local_340);
      puVar38 = (undefined1 *)((undefined1 *)(int *)local_140);
      if (local_340 != (_Rb_tree_node_base *)0x0) goto LAB_000730fa;
LAB_00073184:
      local_3e0 = (int *)((int *)&local_140);
      p_Var8 = (_Rb_tree_node_base *)(FUN_0005fff0((int)((int)auStack_348),(_Rb_tree_node_base *)(p_Var8),(undefined4 *)(&local_3e0)));
      puVar38 = (undefined1 *)((undefined1 *)(int *)local_140);
    } while( true );
  }
  local_400 = -1;
  local_40c = -1;
  local_404 = (undefined1 *)((undefined1 *)0x80000000);
  local_414 = (undefined1 *)(&DAT_7fffffff);
LAB_000731ba:
  local_140 = CONCAT44(local_140._4_4_,iVar28);
  if (iVar28 < (int)fVar51) {
    iVar53 = 0x7fffffff;
    local_410 = -1;
    local_42c = -1;
    local_420 = -0x80000000;
    do {
      if (local_214 < 1) {
        iVar54 = 0;
      }
      else {
        iVar54 = 0;
        pbVar12 = (byte *)((byte *)(*local_1f4 * iVar28 + local_210));
        do {
          pbVar16 = (byte *)(pbVar12 + 1);
          if (*pbVar12 < 100) {
            iVar54 = iVar54 + 1;
          }
          pbVar12 = (byte *)(pbVar16);
        } while (pbVar16 != (byte *)(local_210 + local_214 + *local_1f4 * iVar28));
      }
      p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_32c);
      p_Var17 = (_Rb_tree_node_base *)(local_328);
      if (local_328 == (_Rb_tree_node_base *)0x0) {
LAB_00073540:
        local_3dc = (int *)((int *)&local_140);
        p_Var8 = (_Rb_tree_node_base *)(FUN_0005fff0((int)((int)auStack_330),(_Rb_tree_node_base *)(p_Var8),(undefined4 *)(&local_3dc)));
        iVar28 = (int)(int *)local_140;
      }
      else {
        do {
          if (*(int *)(p_Var17 + 0x10) < iVar28) {
            p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 0xc));
          }
          else {
            p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 8));
            p_Var8 = (_Rb_tree_node_base *)(p_Var17);
          }
          p_Var17 = (_Rb_tree_node_base *)(p_Var15);
        } while (p_Var15 != (_Rb_tree_node_base *)0x0);
        if ((p_Var8 == (_Rb_tree_node_base *)&local_32c) || (iVar28 < *(int *)(p_Var8 + 0x10)))
        goto LAB_00073540;
      }
      dVar39 = BITCAST(double, VCVT_S32_TO_F64(iVar43,(byte)(uVar37 >> 0x16) & 3));
      *(int *)(p_Var8 + 0x14) = iVar54;
      if ((int)(longlong)(dVar39 * 0.1) < iVar54) {
        if (iVar28 < (int)uVar6) {
          if (iVar28 < iVar53) {
            iVar53 = iVar28;
            local_42c = iVar54;
          }
        }
        else if (local_420 <= iVar28) {
          local_410 = iVar54;
          local_420 = iVar28;
        }
      }
      iVar28 = iVar28 + 1;
      local_140 = CONCAT44(local_140._4_4_,iVar28);
    } while (iVar28 < (int)fVar51);
  }
  else {
    local_410 = -1;
    iVar53 = 0x7fffffff;
    local_420 = -0x80000000;
    local_42c = -1;
  }
  FUN_0005e8c4((uint *)((uint *)local_2b8),(char *)("4"));
  FUN_000723e8((int *)((int *)&local_280),(undefined4 *)(local_2b8));
  if (local_2b8[0] != auStack_2b0) {
    operator_delete(local_2b8[0]);
  }
  ceres_24f8a8((undefined4 *)(auStack_3b8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x400a));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3b8)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FFR wall |left x: ",0x12);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)local_414));
  std____ostream_insert_char_std__char_traits_char(poVar2,"| right x: ",0xb);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)local_404));
  std____ostream_insert_char_std__char_traits_char(poVar2,"| up y: ",8);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar53));
  std____ostream_insert_char_std__char_traits_char(poVar2,"| down y: ",10);
  std__ostream__operator(poVar2,local_420);
  ceres_24ff84((undefined4 *)(auStack_3b8));
  fVar51 = BITCAST(float, VCVT_S32_TO_F32(param_2[0xe],(byte)(uVar37 >> 0x16) & 3));
  if (local_40c < local_400) {
    fVar40 = BITCAST(float, VCVT_S32_TO_F32(local_404,(byte)(uVar37 >> 0x16) & 3));
    fVar48 = (fVar40 - BITCAST(float, param_2[0xb])) * fVar42 - fVar44;
  }
  else if (local_40c == -1) {
    fVar48 = *param_3 - fVar48;
  }
  else {
    fVar40 = BITCAST(float, VCVT_S32_TO_F32(local_414,(byte)(uVar37 >> 0x16) & 3));
    fVar48 = (fVar40 - BITCAST(float, param_2[0xb])) * fVar42;
  }
  if (local_42c < local_410) {
    fVar40 = BITCAST(float, VCVT_S32_TO_F32(local_420,(byte)(uVar37 >> 0x16) & 3));
    fVar42 = fVar47 + ((fVar51 - BITCAST(float, param_2[0xc])) - fVar40) * fVar42;
  }
  else if (local_42c == -1) {
    fVar42 = fVar47 * 0.5 + param_3[1];
  }
  else {
    fVar40 = BITCAST(float, VCVT_S32_TO_F32(iVar53,(byte)(uVar37 >> 0x16) & 3));
    fVar42 = ((fVar51 - BITCAST(float, param_2[0xc])) - fVar40) * fVar42;
  }
  *param_4 = fVar48;
  *param_5 = fVar42;
  *param_6 = fVar44;
  *param_7 = fVar47;
  ceres_24f8a8((undefined4 *)(auStack_3b0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x402a));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3b0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FFR wall |map x: ",0x11);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar48));
  std____ostream_insert_char_std__char_traits_char(poVar2,"| map y: ",9);
  std__ostream___M_insert_double((double)fVar42);
  ceres_24ff84((undefined4 *)(auStack_3b0));
  ceres_24f8a8((undefined4 *)(auStack_3a8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x402b));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3a8)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FFR (",5);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_5));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_6));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  std__ostream___M_insert_double((double)*param_7);
  ceres_24ff84((undefined4 *)(auStack_3a8));
  ceres_24f8a8((undefined4 *)(auStack_3a0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x402c));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3a0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FFR t=",6);
  FUN_00029584((uint *)((uint *)&local_2a0),(int *)((int *)&local_280));
  std____ostream_insert_char_std__char_traits_char(poVar2,(char *)local_2a0,local_2a0._4_4_);
  if ((char *)local_2a0 != (char *)&local_298) {
    operator_delete((char *)local_2a0);
  }
  uVar20 = 1;
  ceres_24ff84((undefined4 *)(auStack_3a0));
  FUN_0003226c((undefined4)(&uStack_2d0),(void *)(local_2c8));
  FUN_0003226c((undefined4)(&uStack_2e8),(void *)(local_2e0));
  FUN_0003226c((undefined4)(&local_300),(void *)(local_2f8));
  FUN_0003226c((undefined4)(auStack_318),(void *)(local_310));
  FUN_0003226c((undefined4)(auStack_330),(void *)(local_328));
  FUN_0003226c((undefined4)(auStack_348),(void *)(local_340));
  FUN_00050150((int)((int)puVar29));
  FUN_00050150((int)((int)(local_1b8 + 2)));
  FUN_00050150((int)((int)(local_1f0 + 2)));
LAB_00072894:
  FUN_00050150((int)((int)&local_220));
  FUN_00050150((int)((int)&local_258));
  pvVar24 = (void *)(local_270);
  if (local_274 != local_270) {
    pvVar18 = (void *)((void *)((int)local_274 + 8));
    pvVar22 = (void *)(local_274);
    do {
      if (*(void **)((int)pvVar18 + -8) != pvVar18) {
        operator_delete(*(void **)((int)pvVar18 + -8));
      }
      pvVar22 = (void *)((void *)((int)pvVar22 + 0x18));
      pvVar18 = (void *)((void *)((int)pvVar18 + 0x18));
    } while (pvVar24 != pvVar22);
    pvVar24 = (void *)(local_274);
  }
  if (pvVar24 != (void *)0x0) {
    operator_delete(pvVar24);
  }
  if (local_280 != (void *)0x0) {
    operator_delete(local_280);
  }
  return uVar20;
}

