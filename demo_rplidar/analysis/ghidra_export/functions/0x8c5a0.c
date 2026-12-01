/* REVIEW(float-cast): pcode has 55 int->float and 8 float->int reinterpret casts; rewrote 62 and 8 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0008c5a0(undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  undefined8 uVar1;
  bool bVar2;
  undefined4 ******ppppppuVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char cVar9;
  byte bVar10;
  undefined1 uVar11;
  byte bVar12;
  short sVar13;
  short sVar14;
  ostream *poVar15;
  undefined1 *puVar16;
  int iVar17;
  byte bVar18;
  short sVar19;
  short sVar20;
  undefined1 *puVar21;
  ushort *puVar22;
  byte *pbVar23;
  undefined4 *****pppppuVar24;
  int iVar25;
  float *pfVar26;
  undefined1 *puVar27;
  uint uVar28;
  undefined1 *puVar29;
  byte *pbVar30;
  uint uVar31;
  int iVar32;
  byte *pbVar33;
  int iVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  uint uVar39;
  uint uVar40;
  short *psVar41;
  char *pcVar42;
  undefined4 uVar43;
  byte bVar44;
  byte bVar45;
  undefined1 *puVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  uint uVar49;
  undefined4 *****pppppuVar50;
  undefined1 **ppuVar51;
  void *pvVar52;
  int iVar53;
  void *pvVar54;
  undefined1 *puVar55;
  void *pvVar56;
  byte bVar57;
  undefined1 *puVar58;
  undefined1 *puVar59;
  byte bVar60;
  int iVar61;
  undefined4 *****pppppuVar62;
  short *psVar63;
  undefined1 *puVar64;
  bool bVar65;
  bool bVar66;
  uint in_fpscr;
  uint uVar67;
  float fVar68;
  undefined8 extraout_d0;
  double dVar69;
  float fVar70;
  float fVar72;
  double dVar71;
  float fVar73;
  undefined1 *puVar74;
  undefined1 *puVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  int iVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  ulonglong a;
  undefined1 *local_3a0;
  undefined4 *****local_39c;
  undefined1 *local_398;
  undefined1 *local_394;
  undefined1 *local_38c;
  uint local_37c;
  undefined1 *local_378;
  undefined4 *****local_368;
  undefined1 *local_360;
  int local_348;
  void *local_340;
  float local_2e8;
  float local_2e4;
  short local_2e0 [2];
  float local_2dc;
  float local_2d8 [2];
  undefined4 auStack_2d0 [2];
  undefined4 auStack_2c8 [2];
  undefined4 auStack_2c0 [2];
  undefined4 auStack_2b8 [2];
  undefined4 auStack_2b0 [2];
  undefined4 auStack_2a8 [2];
  undefined4 auStack_2a0 [2];
  undefined4 auStack_298 [2];
  undefined4 auStack_290 [2];
  undefined1 *local_288;
  undefined1 *local_284;
  undefined4 auStack_280 [2];
  void *local_278;
  char *local_274;
  char *local_270;
  void *local_26c;
  undefined1 *local_268;
  undefined1 *local_264;
  byte *local_260;
  byte *local_25c;
  byte *local_254;
  byte *local_250;
  byte *local_24c;
  void *local_248;
  undefined4 *local_244;
  undefined4 *local_240;
  float local_23c;
  float local_238;
  undefined4 *****local_230;
  undefined4 *****pppppuStack_22c;
  undefined4 *****pppppuStack_228;
  short *local_224;
  short *local_220;
  short *local_21c;
  undefined4 ******local_218;
  float fStack_214;
  code *local_210;
  code *local_20c;
  undefined4 ******local_208;
  int local_204 [5];
  undefined1 *local_1f0 [2];
  undefined1 auStack_1e8 [16];
  undefined1 *local_1d8 [2];
  undefined1 auStack_1d0 [16];
  undefined1 *local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 *local_1a8 [2];
  undefined1 auStack_1a0 [16];
  undefined1 *local_190 [2];
  undefined1 auStack_188 [16];
  undefined1 **local_178;
  int local_174;
  undefined1 *local_170;
  undefined1 *local_16c;
  undefined4 ******local_160;
  undefined1 *local_15c;
  float local_158;
  undefined1 *local_154;
  undefined1 *local_150;
  undefined1 *local_14c;
  byte *local_148;
  byte *local_144;
  byte *local_140;
  void *local_138;
  undefined4 local_134;
  undefined4 local_130;
  void *local_12c;
  void *local_128;
  undefined4 local_124;
  ulonglong local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  char local_110 [8];
  undefined1 *local_108;
  undefined1 *local_104;
  undefined4 local_fc;
  byte *local_f4;
  byte *local_f0;
  undefined4 local_ec;
  undefined1 **local_e8;
  undefined1 **local_e4;
  undefined1 *local_e0;
  undefined4 local_dc;
  uint local_d8 [10];
  uint *local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined1 *local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  undefined1 *local_88;
  char *local_84;
  char *local_80;
  undefined4 local_7c;
  undefined1 **local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  ceres_24f8a8((undefined4 *)(&local_a0),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x21f5));
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_a0)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"get large near obstacle in (",0x1c);
  poVar15 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_4 + 4)));
  std____ostream_insert_char_std__char_traits_char(poVar15,")[",2);
  poVar15 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_4 + 8)));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_4 + 0xc)));
  std__operator(poVar15,"]");
  ceres_24ff84((undefined4 *)(&local_a0));
  iVar25 = param_2[0xd];
  param_5[1] = *param_5;
  if ((iVar25 == 0) && (param_2[0xe] == 0)) {
    ceres_24f8a8((undefined4 *)(&local_a0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x21f8));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_a0)));
    std__operator(poVar15," map invalid");
    uVar43 = 0xffffffff;
    ceres_24ff84((undefined4 *)(&local_a0));
    goto LAB_0008e4c2;
  }
  local_138 = (void *)((void *)0x0);
  local_134 = 0;
  local_130 = 0;
  local_12c = (void *)((void *)0x0);
  local_128 = (void *)((void *)0x0);
  local_124 = 0;
  a = FUN_0004be44();
  local_120 = __aeabi_uldivmod(a,1000);
  pfVar26 = (float *)((float *)*param_4);
  fVar85 = BITCAST(float, param_2[0xf]);
  fVar79 = pfVar26[1];
  fVar88 = pfVar26[9];
  fVar76 = pfVar26[3];
  fVar80 = pfVar26[2];
  fVar89 = *pfVar26;
  fVar86 = pfVar26[7];
  puVar36 = (undefined1 *)((undefined1 *)param_2[0xd]);
  local_118 = 0;
  uStack_114 = 0;
  puVar37 = (undefined1 *)((undefined1 *)param_2[0xe]);
  fVar87 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar88 / fVar85 - 1.0) + 2,(byte)(in_fpscr >> 0x16) & 3))
  ;
  fVar81 = fVar85 * fVar87;
  fVar68 = fVar89 - fVar81;
  fVar82 = fVar79 + fVar81;
  fVar70 = fVar80 + fVar81 + fVar81;
  fVar72 = fVar76 + fVar81 + fVar81;
  uVar28 = in_fpscr & 0xfffffff | (uint)(fVar82 < fVar86) << 0x1f | (uint)(fVar82 == fVar86) << 0x1e
  ;
  uVar67 = uVar28 | (uint)(NAN(fVar82) || NAN(fVar86)) << 0x1c;
  pfVar26[1] = fVar82;
  fVar81 = pfVar26[6];
  if (fVar68 < pfVar26[6]) {
    fVar81 = fVar68;
  }
  pfVar26[2] = fVar70;
  bVar12 = (byte)(uVar28 >> 0x18);
  *pfVar26 = fVar68;
  pfVar26[3] = fVar72;
  if (!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(uVar67 >> 0x1c) & 1)) {
    fVar86 = fVar82;
  }
  FUN_00063b2c(fVar68,fVar82,fVar70,fVar72,pfVar26[4],pfVar26[5],(int *)(&local_a0),(undefined4)(param_1),(int)((int)param_2));
  pcVar8 = (char *)(local_84);
  puVar58 = (undefined1 *)(local_88);
  puVar7 = (undefined1 *)(local_8c);
  puVar6 = (undefined1 *)(local_90);
  puVar5 = (undefined1 *)(local_94);
  puVar4 = (undefined1 *)(local_98);
  fVar68 = local_9c;
  ppppppuVar3 = (undefined4 ******)(local_a0);
  pcVar42 = (char *)(local_84);
  if ((int)local_94 <= (int)local_84) {
    pcVar42 = (char *)(local_94);
  }
  puVar75 = (undefined1 *)(local_8c);
  if ((int)local_8c < (int)local_94) {
    puVar75 = (undefined1 *)(local_94);
  }
  puVar46 = (undefined1 *)(puVar75 + -(int)pcVar42);
  puVar35 = (undefined1 *)(local_88);
  if ((int)local_98 <= (int)local_88) {
    puVar35 = (undefined1 *)(local_98);
  }
  puVar74 = (undefined1 *)(local_90);
  if ((int)local_90 < (int)local_98) {
    puVar74 = (undefined1 *)(local_98);
  }
  iVar25 = (int)BITCAST(float, param_2[9]);
  puVar47 = (undefined1 *)(puVar74 + -(int)puVar35);
  iVar83 = (int)BITCAST(float, param_2[10]);
  puVar48 = (undefined1 *)(puVar47 + 1);
  puVar27 = (undefined1 *)(puVar46 + 1);
  uVar49 = (int)local_94 - (int)pcVar42;
  uVar28 = (int)local_98 - (int)puVar35;
  bVar2 = -1 < iVar25 && -1 < iVar83;
  ceres_24f8a8((undefined4 *)(auStack_2d0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2230));
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2d0)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"  box(",6);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,(int)pcVar42));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,(int)puVar35));
  std____ostream_insert_char_std__char_traits_char(poVar15,")(",2);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,(int)puVar75));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,(int)puVar74));
  std__operator(poVar15,")");
  ceres_24ff84((undefined4 *)(auStack_2d0));
  puVar16 = (undefined1 *)(FUN_00029f14());
  cVar9 = FUN_0010551c((undefined1 *)(puVar16));
  local_278 = (void *)((void *)0x0);
  local_274 = (char *)((char *)0x0);
  local_270 = (char *)((char *)0x0);
  if (cVar9 != '\0') {
    FUN_0002daec((undefined4 *)(&local_278),(uint)((int)puVar48 * (int)puVar27));
    if ((int)puVar35 <= (int)puVar74) {
      iVar53 = (int)ppppppuVar3 - (int)puVar35;
      local_3a0 = (undefined1 *)(puVar35);
      do {
        if ((int)pcVar42 <= (int)puVar75) {
          puVar55 = (undefined1 *)(pcVar42);
          do {
            while( true ) {
              DataMemoryBarrier(0x1b);
              if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
                 (iVar61 = __cxa_guard_acquire(&DAT_00480d1c), iVar61 != 0)) {
                FUN_00108cac((undefined1 *)(&DAT_00480d20));
                __cxa_guard_release(&DAT_00480d1c);
                __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
              }
              bVar12 = FUN_00105b24((int)((int)&DAT_00480d20),(int)((int)puVar55 - BITCAST(int, fVar68)),(int)(iVar53));
              local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31(local_a0._1_3_,-bVar12));
              if (local_274 == local_270) break;
              if (local_274 != (char *)0x0) {
                *local_274 = -bVar12;
              }
              puVar55 = (undefined1 *)(puVar55 + 1);
              local_274 = (char *)(local_274 + 1);
              if ((int)puVar75 < (int)puVar55) goto LAB_0008e5f8;
            }
            FUN_00033be4((int *)((int *)&local_278),(undefined1 *)((undefined1 *)&local_a0));
            puVar55 = (undefined1 *)(puVar55 + 1);
          } while ((int)puVar55 <= (int)puVar75);
        }
LAB_0008e5f8:
        iVar53 = iVar53 + -1;
        local_3a0 = (undefined1 *)(local_3a0 + 1);
      } while ((int)local_3a0 <= (int)puVar74);
    }
    local_80 = (char *)(local_270);
    local_a0 = (undefined4 ******)((undefined4 ******)param_2[0xf]);
    local_9c = 1.0 / BITCAST(float, local_a0);
    local_88 = (undefined1 *)(local_278);
    local_d8[0] = CONCAT31(local_d8[0]._1_3_,0xff);
    local_110[0] = 0xff;
    local_84 = (char *)(local_274);
    local_278 = (void *)((void *)0x0);
    local_274 = (char *)((char *)0x0);
    local_270 = (char *)((char *)0x0);
    local_98 = (undefined1 *)((undefined1 *)0x0);
    local_94 = (undefined1 *)((undefined1 *)0x0);
    local_90 = (undefined1 *)(puVar27);
    local_8c = (undefined1 *)(puVar48);
    FUN_00085018(fVar87 * BITCAST(float, local_a0),(int)((int)&local_a0),(char *)(local_110),(undefined1 *)((undefined1 *)local_d8));
    local_274 = (char *)(local_84);
    puVar55 = (undefined1 *)(local_88);
    pvVar56 = (void *)(local_278);
    local_88 = (undefined1 *)((undefined1 *)0x0);
    local_84 = (char *)((undefined1 *)0x0);
    local_278 = (void *)(puVar55);
    local_270 = (char *)(local_80);
    local_80 = (char *)((char *)0x0);
    if ((pvVar56 != (void *)0x0) && (operator_delete(pvVar56), local_88 != (undefined1 *)0x0)) {
      operator_delete(local_88);
    }
  }
  local_360 = (undefined1 *)((undefined1 *)((int)puVar48 * (int)puVar27));
  local_26c = (void *)((void *)0x0);
  local_268 = (undefined1 *)((undefined1 *)0x0);
  local_264 = (undefined1 *)((undefined1 *)0x0);
  FUN_0002daec((undefined4 *)(&local_26c),(uint)((uint)local_360));
  if ((int)puVar35 <= (int)puVar74) {
    iVar53 = (int)puVar36 * (int)puVar35;
    local_3a0 = (undefined1 *)((undefined1 *)-(int)pcVar42);
    puVar55 = (undefined1 *)(puVar35);
    do {
      if ((int)pcVar42 <= (int)puVar75) {
        bVar65 = -1 < (int)puVar55;
        bVar66 = puVar55 == (undefined1 *)0x0;
        if (bVar65) {
          bVar66 = puVar37 == puVar55;
        }
        puVar29 = (undefined1 *)(puVar37);
        if (!bVar66 && (bVar65 && (int)puVar55 <= (int)puVar37)) {
          puVar29 = (undefined1 *)((undefined1 *)0x1);
        }
        if (bVar66 || (!bVar65 || (int)puVar37 < (int)puVar55)) {
          puVar29 = (undefined1 *)((undefined1 *)0x0);
        }
        if (cVar9 == '\0') {
          puVar38 = (undefined1 *)(pcVar42);
          if (puVar29 == (undefined1 *)0x0) {
            do {
              while( true ) {
                local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31(local_a0._1_3_,0x80));
                if (local_264 != local_268) break;
                FUN_00033be4((int *)((int *)&local_26c),(undefined1 *)((undefined1 *)&local_a0));
                puVar38 = (undefined1 *)(puVar38 + 1);
                if ((int)puVar75 < (int)puVar38) goto LAB_0008c944;
              }
              if (local_268 != (undefined1 *)0x0) {
                *local_268 = 0x80;
              }
              puVar38 = (undefined1 *)(puVar38 + 1);
              local_268 = (undefined1 *)(local_268 + 1);
            } while ((int)puVar38 <= (int)puVar75);
          }
          else {
            do {
              bVar66 = puVar38 == (undefined1 *)0x0;
              if (-1 < (int)puVar38) {
                bVar66 = puVar36 == puVar38;
              }
              if (!bVar66 && (-1 < (int)puVar38 && (int)puVar38 <= (int)puVar36)) {
                if (local_268 != local_264) {
                  if (local_268 != (undefined1 *)0x0) {
                    *local_268 = (puVar38 + iVar53)[*param_2];
                  }
                  goto LAB_0008cc3a;
                }
                FUN_00033be4((int *)((int *)&local_26c),(undefined1 *)(puVar38 + iVar53 + *param_2));
              }
              else {
                local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31(local_a0._1_3_,0x80));
                if (local_264 == local_268) {
                  FUN_00033be4((int *)((int *)&local_26c),(undefined1 *)((undefined1 *)&local_a0));
                }
                else {
                  if (local_268 != (undefined1 *)0x0) {
                    *local_268 = 0x80;
                  }
LAB_0008cc3a:
                  local_268 = (undefined1 *)(local_268 + 1);
                }
              }
              puVar38 = (undefined1 *)(puVar38 + 1);
            } while ((int)puVar38 <= (int)puVar75);
          }
        }
        else {
          puVar38 = (undefined1 *)(pcVar42);
          if (puVar29 == (undefined1 *)0x0) {
            do {
              local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31(local_a0._1_3_,0x80));
              if (local_264 == local_268) {
                FUN_00033be4((int *)((int *)&local_26c),(undefined1 *)((undefined1 *)&local_a0));
              }
              else {
                if (local_268 != (undefined1 *)0x0) {
                  *local_268 = 0x80;
                }
                local_268 = (undefined1 *)(local_268 + 1);
              }
              puVar38 = (undefined1 *)(puVar38 + 1);
            } while ((int)puVar38 <= (int)puVar75);
          }
          else {
            do {
              uVar39 = ~(uint)puVar38 >> 0x1f;
              if ((int)puVar36 <= (int)puVar38) {
                uVar39 = 0;
              }
              if ((uVar39 == 0) ||
                 (*(char *)((int)local_278 + (int)(puVar38 + (int)local_3a0)) == '\0')) {
                local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31(local_a0._1_3_,0x80));
                if (local_268 != local_264) {
                  if (local_268 != (undefined1 *)0x0) {
                    *local_268 = 0x80;
                  }
                  goto LAB_0008d388;
                }
                FUN_00033be4((int *)((int *)&local_26c),(undefined1 *)((undefined1 *)&local_a0));
              }
              else if (local_268 == local_264) {
                FUN_00033be4((int *)((int *)&local_26c),(undefined1 *)(puVar38 + iVar53 + *param_2));
              }
              else {
                if (local_268 != (undefined1 *)0x0) {
                  *local_268 = (puVar38 + iVar53)[*param_2];
                }
LAB_0008d388:
                local_268 = (undefined1 *)(local_268 + 1);
              }
              puVar38 = (undefined1 *)(puVar38 + 1);
            } while ((int)puVar38 <= (int)puVar75);
          }
        }
      }
LAB_0008c944:
      puVar55 = (undefined1 *)(puVar55 + 1);
      iVar53 = iVar53 + (int)puVar36;
      local_3a0 = (undefined1 *)(local_3a0 + (int)puVar27);
    } while ((int)puVar55 <= (int)puVar74);
  }
  FUN_0002d528((undefined4 *)(&local_260),(int *)((int *)&local_26c));
  if (local_25c != local_260) {
    pbVar23 = (byte *)(local_260 + 1);
    pbVar30 = (byte *)(local_260);
    pbVar33 = (byte *)(local_260);
    if ((byte *)0x1e < local_25c && local_260 + 1 < local_25c + -0x1f) {
      do {
        pbVar30 = (byte *)(pbVar33 + 0x20);
        pbVar23 = (byte *)(pbVar33 + 0x21);
        if (*pbVar33 < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        if (pbVar33[1] < 0x80) {
          bVar18 = 0xff;
        }
        else {
          bVar18 = 0;
        }
        if (pbVar33[2] < 0x80) {
          bVar57 = 0xff;
        }
        else {
          bVar57 = 0;
        }
        if (pbVar33[3] < 0x80) {
          bVar60 = 0xff;
        }
        else {
          bVar60 = 0;
        }
        if (pbVar33[4] < 0x80) {
          bVar45 = 0xff;
        }
        else {
          bVar45 = 0;
        }
        if (pbVar33[5] < 0x80) {
          bVar44 = 0xff;
        }
        else {
          bVar44 = 0;
        }
        if (pbVar33[6] < 0x80) {
          bVar10 = 0xff;
        }
        else {
          bVar10 = 0;
        }
        *pbVar33 = bVar12;
        if (pbVar33[7] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        pbVar33[1] = bVar18;
        if (pbVar33[8] < 0x80) {
          bVar18 = 0xff;
        }
        if (0x7f < pbVar33[8]) {
          bVar18 = 0;
        }
        pbVar33[3] = bVar60;
        if (pbVar33[9] < 0x80) {
          bVar60 = 0xff;
        }
        else {
          bVar60 = 0;
        }
        pbVar33[5] = bVar44;
        pbVar33[4] = bVar45;
        if (pbVar33[10] < 0x80) {
          bVar45 = 0xff;
        }
        else {
          bVar45 = 0;
        }
        pbVar33[6] = bVar10;
        if (pbVar33[0xb] < 0x80) {
          bVar44 = 0xff;
        }
        else {
          bVar44 = 0;
        }
        pbVar33[7] = bVar12;
        if (pbVar33[0xc] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        pbVar33[8] = bVar18;
        if (pbVar33[0xd] < 0x80) {
          bVar18 = 0xff;
        }
        else {
          bVar18 = 0;
        }
        if (pbVar33[0xe] < 0x80) {
          bVar10 = 0xff;
        }
        else {
          bVar10 = 0;
        }
        pbVar33[0xd] = bVar18;
        if (pbVar33[0xf] < 0x80) {
          bVar18 = 0xff;
        }
        else {
          bVar18 = 0;
        }
        pbVar33[9] = bVar60;
        pbVar33[10] = bVar45;
        pbVar33[2] = bVar57;
        pbVar33[0xb] = bVar44;
        pbVar33[0xc] = bVar12;
        pbVar33[0xe] = bVar10;
        HintPreloadData(pbVar33 + 0x22);
        pbVar33[0xf] = bVar18;
        if (pbVar33[0x10] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        if (pbVar33[0x11] < 0x80) {
          bVar18 = 0xff;
        }
        else {
          bVar18 = 0;
        }
        if (pbVar33[0x12] < 0x80) {
          bVar57 = 0xff;
        }
        else {
          bVar57 = 0;
        }
        if (pbVar33[0x13] < 0x80) {
          bVar60 = 0xff;
        }
        else {
          bVar60 = 0;
        }
        if (pbVar33[0x14] < 0x80) {
          bVar45 = 0xff;
        }
        else {
          bVar45 = 0;
        }
        if (pbVar33[0x15] < 0x80) {
          bVar44 = 0xff;
        }
        else {
          bVar44 = 0;
        }
        if (pbVar33[0x16] < 0x80) {
          bVar10 = 0xff;
        }
        else {
          bVar10 = 0;
        }
        pbVar33[0x10] = bVar12;
        if (pbVar33[0x17] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        pbVar33[0x12] = bVar57;
        if (pbVar33[0x18] < 0x80) {
          bVar57 = 0xff;
        }
        else {
          bVar57 = 0;
        }
        pbVar33[0x14] = bVar45;
        pbVar33[0x13] = bVar60;
        if (pbVar33[0x19] < 0x80) {
          bVar60 = 0xff;
        }
        pbVar33[0x16] = bVar10;
        if (0x7f < pbVar33[0x19]) {
          bVar60 = 0;
        }
        pbVar33[0x15] = bVar44;
        if (pbVar33[0x1a] < 0x80) {
          bVar45 = 0xff;
        }
        else {
          bVar45 = 0;
        }
        pbVar33[0x17] = bVar12;
        if (pbVar33[0x1b] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        if (pbVar33[0x1c] < 0x80) {
          bVar44 = 0xff;
        }
        else {
          bVar44 = 0;
        }
        pbVar33[0x1b] = bVar12;
        if (pbVar33[0x1d] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        pbVar33[0x1d] = bVar12;
        if (pbVar33[0x1e] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        pbVar33[0x1e] = bVar12;
        if (pbVar33[0x1f] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        pbVar33[0x11] = bVar18;
        pbVar33[0x18] = bVar57;
        pbVar33[0x19] = bVar60;
        pbVar33[0x1a] = bVar45;
        pbVar33[0x1c] = bVar44;
        pbVar33[0x1f] = bVar12;
        pbVar33 = (byte *)(pbVar30);
      } while (pbVar23 < local_25c + -0x1f);
    }
    while( true ) {
      pbVar33 = (byte *)(pbVar23);
      if (*pbVar30 < 0x80) {
        bVar12 = 0xff;
      }
      else {
        bVar12 = 0;
      }
      *pbVar30 = bVar12;
      if (local_25c == pbVar33) break;
      pbVar23 = (byte *)(pbVar33 + 1);
      pbVar30 = (byte *)(pbVar33);
    }
  }
  local_d8[0] = 0x42ff0000;
  local_f4 = (byte *)(local_260 + (int)local_360);
  local_288 = (undefined1 *)(puVar47 + 7);
  local_284 = (undefined1 *)(puVar46 + 7);
  local_110[0] = '\0';
  local_110[1] = '@';
  local_110[2] = -1;
  local_110[3] = 'B';
  local_fc = 0;
  local_ec = 0;
  local_a4 = 0;
  local_a8 = 0;
  local_d8[3] = 0;
  local_d8[2] = 0;
  local_d8[1] = 0;
  local_d8[8] = 0;
  local_d8[7] = 0;
  local_d8[6] = 0;
  local_d8[4] = 0;
  local_d8[5] = 0;
  local_d8[9] = 0;
  local_110[4] = '\x02';
  local_110[5] = '\0';
  local_110[6] = '\0';
  local_110[7] = '\0';
  local_e8 = (undefined1 **)(&local_108);
  local_e4 = (undefined1 **)(&local_e0);
  local_b0 = (uint *)(local_d8 + 2);
  local_ac = (undefined4 *)(&local_a8);
  local_dc = 1;
  local_108 = (undefined1 *)(puVar48);
  local_104 = (undefined1 *)(puVar27);
  local_f0 = (byte *)(local_f4);
  local_e0 = (undefined1 *)(puVar27);
  opencv_284354((uint *)(local_d8),(uint)(2),(uint *)((uint *)&local_288),(uint)(0));
  opencv_28297c((undefined4 *)(&local_178),(undefined4)(local_110));
  opencv_2829f4((undefined4 *)(&local_160),(undefined4)(local_d8));
  memset(&local_a0,0,0x20);
  opencv_329188((undefined4 *)(&local_178),(int *)((int *)&local_160),(char *)((char *)0x3),(char *)((char *)0x3),(char *)((char *)0x3),(char *)((char *)0x3),(uint)(0),
                (double *)((double *)&local_a0));
  opencv_28297c((undefined4 *)(local_1a8),(undefined4)(local_d8));
  opencv_2829f4((undefined4 *)(local_190),(undefined4)(local_d8));
  local_a0 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_6c = 0;
  local_70 = 0;
  local_94 = (undefined1 *)((undefined1 *)0x0);
  local_98 = (undefined1 *)((undefined1 *)0x0);
  local_9c = 0.0;
  local_80 = (char *)((char *)0x0);
  local_84 = (char *)((char *)0x0);
  local_88 = (undefined1 *)((undefined1 *)0x0);
  local_90 = (undefined1 *)((undefined1 *)0x0);
  local_8c = (undefined1 *)((undefined1 *)0x0);
  local_7c = 0;
  local_78 = (undefined1 **)(&local_98);
  local_74 = (undefined4 *)(&local_70);
  opencv_28297c((undefined4 *)(&local_178),(undefined4)(&local_a0));
  local_1c0 = (undefined1 *)((undefined1 *)0xffffffff);
  local_1bc = 0xffffffff;
  memset(&local_160,0,0x20);
  local_160 = (undefined4 ******)((undefined4 ******)0xffffffff);
  local_15c = (undefined1 *)(&DAT_7fefffff);
  local_158 = -NAN;
  local_154 = (undefined1 *)(&DAT_7fefffff);
  local_150 = (undefined1 *)((undefined1 *)0xffffffff);
  local_14c = (undefined1 *)(&DAT_7fefffff);
  local_148 = (byte *)((byte *)0xffffffff);
  local_144 = (byte *)(&DAT_7fefffff);
  opencv_36b028((undefined4)(local_1a8),(undefined4)(local_190),(undefined4)(&local_178),(undefined4 *)(&local_1c0),(undefined4)(2),(undefined4)(0),(undefined4)(&local_160));
  FUN_00050150((int)((int)&local_a0));
  opencv_28297c((undefined4 *)(local_1a8),(undefined4)(local_d8));
  opencv_2829f4((undefined4 *)(local_190),(undefined4)(local_d8));
  local_a0 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_6c = 0;
  local_70 = 0;
  local_94 = (undefined1 *)((undefined1 *)0x0);
  local_98 = (undefined1 *)((undefined1 *)0x0);
  local_9c = 0.0;
  local_80 = (char *)((char *)0x0);
  local_84 = (char *)((char *)0x0);
  local_88 = (undefined1 *)((undefined1 *)0x0);
  local_90 = (undefined1 *)((undefined1 *)0x0);
  local_8c = (undefined1 *)((undefined1 *)0x0);
  local_7c = 0;
  local_78 = (undefined1 **)(&local_98);
  local_74 = (undefined4 *)(&local_70);
  opencv_28297c((undefined4 *)(&local_178),(undefined4)(&local_a0));
  local_1c0 = (undefined1 *)((undefined1 *)0xffffffff);
  local_1bc = 0xffffffff;
  memset(&local_160,0,0x20);
  local_160 = (undefined4 ******)((undefined4 ******)0xffffffff);
  local_15c = (undefined1 *)(&DAT_7fefffff);
  local_158 = -NAN;
  local_154 = (undefined1 *)(&DAT_7fefffff);
  local_150 = (undefined1 *)((undefined1 *)0xffffffff);
  local_14c = (undefined1 *)(&DAT_7fefffff);
  local_148 = (byte *)((void *)0xffffffff);
  local_144 = (byte *)(&DAT_7fefffff);
  opencv_36aff4((undefined4)(local_1a8),(undefined4)(local_190),(undefined4)(&local_178),(undefined4 *)(&local_1c0),(undefined4)(2),(undefined4)(0),(undefined4)(&local_160));
  FUN_00050150((int)((int)&local_a0));
  local_178 = (undefined1 **)((undefined1 **)0x3);
  local_174 = 3;
  local_170 = (undefined1 *)(puVar27);
  local_16c = (undefined1 *)(puVar48);
  opencv_2846dc((uint *)(&local_a0),(uint *)(local_d8),(int *)((int *)&local_178));
  opencv_2829f4((undefined4 *)(&local_160),(undefined4)(local_110));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)((undefined4 *******)&local_a0)
                ,(int *)((int *)&local_160));
  FUN_00050150((int)((int)&local_a0));
  FUN_00060490((int)((int)local_d8));
  local_2e0[0] = 0;
  local_2e0[1] = 0;
  iVar53 = FUN_0005e384((uint)(0),(uint)(0),(int)((int)(short)puVar27),(int)((int)(short)puVar48),(int)((int)local_260),(short)((short)puVar27),
                        (short)((short)puVar48),(int *)((int *)&local_230),(short *)(local_2e0),(short *)(local_2e0 + 1),
                        (int *)((int *)&pppppuStack_22c),(int *)((int *)&pppppuStack_228),(int)(0));
  if (iVar53 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_280),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2272));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_280)));
    std__operator(poVar15," blob invalid");
    ceres_24ff84((undefined4 *)(auStack_280));
    local_208 = (undefined4 ******)((undefined4 ******)0x0);
  }
  else {
    local_208 = (undefined4 ******)(operator_new(0xc));
    *local_208 = (undefined4 *****)(local_230);
    local_208[1] = (undefined4 *****)(pppppuStack_22c);
    local_208[2] = (undefined4 *****)(pppppuStack_228);
  }
  local_218 = (undefined4 ******)(local_a0);
  fStack_214 = local_9c;
  local_160 = (undefined4 ******)(local_a0);
  local_15c = (undefined1 *)(BITCAST(undefined1 *, local_9c));
  local_210 = (undefined1 *)(FUN_0005d3a4 + 1);
  local_20c = (undefined1 *)(FUN_0006013c + 1);
  if (local_208 == (undefined4 ******)0x0) {
    ceres_24f8a8((undefined4 *)(auStack_2c8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2281));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c8)));
    std__operator(poVar15," blob invalid");
    uVar43 = 0xffffffff;
    ceres_24ff84((undefined4 *)(auStack_2c8));
  }
  else {
    pppppuVar50 = (undefined4 *****)(*local_208);
    uVar39 = (int)local_208[2] + 1;
    if (uVar39 == 0) {
      local_340 = (void *)((void *)0x0);
    }
    else {
      if (0x3fffffff < uVar39) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_340 = (void *)(operator_new(uVar39 * 4));
      memset(local_340,0,uVar39 * 4);
    }
    uVar39 = (int)local_360 * 2;
    if (0 < (int)local_360) {
      pppppuVar62 = (undefined4 *****)(pppppuVar50);
      do {
        pppppuVar24 = (undefined4 *****)((undefined4 *****)((int)pppppuVar62 + 2));
        iVar53 = (int)*(short *)pppppuVar62;
        if (0 < iVar53) {
          *(int *)((int)local_340 + iVar53 * 4) = *(int *)((int)local_340 + iVar53 * 4) + 1;
        }
        pppppuVar62 = (undefined4 *****)(pppppuVar24);
      } while (pppppuVar24 != (undefined4 *****)((int)pppppuVar50 + uVar39));
    }
    uVar40 = (int)uVar39 >> 1;
    if (uVar40 == 0) {
      local_368 = (undefined4 *****)((undefined4 *****)0x0);
    }
    else {
      if ((int)uVar40 < 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_368 = (undefined4 *****)(operator_new(uVar39));
      if (uVar40 != 0) {
        if (uVar40 < 10 || pppppuVar50 < local_368 + 1 && local_368 < pppppuVar50 + 1) {
          if ((int)uVar40 < 0x11) {
            pppppuVar62 = (undefined4 *****)(local_368);
          }
          else {
            uVar31 = uVar40 - 0x11;
            uVar40 = uVar40 - 0x10;
            uVar31 = uVar40 - (uVar31 & 0xfffffff0);
            pppppuVar62 = (undefined4 *****)(local_368);
            pppppuVar24 = (undefined4 *****)(pppppuVar50);
            while( true ) {
              pppppuVar50 = (undefined4 *****)(pppppuVar24 + 8);
              HintPreloadData((short *)((int)pppppuVar24 + 0x3a));
              HintPreloadData((short *)((int)pppppuVar62 + 0x3a));
              *(short *)pppppuVar62 = *(short *)pppppuVar24;
              *(short *)((int)pppppuVar62 + 2) = *(short *)((int)pppppuVar24 + 2);
              *(short *)(pppppuVar62 + 1) = *(short *)(pppppuVar24 + 1);
              *(short *)((int)pppppuVar62 + 6) = *(short *)((int)pppppuVar24 + 6);
              *(short *)(pppppuVar62 + 2) = *(short *)(pppppuVar24 + 2);
              *(short *)((int)pppppuVar62 + 10) = *(short *)((int)pppppuVar24 + 10);
              *(short *)(pppppuVar62 + 3) = *(short *)(pppppuVar24 + 3);
              *(short *)((int)pppppuVar62 + 0xe) = *(short *)((int)pppppuVar24 + 0xe);
              *(short *)(pppppuVar62 + 4) = *(short *)(pppppuVar24 + 4);
              *(short *)((int)pppppuVar62 + 0x12) = *(short *)((int)pppppuVar24 + 0x12);
              *(short *)(pppppuVar62 + 5) = *(short *)(pppppuVar24 + 5);
              *(short *)((int)pppppuVar62 + 0x16) = *(short *)((int)pppppuVar24 + 0x16);
              *(short *)(pppppuVar62 + 6) = *(short *)(pppppuVar24 + 6);
              *(short *)((int)pppppuVar62 + 0x1a) = *(short *)((int)pppppuVar24 + 0x1a);
              *(short *)(pppppuVar62 + 7) = *(short *)(pppppuVar24 + 7);
              *(short *)((int)pppppuVar62 + 0x1e) = *(short *)((int)pppppuVar24 + 0x1e);
              if (uVar40 == uVar31) break;
              uVar40 = uVar40 - 0x10;
              pppppuVar62 = (undefined4 *****)(pppppuVar62 + 8);
              pppppuVar24 = (undefined4 *****)(pppppuVar50);
            }
            pppppuVar62 = (undefined4 *****)(pppppuVar62 + 8);
          }
          psVar63 = (short *)((short *)((int)pppppuVar50 + -2));
          do {
            psVar63 = (short *)(psVar63 + 1);
            uVar40 = uVar40 - 1;
            *(short *)pppppuVar62 = *psVar63;
            pppppuVar62 = (undefined4 *****)((undefined4 *****)((int)pppppuVar62 + 2));
          } while (uVar40 != 0);
        }
        else {
          iVar53 = ((int)pppppuVar50 << 0x1e) >> 0x1f;
          if ((int)pppppuVar50 << 0x1e < 0) {
            *(short *)local_368 = *(short *)pppppuVar50;
            pppppuVar62 = (undefined4 *****)((undefined4 *****)((int)pppppuVar50 + 2));
            pppppuVar24 = (undefined4 *****)((undefined4 *****)((int)local_368 + 2));
          }
          else {
            pppppuVar62 = (undefined4 *****)(pppppuVar50);
            pppppuVar24 = (undefined4 *****)(local_368);
          }
          iVar61 = uVar40 + iVar53;
          iVar53 = iVar53 * -2;
          uVar31 = (iVar61 - 2U >> 1) + 1;
          uVar40 = 0;
          psVar63 = (short *)((short *)((int)pppppuVar50 + iVar53));
          psVar41 = (short *)((short *)(iVar53 + (int)local_368));
          do {
            uVar40 = uVar40 + 1;
            *(undefined4 *)psVar41 = *(undefined4 *)psVar63;
            psVar63 = (short *)(psVar63 + 2);
            psVar41 = (short *)(psVar41 + 2);
          } while (uVar40 < uVar31);
          if (uVar31 * 2 != iVar61) {
            *(short *)(pppppuVar24 + uVar31) = *(short *)(pppppuVar62 + uVar31);
          }
        }
        pppppuVar50 = (undefined4 *****)((undefined4 *****)(uVar39 + (int)local_368));
        if (local_368 != pppppuVar50) {
          psVar63 = (short *)((short *)((int)pppppuVar50 + -0x1e));
          bVar65 = (short *)((int)local_368 + 2) <= psVar63;
          bVar66 = psVar63 == (short *)((int)local_368 + 2);
          if (bVar65 && !bVar66) {
            bVar65 = &DAT_0000001c < pppppuVar50;
            bVar66 = pppppuVar50 == (undefined4 *****)&DAT_0000001d;
          }
          pppppuVar24 = (undefined4 *****)(local_368);
          pppppuVar62 = (undefined4 *****)(local_368);
          if (bVar65 && !bVar66) {
            do {
              sVar13 = *(short *)((int)pppppuVar62 + 2);
              psVar41 = (short *)((short *)((int)pppppuVar62 + 0x22));
              sVar19 = *(short *)(pppppuVar62 + 1);
              sVar14 = *(short *)pppppuVar62;
              sVar20 = *(short *)((int)pppppuVar62 + 6);
              if (sVar13 == -1) {
                sVar13 = 0;
              }
              if (sVar19 == -1) {
                sVar19 = 0;
              }
              *(short *)((int)pppppuVar62 + 2) = sVar13;
              *(short *)(pppppuVar62 + 1) = sVar19;
              if (sVar14 == -1) {
                sVar14 = 0;
              }
              sVar13 = *(short *)(pppppuVar62 + 2);
              if (sVar20 == -1) {
                sVar20 = 0;
              }
              sVar19 = *(short *)((int)pppppuVar62 + 10);
              *(short *)pppppuVar62 = sVar14;
              *(short *)((int)pppppuVar62 + 6) = sVar20;
              if (sVar13 == -1) {
                sVar13 = 0;
              }
              if (sVar19 == -1) {
                sVar19 = 0;
              }
              sVar14 = *(short *)(pppppuVar62 + 3);
              sVar20 = *(short *)((int)pppppuVar62 + 0xe);
              *(short *)(pppppuVar62 + 2) = sVar13;
              *(short *)((int)pppppuVar62 + 10) = sVar19;
              if (sVar14 == -1) {
                sVar14 = 0;
              }
              if (sVar20 == -1) {
                sVar20 = 0;
              }
              sVar13 = *(short *)(pppppuVar62 + 4);
              sVar19 = *(short *)((int)pppppuVar62 + 0x12);
              *(short *)(pppppuVar62 + 3) = sVar14;
              *(short *)((int)pppppuVar62 + 0xe) = sVar20;
              if (sVar13 == -1) {
                sVar13 = 0;
              }
              if (sVar19 == -1) {
                sVar19 = 0;
              }
              sVar14 = *(short *)(pppppuVar62 + 5);
              sVar20 = *(short *)((int)pppppuVar62 + 0x16);
              *(short *)(pppppuVar62 + 4) = sVar13;
              *(short *)((int)pppppuVar62 + 0x12) = sVar19;
              if (sVar14 == -1) {
                sVar14 = 0;
              }
              if (sVar20 == -1) {
                sVar20 = 0;
              }
              sVar13 = *(short *)(pppppuVar62 + 6);
              sVar19 = *(short *)((int)pppppuVar62 + 0x1a);
              *(short *)(pppppuVar62 + 5) = sVar14;
              *(short *)((int)pppppuVar62 + 0x16) = sVar20;
              if (sVar13 == -1) {
                sVar13 = 0;
              }
              if (sVar19 == -1) {
                sVar19 = 0;
              }
              sVar14 = *(short *)(pppppuVar62 + 7);
              sVar20 = *(short *)((int)pppppuVar62 + 0x1e);
              HintPreloadData(pppppuVar62 + 0x11);
              if (sVar14 == -1) {
                sVar14 = 0;
              }
              *(short *)(pppppuVar62 + 6) = sVar13;
              if (sVar20 == -1) {
                sVar20 = 0;
              }
              *(short *)((int)pppppuVar62 + 0x1a) = sVar19;
              *(short *)(pppppuVar62 + 7) = sVar14;
              *(short *)((int)pppppuVar62 + 0x1e) = sVar20;
              pppppuVar24 = (undefined4 *****)(pppppuVar62 + 8);
              pppppuVar62 = (undefined4 *****)(pppppuVar62 + 8);
            } while (psVar41 < psVar63);
          }
          do {
            sVar13 = *(short *)pppppuVar24;
            if (sVar13 == -1) {
              sVar13 = 0;
            }
            pppppuVar62 = (undefined4 *****)((undefined4 *****)((int)pppppuVar24 + 2));
            *(short *)pppppuVar24 = sVar13;
            pppppuVar24 = (undefined4 *****)(pppppuVar62);
          } while (pppppuVar62 != pppppuVar50);
        }
      }
    }
    puVar55 = (undefined1 *)((undefined1 *)0x0);
    fVar72 = (1.0 / BITCAST(float, param_2[0xf])) * BITCAST(float, param_2[0xf]);
    fVar70 = ceilf(fVar72);
    iVar53 = (int)fVar70;
    local_224 = (short *)((short *)0x0);
    local_220 = (short *)((short *)0x0);
    local_21c = (short *)((short *)0x0);
    if (0 < (int)puVar48) {
      local_39c = (undefined4 *****)(local_368);
      do {
        if (0 < (int)puVar27) {
          puVar29 = (undefined1 *)((undefined1 *)0x0);
          pppppuVar50 = (undefined4 *****)(local_39c);
          do {
            sVar13 = *(short *)pppppuVar50;
            if (sVar13 != 0) {
              local_a0 = (undefined4 ******)((undefined4 ******)CONCAT22((short)puVar55,(short)puVar29));
              local_9c = BITCAST(float, CONCAT22(local_9c._2_2_,sVar13));
              if (local_220 == local_21c) {
                FUN_0008c4dc((int *)((int *)&local_224),(undefined4 *)(&local_a0));
              }
              else {
                if (local_220 != (short *)0x0) {
                  *(undefined4 *******)local_220 = (undefined4 ******)(local_a0);
                  local_220[2] = sVar13;
                }
                local_220 = (short *)(local_220 + 3);
              }
            }
            puVar29 = (undefined1 *)(puVar29 + 1);
            pppppuVar50 = (undefined4 *****)((undefined4 *****)((int)pppppuVar50 + 2));
          } while (puVar29 != puVar27);
        }
        puVar55 = (undefined1 *)(puVar55 + 1);
        local_39c = (undefined4 *****)((undefined4 *****)((int)local_39c + (int)puVar27 * 2));
      } while (puVar55 != puVar48);
    }
    local_a0 = (undefined4 ******)((undefined4 ******)((uint)local_a0 & 0xffffff00));
    FUN_000753a4((undefined4 *)(local_204),(uint)((uint)local_360),(byte *)((byte *)&local_a0));
    if (((int)local_220 - (int)local_224 >> 1) * -0x55555555 != 0) {
      psVar63 = (short *)(local_224);
      do {
        iVar61 = (int)psVar63[1];
        iVar32 = (int)*psVar63;
        puVar29 = (undefined1 *)((undefined1 *)(iVar61 - iVar53 & ~(iVar61 - iVar53 >> 0x1f)));
        puVar55 = (undefined1 *)((undefined1 *)(iVar53 + iVar61));
        if ((int)puVar47 <= iVar53 + iVar61) {
          puVar55 = (undefined1 *)(puVar47);
        }
        sVar13 = psVar63[2];
        puVar59 = (undefined1 *)((undefined1 *)(iVar32 - iVar53 & ~(iVar32 - iVar53 >> 0x1f)));
        puVar38 = (undefined1 *)((undefined1 *)(iVar53 + iVar32));
        if ((int)puVar46 <= iVar53 + iVar32) {
          puVar38 = (undefined1 *)(puVar46);
        }
        if (((int)puVar29 <= (int)puVar55) && ((int)puVar59 <= (int)puVar38)) {
          puVar64 = (undefined1 *)((undefined1 *)((int)puVar29 * (int)puVar27));
          pppppuVar50 = (undefined4 *****)((undefined4 *****)((int)puVar29 * (int)puVar27 * 2 + (int)local_368));
          while( true ) {
            puVar21 = (undefined1 *)(puVar59);
            while( true ) {
              if (((int)puVar21 - iVar32) * ((int)puVar21 - iVar32) +
                  ((int)puVar29 - iVar61) * ((int)puVar29 - iVar61) <=
                  (int)(longlong)(fVar72 * fVar72 + 0.5)) {
                uVar39 = (uint)(puVar64 + (int)puVar21) >> 5;
                uVar40 = 1 << ((uint)(puVar64 + (int)puVar21) & 0x1f);
                uVar31 = *(uint *)(local_204[0] + uVar39 * 4);
                if ((uVar40 & uVar31) == 0) {
                  *(short *)((int)pppppuVar50 + (int)puVar21 * 2) = sVar13;
                  *(uint *)(local_204[0] + uVar39 * 4) = uVar40 | uVar31;
                }
              }
              puVar21 = (undefined1 *)(puVar21 + 1);
              if (puVar21 == puVar38 + 1) break;
              iVar32 = (int)*psVar63;
            }
            puVar29 = (undefined1 *)(puVar29 + 1);
            puVar64 = (undefined1 *)(puVar64 + (int)puVar27);
            pppppuVar50 = (undefined4 *****)((undefined4 *****)((int)pppppuVar50 + (int)puVar27 * 2));
            if (puVar29 == puVar55 + 1) break;
            iVar61 = (int)psVar63[1];
            iVar32 = (int)*psVar63;
          }
        }
        psVar63 = (short *)(psVar63 + 3);
      } while (local_220 != psVar63);
    }
    FUN_00035f88((undefined4 *)(local_204));
    if (local_224 != (short *)0x0) {
      operator_delete(local_224);
    }
    FUN_0005e8c4((uint *)((uint *)local_1f0),(char *)("1"));
    FUN_000723e8((int *)((int *)&local_138),(undefined4 *)(local_1f0));
    if (local_1f0[0] != auStack_1e8) {
      operator_delete(local_1f0[0]);
    }
    local_254 = (byte *)((byte *)0x0);
    local_250 = (byte *)((byte *)0x0);
    local_24c = (byte *)((byte *)0x0);
    FUN_0002daec((undefined4 *)(&local_254),(uint)((uint)local_360));
    if ((int)puVar35 <= (int)puVar74) {
      local_3a0 = (undefined1 *)((undefined1 *)((int)puVar35 * (int)puVar36));
      local_38c = (undefined1 *)((undefined1 *)-(int)pcVar42);
      local_39c = (undefined4 *****)((undefined4 *****)((int)ppppppuVar3 - (int)puVar35));
      local_378 = (undefined1 *)(puVar35);
      do {
        if ((int)pcVar42 <= (int)puVar75) {
          bVar65 = -1 < (int)local_378;
          bVar66 = local_378 == (undefined1 *)0x0;
          if (bVar65) {
            bVar66 = puVar37 == local_378;
          }
          puVar55 = (undefined1 *)(local_378);
          if (!bVar66 && (bVar65 && (int)local_378 <= (int)puVar37)) {
            puVar55 = (undefined1 *)((undefined1 *)0x1);
          }
          if (bVar66 || (!bVar65 || (int)puVar37 < (int)local_378)) {
            puVar55 = (undefined1 *)((undefined1 *)0x0);
          }
          puVar29 = (undefined1 *)(pcVar42);
          do {
            while( true ) {
              uVar39 = (uint)local_a0 >> 8;
              local_a0 = (undefined4 ******)((undefined4 ******)((uint)local_a0 & 0xffffff00));
              bVar66 = puVar29 == (undefined1 *)0x0;
              if (-1 < (int)puVar29) {
                bVar66 = puVar36 == puVar29;
              }
              if ((!bVar66 && (-1 < (int)puVar29 && (int)puVar29 <= (int)puVar36)) &&
                 (puVar55 != (undefined1 *)0x0)) {
                bVar12 = puVar29[(int)local_3a0 + param_2[3]];
                if ((bVar12 & 10) == 0) {
                  uVar11 = 8;
                }
                else {
                  uVar11 = 0xc;
                  local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31((int3)uVar39,4));
                  bVar12 = puVar29[(int)local_3a0 + param_2[3]];
                }
                if ((int)((uint)bVar12 << 0x1f) < 0) {
                  local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31(local_a0._1_3_,uVar11));
                }
                DataMemoryBarrier(0x1b);
                uVar39 = DAT_00480c40 & 1;
                if (((DAT_00480c40 & 1) == 0) &&
                   (iVar53 = __cxa_guard_acquire(&DAT_00480c40), iVar53 != 0)) {
                  DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
                  DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
                  DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
                  DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
                  DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
                  DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
                  DAT_00480cb1 = (undefined1)uVar39;
                  DAT_00480c44 = uVar39;
                  DAT_00480c48 = uVar39;
                  DAT_00480c4c = uVar39;
                  DAT_00480c50 = uVar39;
                  DAT_00480c54 = uVar39;
                  DAT_00480c58 = uVar39;
                  (*(uint *)&DAT_00480c60) = uVar39;
                  DAT_00480c64 = uVar39;
                  DAT_00480c70 = uVar39;
                  (*(uint *)&DAT_00480c78) = uVar39;
                  DAT_00480c7c = uVar39;
                  DAT_00480c88 = uVar39;
                  (*(uint *)&DAT_00480c90) = uVar39;
                  DAT_00480c94 = uVar39;
                  DAT_00480ca0 = uVar39;
                  DAT_00480cbc = uVar39;
                  DAT_00480ccc = uVar39;
                  DAT_00480cd4 = uVar39;
                  DAT_00480cd8 = uVar39;
                  DAT_00480cdc = uVar39;
                  DAT_00480ce0 = uVar39;
                  DAT_00480ce4 = uVar39;
                  DAT_00480ce8 = uVar39;
                  DAT_00480cfc = DAT_00480cb1;
                  DAT_00480d00 = uVar39;
                  DAT_00480d04 = uVar39;
                  DAT_00480d08 = uVar39;
                  __cxa_guard_release(&DAT_00480c40);
                  __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
                }
                iVar53 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)((int)puVar29 - BITCAST(int, fVar68)),
                                      (int)((int)local_39c));
                if (iVar53 != 0) {
                  local_a0 = (undefined4 ******)((undefined4 ******)((uint)local_a0 | 2));
                }
                if ((cVar9 != '\0') &&
                   (*(char *)((int)local_278 + (int)(puVar29 + (int)local_38c)) == '\0')) {
                  local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31(local_a0._1_3_,0x10));
                }
              }
              if (local_250 == local_24c) break;
              if (local_250 != (byte *)0x0) {
                *local_250 = (byte)local_a0;
              }
              puVar29 = (undefined1 *)(puVar29 + 1);
              local_250 = (byte *)(local_250 + 1);
              if ((int)puVar75 < (int)puVar29) goto LAB_0008d602;
            }
            FUN_00033be4((int *)((int *)&local_254),(undefined1 *)((undefined1 *)&local_a0));
            puVar29 = (undefined1 *)(puVar29 + 1);
          } while ((int)puVar29 <= (int)puVar75);
        }
LAB_0008d602:
        local_38c = (undefined1 *)(local_38c + (int)puVar27);
        local_378 = (undefined1 *)(local_378 + 1);
        local_39c = (undefined4 *****)((undefined4 *****)((int)local_39c + -1));
        local_3a0 = (undefined1 *)((undefined1 *)((int)local_3a0 + (int)puVar36));
      } while ((int)local_378 <= (int)puVar74);
    }
    local_140 = (byte *)(local_24c);
    local_160 = (undefined4 ******)((undefined4 ******)param_2[0xf]);
    local_15c = (undefined1 *)(BITCAST(undefined1 *, (1.0 / BITCAST(float, local_160))));
    local_148 = (byte *)(local_254);
    local_254 = (byte *)((byte *)0x0);
    local_144 = (byte *)(local_250);
    local_250 = (byte *)((byte *)0x0);
    local_24c = (byte *)((byte *)0x0);
    local_158 = 0.0;
    local_154 = (undefined1 *)((undefined1 *)0x0);
    local_178._0_1_ = 2;
    local_150 = (undefined1 *)(puVar27);
    local_14c = (undefined1 *)(puVar48);
    FUN_00081a58(BITCAST(float, local_160) + BITCAST(float, local_160),(int)((int)&local_160),(byte *)((byte *)&local_178),
                 (byte *)((byte *)&local_a0));
    local_178._0_1_ = 4;
    local_a0 = (undefined4 ******)((undefined4 ******)CONCAT31((int3)((uint)local_a0 >> 8),4));
    FUN_0007ed38(BITCAST(float, local_160) + BITCAST(float, local_160),(int)((int)&local_160),(byte *)((byte *)&local_178),
                 (undefined1 *)((undefined1 *)&local_a0));
    fVar72 = BITCAST(float, VCVT_S32_TO_F32(uVar49,(byte)(uVar67 >> 0x16) & 3));
    fVar87 = BITCAST(float, VCVT_S32_TO_F32(local_150,(byte)(uVar67 >> 0x16) & 3));
    fVar77 = fVar88 * BITCAST(float, local_15c);
    local_a0 = (undefined4 ******)(BITCAST(undefined4 ******, ((fVar72 - local_158) * BITCAST(float, local_160))));
    fVar82 = BITCAST(float, VCVT_S32_TO_F32(uVar28,(byte)(uVar67 >> 0x16) & 3));
    local_9c = (fVar82 - BITCAST(float, local_154)) * BITCAST(float, local_160);
    fVar84 = BITCAST(float, VCVT_S32_TO_F32((int)(local_158 + BITCAST(float, local_a0) * BITCAST(float, local_15c)),
                                        (byte)(uVar67 >> 0x16) & 3));
    fVar70 = fVar84 - fVar77;
    uVar67 = uVar67 & 0xfffffff;
    uVar40 = uVar67 | (uint)(fVar70 < fVar87) << 0x1f;
    uVar39 = uVar40 | (uint)(NAN(fVar70) || NAN(fVar87)) << 0x1c;
    if ((byte)(uVar40 >> 0x1f) != ((byte)(uVar39 >> 0x1c) & 1)) {
      uVar39 = uVar67;
      if (0.0 <= fVar84 + fVar77) {
        fVar73 = BITCAST(float, VCVT_S32_TO_F32(local_14c,(byte)(uVar67 >> 0x16) & 3));
        fVar78 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_154) + local_9c * BITCAST(float, local_15c)),
                                            (byte)(uVar67 >> 0x16) & 3));
        fVar87 = fVar78 - fVar77;
        uVar40 = uVar67 | (uint)(fVar87 < fVar73) << 0x1f;
        uVar39 = uVar40 | (uint)(NAN(fVar87) || NAN(fVar73)) << 0x1c;
        if ((byte)(uVar40 >> 0x1f) != ((byte)(uVar39 >> 0x1c) & 1)) {
          uVar39 = uVar67;
          if (0.0 <= fVar78 + fVar77) {
            puVar74 = (undefined1 *)((undefined1 *)(int)(fVar78 + fVar77));
            puVar55 = (undefined1 *)((undefined1 *)((int)fVar87 & ~((int)fVar87 >> 0x1f)));
            puVar75 = (undefined1 *)((undefined1 *)(int)(fVar84 + fVar77));
            puVar29 = (undefined1 *)((undefined1 *)((int)fVar70 & ~((int)fVar70 >> 0x1f)));
            if ((int)(local_14c + -1) <= (int)puVar74) {
              puVar74 = (undefined1 *)(local_14c + -1);
            }
            if ((int)(local_150 + -1) <= (int)puVar75) {
              puVar75 = (undefined1 *)(local_150 + -1);
            }
            fVar87 = BITCAST(float, VCVT_S32_TO_F32((int)(short)puVar55,(byte)(uVar67 >> 0x16) & 3));
            fVar70 = BITCAST(float, VCVT_S32_TO_F32((int)(short)puVar29,(byte)(uVar67 >> 0x16) & 3));
            fVar78 = (fVar87 + 0.5) - fVar78;
            if ((int)puVar55 <= (int)puVar74) {
              if ((int)puVar29 <= (int)puVar75) {
                do {
                  puVar38 = (undefined1 *)(puVar29);
                  fVar87 = (fVar70 + 0.5) - fVar84;
                  do {
                    fVar73 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar78 * fVar78 + fVar87 * fVar87),
                                                        (byte)(uVar67 >> 0x16) & 3));
                    if (fVar73 <= fVar77 * fVar77) {
                      local_148[(int)(puVar38 + (int)local_150 * (int)puVar55)] =
                           local_148[(int)(puVar38 + (int)local_150 * (int)puVar55)] & 0xfd;
                    }
                    puVar38 = (undefined1 *)(puVar38 + 1);
                    fVar87 = fVar87 + 1.0;
                  } while (puVar38 != puVar75 + 1);
                  puVar55 = (undefined1 *)(puVar55 + 1);
                  fVar78 = fVar78 + 1.0;
                } while (puVar55 != puVar74 + 1);
              }
              local_a0 = (undefined4 ******)(BITCAST(undefined4 ******, ((fVar72 - local_158) * BITCAST(float, local_160))));
              local_9c = (fVar82 - BITCAST(float, local_154)) * BITCAST(float, local_160);
            }
          }
        }
      }
    }
    local_178 = (undefined1 **)((undefined1 **)CONCAT31(local_178._1_3_,8));
    FUN_0006aec8(fVar88 * 0.5,(int)((int)&local_160),(float *)((float *)&local_a0),(undefined1 *)((undefined1 *)&local_178));
    local_250 = (byte *)(local_144);
    pbVar30 = (byte *)(local_148);
    pbVar23 = (byte *)(local_254);
    local_148 = (byte *)((void *)0x0);
    local_144 = (byte *)((undefined1 *)0x0);
    local_254 = (byte *)(pbVar30);
    local_24c = (byte *)(local_140);
    local_140 = (byte *)((byte *)0x0);
    if (pbVar23 != (byte *)0x0) {
      operator_delete(pbVar23);
    }
    FUN_0005e8c4((uint *)((uint *)local_1d8),(char *)("2"));
    FUN_000723e8((int *)((int *)&local_138),(undefined4 *)(local_1d8));
    if (local_1d8[0] != auStack_1d0) {
      operator_delete(local_1d8[0]);
    }
    local_248 = (void *)((void *)0x0);
    local_244 = (undefined4 *)((undefined4 *)0x0);
    local_178 = (undefined1 **)((undefined1 **)0x0);
    local_240 = (undefined4 *)((undefined4 *)0x0);
    pbVar23 = (byte *)(local_254);
    if (0 < (int)puVar48) {
      do {
        local_a0 = (undefined4 ******)((undefined4 ******)0x0);
        ppuVar51 = (undefined1 **)(local_178);
        if (0 < (int)puVar27) {
LAB_0008d89c:
          do {
            if ((int)((uint)(pbVar23 + (int)ppuVar51 * (int)puVar27)[(int)local_a0] << 0x1c) < 0) {
              if (local_244 != local_240) {
                if (local_244 != (undefined4 *)0x0) {
                  *local_244 = local_a0;
                  local_244[1] = ppuVar51;
                }
                local_a0 = (undefined4 ******)((undefined4 ******)((int)local_a0 + 1));
                local_244 = (undefined4 *)(local_244 + 2);
                if ((int)puVar27 <= (int)local_a0) break;
                goto LAB_0008d89c;
              }
              FUN_00071ca8((undefined4 *)(&local_248),(undefined4 *)(&local_a0),(undefined4 *)(&local_178));
              pbVar23 = (byte *)(local_254);
              ppuVar51 = (undefined1 **)(local_178);
            }
            local_a0 = (undefined4 ******)((undefined4 ******)((int)local_a0 + 1));
          } while ((int)local_a0 < (int)puVar27);
        }
        local_178 = (undefined1 **)((undefined1 **)((int)ppuVar51 + 1));
      } while ((int)local_178 < (int)puVar48);
    }
    if (local_250 != pbVar23) {
      pbVar30 = (byte *)(pbVar23 + 1);
      if (local_250 < (byte *)0x1f || local_250 + -0x1f <= pbVar30) goto LAB_0008daa0;
      do {
        pbVar33 = (byte *)(pbVar23 + 0x20);
        pbVar30 = (byte *)(pbVar23 + 0x21);
        *pbVar23 = *pbVar23 & 0xf7;
        pbVar23[1] = pbVar23[1] & 0xf7;
        pbVar23[2] = pbVar23[2] & 0xf7;
        pbVar23[3] = pbVar23[3] & 0xf7;
        pbVar23[4] = pbVar23[4] & 0xf7;
        pbVar23[5] = pbVar23[5] & 0xf7;
        pbVar23[6] = pbVar23[6] & 0xf7;
        pbVar23[7] = pbVar23[7] & 0xf7;
        pbVar23[8] = pbVar23[8] & 0xf7;
        pbVar23[9] = pbVar23[9] & 0xf7;
        pbVar23[10] = pbVar23[10] & 0xf7;
        pbVar23[0xb] = pbVar23[0xb] & 0xf7;
        pbVar23[0xc] = pbVar23[0xc] & 0xf7;
        pbVar23[0xd] = pbVar23[0xd] & 0xf7;
        pbVar23[0xe] = pbVar23[0xe] & 0xf7;
        HintPreloadData(pbVar23 + 0x22);
        pbVar23[0xf] = pbVar23[0xf] & 0xf7;
        pbVar23[0x10] = pbVar23[0x10] & 0xf7;
        pbVar23[0x11] = pbVar23[0x11] & 0xf7;
        pbVar23[0x13] = pbVar23[0x13] & 0xf7;
        pbVar23[0x15] = pbVar23[0x15] & 0xf7;
        pbVar23[0x14] = pbVar23[0x14] & 0xf7;
        pbVar23[0x16] = pbVar23[0x16] & 0xf7;
        pbVar23[0x17] = pbVar23[0x17] & 0xf7;
        pbVar23[0x18] = pbVar23[0x18] & 0xf7;
        pbVar23[0x19] = pbVar23[0x19] & 0xf7;
        pbVar23[0x1a] = pbVar23[0x1a] & 0xf7;
        pbVar23[0x1b] = pbVar23[0x1b] & 0xf7;
        pbVar23[0x1c] = pbVar23[0x1c] & 0xf7;
        pbVar23[0x12] = pbVar23[0x12] & 0xf7;
        pbVar23[0x1d] = pbVar23[0x1d] & 0xf7;
        pbVar23[0x1e] = pbVar23[0x1e] & 0xf7;
        pbVar23[0x1f] = pbVar23[0x1f] & 0xf7;
        pbVar23 = (byte *)(pbVar33);
      } while (pbVar30 < local_250 + -0x1f);
      *pbVar33 = *pbVar33 & 0xf7;
      pbVar23 = (byte *)(pbVar30);
      while (local_250 != pbVar23) {
        pbVar30 = (byte *)(pbVar23 + 1);
LAB_0008daa0:
        *pbVar23 = *pbVar23 & 0xf7;
        pbVar23 = (byte *)(pbVar30);
      }
      pbVar23 = (byte *)(local_254);
    }
    FUN_00096e98((int)((int)pbVar23),(uint)((uint)puVar27),(uint)((uint)puVar48),(uint)(uVar49),(uint)(uVar28),(char)('\0'),(char)('\x01'));
    FUN_0005e8c4((uint *)((uint *)&local_1c0),(char *)("3"));
    FUN_000723e8((int *)((int *)&local_138),(undefined4 *)(&local_1c0));
    if (local_1c0 != auStack_1b8) {
      operator_delete(local_1c0);
    }
    FUN_001f90c0((undefined4 *)(&local_23c));
    fVar87 = *(float *)(*param_4 + 0x18);
    uVar1 = *(undefined8 *)(*param_4 + 0x1c);
    iVar61 = (int)(0.8 / fVar85);
    ceres_24f8a8((undefined4 *)(auStack_2c0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2347));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c0)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"  find large obs in ",0x14);
    poVar15 = (ostream *)(std__ostream___M_insert_double(1.5));
    std__operator(poVar15,"m");
    iVar53 = 0;
    ceres_24ff84((undefined4 *)(auStack_2c0));
    local_37c = 0;
    local_39c = (undefined4 *****)((undefined4 *****)0x0);
    local_348 = 0;
    fVar82 = fVar88 - 0.05;
    local_394 = (undefined1 *)((undefined1 *)0x0);
    local_398 = (undefined1 *)((undefined1 *)0x0);
    fVar72 = 0.0;
    fVar70 = 0.0;
    do {
      while( true ) {
        fVar77 = *(float *)(*param_3 + iVar53 * 4);
        uVar67 = uVar39 & 0xfffffff;
        uVar28 = uVar67 | (uint)(fVar77 < fVar82) << 0x1f | (uint)(fVar77 == fVar82) << 0x1e;
        uVar39 = uVar28 | (uint)(NAN(fVar77) || NAN(fVar82)) << 0x1c;
        bVar12 = (byte)(uVar28 >> 0x18);
        fVar84 = BITCAST(float, uVar1);
        fVar73 = BITCAST(float, ((ulonglong)uVar1 >> 0x20));
        if (!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(uVar39 >> 0x1c) & 1)) break;
LAB_0008dbe0:
        iVar53 = iVar53 + 1;
        if (iVar53 == 0x168) goto LAB_0008ddb6;
      }
      uVar39 = uVar67;
      if (1.5 <= fVar77) goto LAB_0008dbe0;
      fVar78 = BITCAST(float, VCVT_S32_TO_F32(iVar53,(byte)(uVar67 >> 0x16) & 3));
      sincosf(fVar73 - (fVar78 * 3.1415927) / 180.0,&local_2e4,&local_2e8);
      fVar90 = fVar87 + BITCAST(float, _local_2e8) * fVar77;
      fVar78 = fVar84 + BITCAST(float, ((ulonglong)_local_2e8 >> 0x20)) * fVar77;
      fVar77 = roundf((fVar90 - fVar81) / fVar85);
      puVar74 = (undefined1 *)((undefined1 *)(int)fVar77);
      fVar77 = roundf(-(fVar78 - fVar86) / fVar85);
      puVar75 = (undefined1 *)((undefined1 *)(int)fVar77);
      if (puVar74 == (undefined1 *)0xffffffff) {
        puVar74 = (undefined1 *)((undefined1 *)0x0);
      }
      if (puVar74 == puVar27) {
        puVar74 = (undefined1 *)(puVar46);
      }
      if (puVar75 == (undefined1 *)0xffffffff) {
        puVar75 = (undefined1 *)((undefined1 *)0x0);
      }
      uVar28 = ~(uint)puVar74 >> 0x1f;
      if ((int)puVar27 <= (int)puVar74) {
        uVar28 = 0;
      }
      if (puVar75 == puVar48) {
        puVar75 = (undefined1 *)(puVar47);
      }
      uVar39 = uVar67;
      if (uVar28 == 0) goto LAB_0008dbe0;
      uVar28 = ~(uint)puVar75 >> 0x1f;
      if ((int)puVar48 <= (int)puVar75) {
        uVar28 = 0;
      }
      if (uVar28 == 0) goto LAB_0008dbe0;
      if (local_254[(int)(puVar74 + (int)puVar27 * (int)puVar75)] != 1) goto LAB_0008dbe0;
      fVar77 = BITCAST(float, VCVT_S32_TO_F32(fVar68,(byte)(uVar67 >> 0x16) & 3));
      puVar55 = (undefined1 *)((undefined1 *)(int)(fVar90 / fVar85 + fVar77));
      fVar77 = BITCAST(float, VCVT_S32_TO_F32(ppppppuVar3,(byte)(uVar67 >> 0x16) & 3));
      puVar29 = (undefined1 *)((undefined1 *)(int)(-fVar78 / fVar85 + fVar77));
      if (bVar2) {
        dVar71 = BITCAST(double, VCVT_S32_TO_F64((int)puVar29 - iVar83,(byte)(uVar67 >> 0x16) & 3));
        dVar69 = BITCAST(double, VCVT_S32_TO_F64((int)puVar55 - iVar25,(byte)(uVar67 >> 0x16) & 3));
        dVar69 = hypot(dVar69,dVar71);
        uVar39 = uVar67 & 0xfffffff;
        if ((double)fVar85 * dVar69 < 0.82) goto LAB_0008dbe0;
      }
      iVar32 = (int)*(short *)((int)local_368 + (int)(puVar74 + (int)puVar27 * (int)puVar75) * 2);
      if (iVar32 < 1) {
        iVar32 = 0;
        local_378 = (undefined1 *)((undefined1 *)0x0);
      }
      else {
        iVar32 = *(int *)((int)local_340 + iVar32 * 4);
        local_378 = (undefined1 *)((undefined1 *)VCVT_S32_TO_F32(iVar32,(byte)(uVar39 >> 0x16) & 3));
      }
      fVar77 = hypotf(local_23c - fVar90,local_238 - fVar78);
      uVar67 = uVar39 & 0xfffffff;
      uVar49 = uVar67 | (uint)(fVar77 == 0.5) << 0x1e;
      uVar39 = uVar49 | (uint)(0.5 <= fVar77) << 0x1d;
      if (!(bool)((byte)(uVar39 >> 0x1d) & 1) || SUB41(uVar49 >> 0x1e,0)) goto LAB_0008dbe0;
      if (iVar32 < iVar61) goto LAB_0008dbe0;
      iVar34 = (int)puVar55 - (int)puVar5;
      if (iVar34 < 0) {
        iVar34 = -iVar34;
      }
      iVar17 = (int)puVar29 - (int)puVar4;
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      fVar78 = BITCAST(float, VCVT_S32_TO_F32(iVar34 + iVar17,(byte)(uVar39 >> 0x16) & 3));
      fVar77 = (BITCAST(float, local_378) / fVar78) / fVar78;
      if (local_39c != (undefined4 *****)0x0) {
        if (local_37c == 0) {
          if (iVar32 <= local_348) {
            if (iVar32 == local_348) {
              uVar39 = uVar67;
              if (fVar78 < fVar70) goto LAB_0008dd92;
            }
            goto LAB_0008dbe0;
          }
        }
        else if ((iVar32 <= iVar61) ||
                (uVar67 = uVar67 | (uint)(fVar77 < fVar72) << 0x1f |
                          (uint)(fVar77 == fVar72) << 0x1e,
                uVar39 = uVar67 | (uint)(NAN(fVar77) || NAN(fVar72)) << 0x1c,
                bVar12 = (byte)(uVar67 >> 0x18),
                !(!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(uVar39 >> 0x1c) & 1)))) {
          local_39c = (undefined4 *****)((undefined4 *****)local_37c);
          goto LAB_0008dbe0;
        }
      }
LAB_0008dd92:
      local_398 = (undefined1 *)(puVar55);
      fVar72 = fVar77;
      fVar70 = fVar78;
      local_39c = (undefined4 *****)((undefined4 *****)uVar28);
      local_394 = (undefined1 *)(puVar29);
      local_348 = iVar32;
      if (iVar61 < iVar32) {
        local_37c = uVar28;
        goto LAB_0008dbe0;
      }
      iVar53 = iVar53 + 1;
    } while (iVar53 != 0x168);
LAB_0008ddb6:
    if (local_39c == (undefined4 *****)0x0) {
      ceres_24f8a8((undefined4 *)(auStack_2b8),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2372)
                  );
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b8)));
      std__operator(poVar15,"  find large obs in all ranges");
      ceres_24ff84((undefined4 *)(auStack_2b8));
      if (local_360 == (undefined1 *)0x0) {
        local_3a0 = (undefined1 *)(local_360);
      }
      else {
        local_3a0 = (undefined1 *)(operator_new((uint)local_360));
        memset(local_3a0,0,(size_t)local_360);
        if (0 < (int)local_360) {
          puVar22 = (ushort *)((ushort *)((int)local_368 + -2));
          puVar75 = (undefined1 *)(local_3a0);
          do {
            puVar22 = (ushort *)(puVar22 + 1);
            if (*puVar22 != 0) {
              uVar11 = 0xff;
              if (*(int *)((int)local_340 + (uint)*puVar22 * 4) < iVar61) {
                uVar11 = 0;
              }
              *puVar75 = uVar11;
            }
            puVar75 = (undefined1 *)(puVar75 + 1);
          } while (puVar75 != local_360 + (int)local_3a0);
        }
      }
      iVar53 = 0;
      do {
        while( true ) {
          fVar72 = *(float *)(*param_3 + iVar53 * 4);
          uVar39 = uVar39 & 0xfffffff;
          if (fVar88 < fVar72) break;
LAB_0008deac:
          iVar53 = iVar53 + 1;
          if (iVar53 == 0x168) goto LAB_0008dfe4;
        }
        fVar82 = BITCAST(float, VCVT_S32_TO_F32(iVar53,(byte)(uVar39 >> 0x16) & 3));
        sincosf(fVar73 - (fVar82 * 3.1415927) / 180.0,&local_2e4,&local_2e8);
        fVar77 = fVar87 + BITCAST(float, _local_2e8) * fVar72;
        fVar82 = fVar84 + BITCAST(float, ((ulonglong)_local_2e8 >> 0x20)) * fVar72;
        fVar72 = roundf((fVar77 - fVar81) / fVar85);
        puVar75 = (undefined1 *)((undefined1 *)(int)fVar72);
        fVar72 = roundf(-(fVar82 - fVar86) / fVar85);
        bVar66 = puVar75 == (undefined1 *)0x0;
        if (-1 < (int)puVar75) {
          bVar66 = puVar27 == puVar75;
        }
        if (bVar66 || (-1 >= (int)puVar75 || (int)puVar27 < (int)puVar75)) goto LAB_0008deac;
        puVar46 = (undefined1 *)((undefined1 *)(int)fVar72);
        bVar66 = puVar46 == (undefined1 *)0x0;
        if (-1 < (int)puVar46) {
          bVar66 = puVar48 == puVar46;
        }
        if (bVar66 || (-1 >= (int)puVar46 || (int)puVar48 < (int)puVar46)) goto LAB_0008deac;
        uVar67 = (uint)(local_254[(int)(puVar75 + (int)puVar46 * (int)puVar27)] == 1);
        if (local_3a0[(int)(puVar75 + (int)puVar46 * (int)puVar27)] == '\0') {
          uVar67 = 0;
        }
        if (uVar67 == 0) goto LAB_0008deac;
        fVar72 = BITCAST(float, VCVT_S32_TO_F32(fVar68,(byte)(uVar39 >> 0x16) & 3));
        fVar78 = BITCAST(float, VCVT_S32_TO_F32(ppppppuVar3,(byte)(uVar39 >> 0x16) & 3));
        puVar46 = (undefined1 *)((undefined1 *)(int)(fVar77 / fVar85 + fVar72));
        puVar75 = (undefined1 *)((undefined1 *)(int)(-fVar82 / fVar85 + fVar78));
        if (-1 >= iVar25 || -1 >= iVar83) {
LAB_0008de40:
          fVar72 = hypotf(local_23c - fVar77,local_238 - fVar82);
          uVar28 = uVar39 & 0xfffffff;
          uVar49 = uVar28 | (uint)(fVar72 == 0.5) << 0x1e;
          uVar39 = uVar49 | (uint)(0.5 <= fVar72) << 0x1d;
          if ((bool)((byte)(uVar39 >> 0x1d) & 1) && !SUB41(uVar49 >> 0x1e,0)) {
            iVar61 = (int)puVar46 - (int)puVar5;
            iVar32 = (int)puVar75 - (int)puVar4;
            if (iVar61 < 0) {
              iVar61 = -iVar61;
            }
            if (iVar32 < 0) {
              iVar32 = -iVar32;
            }
            fVar72 = BITCAST(float, VCVT_S32_TO_F32(iVar61 + iVar32,(byte)(uVar39 >> 0x16) & 3));
            if (local_39c == (undefined4 *****)0x0) {
              fVar70 = fVar72;
              local_39c = (undefined4 *****)((undefined4 *****)uVar67);
              local_398 = (undefined1 *)(puVar46);
              local_394 = (undefined1 *)(puVar75);
            }
            else {
              if (fVar70 <= fVar72) {
                puVar46 = (undefined1 *)(local_398);
                fVar72 = fVar70;
                puVar75 = (undefined1 *)(local_394);
              }
              uVar39 = uVar28;
              fVar70 = fVar72;
              local_398 = (undefined1 *)(puVar46);
              local_394 = (undefined1 *)(puVar75);
            }
          }
          goto LAB_0008deac;
        }
        dVar71 = BITCAST(double, VCVT_S32_TO_F64((int)puVar75 - iVar83,(byte)(uVar39 >> 0x16) & 3));
        dVar69 = BITCAST(double, VCVT_S32_TO_F64((int)puVar46 - iVar25,(byte)(uVar39 >> 0x16) & 3));
        dVar69 = hypot(dVar69,dVar71);
        uVar39 = uVar39 & 0xfffffff;
        if (0.82 <= (double)fVar85 * dVar69) goto LAB_0008de40;
        iVar53 = iVar53 + 1;
      } while (iVar53 != 0x168);
LAB_0008dfe4:
      if (local_3a0 != (undefined1 *)0x0) {
        operator_delete(local_3a0);
      }
    }
    FUN_0005e8c4((uint *)((uint *)local_1a8),(char *)("4"));
    FUN_000723e8((int *)((int *)&local_138),(undefined4 *)(local_1a8));
    if (local_1a8[0] != auStack_1a0) {
      operator_delete(local_1a8[0]);
    }
    if (local_39c == (undefined4 *****)0x0) {
      ceres_24f8a8((undefined4 *)(auStack_2b0),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x239d)
                  );
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b0)));
      std__operator(poVar15,"  find obs in prob gridmap");
      ceres_24ff84((undefined4 *)(auStack_2b0));
      if ((int)puVar58 <= (int)puVar6) {
        iVar61 = (int)puVar58 * (int)puVar36;
        iVar53 = (int)ppppppuVar3 - (int)puVar58;
        puVar75 = (undefined1 *)((undefined1 *)((int)puVar27 * ((int)puVar58 - (int)puVar35) - (int)pcVar42));
        do {
          if ((int)pcVar8 <= (int)puVar7) {
            bVar65 = -1 < (int)puVar58;
            bVar66 = puVar58 == (undefined1 *)0x0;
            if (bVar65) {
              bVar66 = puVar37 == puVar58;
            }
            puVar35 = (undefined1 *)(puVar37);
            if (!bVar66 && (bVar65 && (int)puVar58 <= (int)puVar37)) {
              puVar35 = (undefined1 *)((undefined1 *)0x1);
            }
            if (bVar66 || (!bVar65 || (int)puVar37 < (int)puVar58)) {
              puVar35 = (undefined1 *)((undefined1 *)0x0);
            }
            pcVar42 = (char *)(pcVar8);
            do {
              bVar66 = pcVar42 == (undefined1 *)0x0;
              if (-1 < (int)pcVar42) {
                bVar66 = puVar36 == pcVar42;
              }
              if (!bVar66 && (-1 < (int)pcVar42 && (int)pcVar42 <= (int)puVar36)) {
                if (puVar35 != (undefined1 *)0x0) {
                  bVar66 = (pcVar42 + *param_2)[iVar61] == 0x7f;
                  if ((byte)(pcVar42 + *param_2)[iVar61] < 0x80) {
                    bVar66 = local_254[(int)(pcVar42 + (int)puVar75)] == 1;
                  }
                  if (bVar66) {
                    if (bVar2) {
                      dVar71 = BITCAST(double, VCVT_S32_TO_F64((int)puVar58 - iVar83,
                                                           (byte)(uVar39 >> 0x16) & 3));
                      dVar69 = BITCAST(double, VCVT_S32_TO_F64((int)pcVar42 - iVar25,
                                                           (byte)(uVar39 >> 0x16) & 3));
                      dVar69 = hypot(dVar69,dVar71);
                      uVar39 = uVar39 & 0xfffffff;
                      if ((double)fVar85 * dVar69 < 0.82) goto LAB_0008e184;
                    }
                    dVar71 = BITCAST(double, VCVT_S32_TO_F64((int)puVar58 - (int)puVar4,
                                                         (byte)(uVar39 >> 0x16) & 3));
                    dVar69 = BITCAST(double, VCVT_S32_TO_F64((int)pcVar42 - (int)puVar5,
                                                         (byte)(uVar39 >> 0x16) & 3));
                    dVar69 = hypot(dVar69,dVar71);
                    fVar86 = BITCAST(float, VCVT_S32_TO_F32(iVar53,(byte)(uVar39 >> 0x16) & 3));
                    fVar81 = BITCAST(float, VCVT_S32_TO_F32((int)pcVar42 - BITCAST(int, fVar68),
                                                        (byte)(uVar39 >> 0x16) & 3));
                    fVar86 = hypotf(local_23c - fVar81 * fVar85,local_238 - fVar86 * fVar85);
                    uVar67 = uVar39 & 0xfffffff;
                    uVar28 = uVar67 | (uint)(fVar86 == 0.5) << 0x1e;
                    uVar39 = uVar28 | (uint)(0.5 <= fVar86) << 0x1d;
                    if ((bool)((byte)(uVar39 >> 0x1d) & 1) && !SUB41(uVar28 >> 0x1e,0)) {
                      fVar86 = (float)((double)fVar85 * dVar69);
                      if (local_39c == (undefined4 *****)0x0) {
                        local_39c = (undefined4 *****)((undefined4 *****)0x1);
                        fVar70 = fVar86;
                        local_398 = (undefined1 *)(pcVar42);
                        local_394 = (undefined1 *)(puVar58);
                      }
                      else {
                        if (fVar86 < fVar70) {
                          local_398 = (undefined1 *)(pcVar42);
                          fVar70 = fVar86;
                          local_394 = (undefined1 *)(puVar58);
                        }
                        uVar39 = uVar67;
                      }
                    }
                  }
                }
              }
LAB_0008e184:
              pcVar42 = (char *)(pcVar42 + 1);
            } while ((int)pcVar42 <= (int)puVar7);
          }
          puVar58 = (undefined1 *)(puVar58 + 1);
          iVar61 = iVar61 + (int)puVar36;
          puVar75 = (undefined1 *)(puVar75 + (int)puVar27);
          iVar53 = iVar53 + -1;
        } while ((int)puVar58 <= (int)puVar6);
      }
    }
    FUN_0005e8c4((uint *)((uint *)local_190),(char *)("5"));
    FUN_000723e8((int *)((int *)&local_138),(undefined4 *)(local_190));
    if (local_190[0] != auStack_188) {
      operator_delete(local_190[0]);
    }
    ceres_24f8a8((undefined4 *)(auStack_2a8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x23c1));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a8)));
    std____ostream_insert_char_std__char_traits_char
              (poVar15,"  find_large_and_near_obstacle, t=",0x22);
    FUN_00029584((uint *)((uint *)&local_178),(int *)((int *)&local_138));
    std____ostream_insert_char_std__char_traits_char(poVar15,(char *)local_178,local_174);
    if (local_178 != &local_170) {
      operator_delete(local_178);
    }
    ceres_24ff84((undefined4 *)(auStack_2a8));
    if (local_39c == (undefined4 *****)0x0) {
      ceres_24f8a8((undefined4 *)(auStack_2a0),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x23c4)
                  );
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a0)));
      std__operator(poVar15,"  no obstacle");
      uVar43 = 0xffffffff;
      ceres_24ff84((undefined4 *)(auStack_2a0));
    }
    else {
      local_2dc = BITCAST(float, VCVT_S32_TO_F32((int)local_398 - BITCAST(int, fVar68),(byte)(uVar39 >> 0x16) & 3
                                            ));
      fVar80 = fVar89 + fVar80;
      fVar76 = fVar79 - fVar76;
      local_2dc = local_2dc * fVar85;
      local_2d8[0] = BITCAST(float, VCVT_S32_TO_F32((int)ppppppuVar3 - (int)local_394,
                                                (byte)(uVar39 >> 0x16) & 3));
      local_2d8[0] = local_2d8[0] * fVar85;
      if (((local_2dc < fVar89) || (fVar80 <= local_2dc)) || (local_2d8[0] < fVar76)) {
LAB_0008e29e:
        if ((fVar89 <= local_2dc) && (fVar89 = local_2dc, fVar80 < local_2dc)) {
          fVar89 = fVar80;
        }
        if (fVar76 <= local_2d8[0]) {
          if (local_2d8[0] <= fVar79) {
            fVar76 = local_2d8[0];
          }
          else {
            fVar76 = fVar79;
          }
        }
        ceres_24f8a8((undefined4 *)(auStack_298),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x23cc));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_298)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"  clamp(",8);
        poVar15 = (ostream *)(std__ostream___M_insert_double((double)local_2dc));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_double(BITCAST(double, local_2d8[0])));
        std____ostream_insert_char_std__char_traits_char(poVar15,")->(",4);
        poVar15 = (ostream *)(std__ostream___M_insert_double((double)fVar89));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_double((double)fVar76));
        std__operator(poVar15,")");
        ceres_24ff84((undefined4 *)(auStack_298));
        local_2dc = fVar89;
        local_2d8[0] = fVar76;
      }
      else if (fVar79 <= local_2d8[0]) goto LAB_0008e29e;
      FUN_0007548c((int *)(param_5),(undefined4 *)(&local_2dc));
      FUN_0007548c((int *)(param_5),(undefined4 *)(local_2d8));
      ceres_24f8a8((undefined4 *)(auStack_290),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x23d2)
                  );
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_290)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"  get near obstacle ",0x14);
      poVar15 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_5));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      std__ostream___M_insert_double((double)*(float *)(*param_5 + 4));
      uVar43 = 0;
      ceres_24ff84((undefined4 *)(auStack_290));
    }
    if (local_248 != (void *)0x0) {
      operator_delete(local_248);
    }
    if (local_148 != (void *)0x0) {
      operator_delete(local_148);
    }
    if (local_254 != (byte *)0x0) {
      operator_delete(local_254);
    }
    if (local_368 != (undefined4 *****)0x0) {
      operator_delete(local_368);
    }
    if (local_340 != (void *)0x0) {
      operator_delete(local_340);
    }
  }
  if (local_208 != (undefined4 ******)0x0) {
    local_a0 = (undefined4 ******)(local_208);
    if (local_210 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_function_call();
    }
    (*local_20c)(&local_218,&local_a0);
  }
  local_208 = (undefined4 ******)((undefined4 ******)0x0);
  if (local_210 != (code *)0x0) {
    (*local_210)(&local_218,&local_218,3);
  }
  FUN_00050150((int)((int)local_d8));
  FUN_00050150((int)((int)local_110));
  if (local_260 != (byte *)0x0) {
    operator_delete(local_260);
  }
  if (local_26c != (void *)0x0) {
    operator_delete(local_26c);
  }
  if (local_278 != (void *)0x0) {
    operator_delete(local_278);
  }
  pvVar56 = (void *)(local_128);
  if (local_12c != local_128) {
    pvVar52 = (void *)((void *)((int)local_12c + 8));
    pvVar54 = (void *)(local_12c);
    do {
      if (pvVar52 != *(void **)((int)pvVar52 + -8)) {
        operator_delete(*(void **)((int)pvVar52 + -8));
      }
      pvVar54 = (void *)((void *)((int)pvVar54 + 0x18));
      pvVar52 = (void *)((void *)((int)pvVar52 + 0x18));
    } while (pvVar56 != pvVar54);
    pvVar56 = (void *)(local_12c);
  }
  if (pvVar56 != (void *)0x0) {
    operator_delete(pvVar56);
  }
  if (local_138 != (void *)0x0) {
    operator_delete(local_138);
  }
LAB_0008e4c2:
  return uVar43;
}

