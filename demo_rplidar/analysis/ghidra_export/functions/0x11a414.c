
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0011a414(byte *param_1,int *param_2,float *param_3,float *param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  float ******ppppppfVar3;
  float ******ppppppfVar4;
  float ******ppppppfVar5;
  float ******ppppppfVar6;
  float ******ppppppfVar7;
  bool bVar8;
  ostream *poVar9;
  byte *__s;
  int iVar10;
  int *piVar11;
  int *piVar12;
  float ******ppppppfVar13;
  byte *pbVar14;
  void *pvVar15;
  void *pvVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  float ******ppppppfVar20;
  uint uVar21;
  char *pcVar22;
  undefined4 uVar23;
  float fVar24;
  byte *pbVar25;
  byte *pbVar26;
  float ******ppppppfVar27;
  undefined4 *puVar28;
  uint uVar29;
  int *piVar30;
  float *pfVar31;
  float fVar32;
  float *****pppppfVar33;
  char cVar34;
  float ******ppppppfVar35;
  int iVar36;
  float ******ppppppfVar37;
  byte *pbVar38;
  float ******ppppppfVar39;
  byte *pbVar40;
  float *pfVar41;
  float *****pppppfVar42;
  uint uVar43;
  undefined4 *puVar44;
  float *pfVar45;
  float *****pppppfVar46;
  uint uVar47;
  float *****pppppfVar48;
  int iVar49;
  float *****pppppfVar50;
  int iVar51;
  uint uVar52;
  float *****pppppfVar53;
  int iVar54;
  float *****pppppfVar55;
  undefined1 *puVar56;
  float *****pppppfVar57;
  float *****pppppfVar58;
  int iVar59;
  int iVar60;
  bool bVar61;
  uint in_fpscr;
  float fVar62;
  float fVar63;
  float *****pppppfVar64;
  float fVar65;
  float fVar66;
  float *****pppppfVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float ******local_378;
  float *****local_374;
  float *****local_370;
  uint local_36c;
  byte *local_360;
  byte *local_358;
  byte *local_354;
  float *****local_338;
  int local_334;
  byte *local_330;
  float ******local_314;
  int local_30c;
  int local_308;
  int local_2d4;
  float ******local_2b8;
  float ******local_2b4;
  int local_2b0;
  int local_2ac;
  byte *local_2a8;
  int local_2a4;
  float *****local_2a0;
  undefined4 auStack_29c [2];
  undefined4 auStack_294 [2];
  undefined4 auStack_28c [2];
  undefined4 *local_284;
  undefined4 *local_280;
  undefined4 *local_27c;
  void *local_278;
  void *local_274;
  void *local_270;
  void *local_26c;
  byte *local_260;
  byte *local_25c;
  byte *local_258;
  undefined1 *local_254 [2];
  undefined1 auStack_24c [16];
  undefined1 *local_23c [2];
  undefined1 auStack_234 [16];
  undefined1 *local_224 [2];
  undefined1 auStack_21c [16];
  undefined1 *local_20c [2];
  undefined1 auStack_204 [16];
  undefined1 *local_1f4 [2];
  undefined1 auStack_1ec [16];
  undefined1 *local_1dc [2];
  undefined1 auStack_1d4 [16];
  undefined1 *local_1c4 [2];
  undefined1 auStack_1bc [16];
  undefined1 *local_1ac [2];
  undefined1 auStack_1a4 [16];
  undefined1 *local_194 [2];
  undefined1 auStack_18c [16];
  char *local_17c;
  int iStack_178;
  char acStack_174 [16];
  undefined1 *local_164 [2];
  undefined1 auStack_15c [24];
  void **local_144;
  float ******local_140;
  int *local_13c;
  float ******local_138;
  float ******local_134;
  byte **local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  undefined4 local_120;
  float ******local_11c;
  float ******local_118;
  byte *local_114;
  byte *local_10c;
  int aiStack_108 [11];
  float ******local_dc;
  float ******local_d8;
  float ******local_d4;
  float ******local_d0;
  float ******local_cc;
  int local_c8;
  float ******local_c4;
  float ******local_c0;
  float ******local_bc;
  int local_b8;
  float ******local_b4;
  float ******local_b0;
  float ******local_ac;
  float ******local_a8;
  float ******local_a4;
  int local_a0;
  float ******local_9c;
  float ******local_98;
  float ******local_94;
  int local_90;
  float ******local_8c;
  float ******local_88;
  float ******local_84;
  float ******local_80;
  float ******local_7c;
  float ******local_78;
  float ******local_74;
  float ******local_70;
  float ******local_6c;
  float ******local_68;
  float ******local_64;
  float ******local_60;
  float ******local_5c;
  float ******local_58;
  float ******local_54;
  float ******local_50;
  float ******local_4c;
  float ******local_48;
  float ******local_44;
  float ******local_40;
  
  ceres_24f8a8((undefined4 *)(&local_64),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x18c7));
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
  std____ostream_insert_char_std__char_traits_char
            (poVar9,"DynamicCleaning::get_next_region(room=",0x26);
  poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,*(int *)(param_1 + 0xc)));
  std__operator(poVar9,")");
  ceres_24ff84((undefined4 *)(&local_64));
  FUN_001019b8((uint *)((uint *)&local_64),(char *)(" begin:"));
  FUN_0004ad6c((undefined4 *)(&local_64));
  if ((float *******)local_64 != &local_5c) {
    operator_delete(local_64);
  }
  FUN_000b1878((undefined4 *)(aiStack_108));
  bVar8 = FUN_0004be1c();
  if (bVar8) {
    FUN_0004d808((uint *)((uint *)local_254));
    FUN_0004bec4((uint *)((uint *)local_23c));
    FUN_0002c208((int *)((int *)&local_64),(char *)((char *)local_254),(uint *)((uint *)local_23c));
    if (local_23c[0] != auStack_234) {
      operator_delete(local_23c[0]);
    }
    if (local_254[0] != auStack_24c) {
      operator_delete(local_254[0]);
    }
    local_b4 = (float ******)((float ******)0x0);
    FUN_00101b94((undefined4 *)(&local_8c),(undefined4 *)(&local_b4));
    *local_8c = (float *****)(BITCAST(float *****, *param_3));
    local_8c[1] = (float *****)(BITCAST(float *****, param_3[1]));
    FUN_00069ad0((uint *)((uint *)local_224),(undefined4 *)(&local_64),(char *)(".dyn"));
    FUN_001073d0((byte *)(param_1),(undefined4 *)(local_224),(int)(0));
    if (local_224[0] != auStack_21c) {
      operator_delete(local_224[0]);
    }
    FUN_00069ad0((uint *)((uint *)local_20c),(undefined4 *)(&local_64),(char *)(".nex"));
    FUN_0014dc64((undefined4 *)(local_20c),(int *)(param_2),(int *)((int *)&local_8c));
    if (local_20c[0] != auStack_204) {
      operator_delete(local_20c[0]);
    }
    if (local_8c != (float ******)0x0) {
      operator_delete(local_8c);
    }
    if ((float *******)local_64 != &local_5c) {
      operator_delete(local_64);
    }
  }
  ppppppfVar27 = (float ******)((float ******)param_2[0xd]);
  if ((ppppppfVar27 == (float ******)0x0) ||
     (ppppppfVar35 = (float ******)((float ******)param_2[0xe]), ppppppfVar35 == (float ******)0x0)) {
    ceres_24f8a8((undefined4 *)(auStack_29c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x18df));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_29c)));
    std__operator(poVar9," size fail");
    uVar23 = 0;
    ceres_24ff84((undefined4 *)(auStack_29c));
    goto LAB_0011a96a;
  }
  fVar69 = BITCAST(float, param_2[0xf]);
  fVar66 = BITCAST(float, VCVT_S32_TO_F32((int)ppppppfVar35 + -1,(byte)(in_fpscr >> 0x16) & 3));
  local_2ac = (int)(fVar66 - BITCAST(float, param_2[0xc]));
  local_2b0 = (int)BITCAST(float, param_2[0xb]);
  fVar66 = BITCAST(float, VCVT_S32_TO_F32(local_2ac,(byte)(in_fpscr >> 0x16) & 3));
  fVar62 = BITCAST(float, VCVT_S32_TO_F32(local_2b0,(byte)(in_fpscr >> 0x16) & 3));
  pppppfVar67 = (float *****)((float *****)(int)(*param_3 / fVar69 + fVar62));
  iVar59 = *param_2;
  pppppfVar64 = (float *****)((float *****)(int)(-param_3[1] / fVar69 + fVar66));
  iVar54 = param_2[3];
  local_2b8 = (float ******)(ppppppfVar27);
  local_2b4 = (float ******)(ppppppfVar35);
  __s = (byte *)(operator_new((int)ppppppfVar35 * (int)ppppppfVar27));
  memset(__s,0,(int)ppppppfVar35 * (int)ppppppfVar27);
  local_2a8 = (byte *)(__s);
  iVar10 = FUN_0004bc04();
  FUN_001019b8((uint *)((uint *)local_1f4),(char *)("1"));
  FUN_000723e8((int *)(aiStack_108),(undefined4 *)(local_1f4));
  if (local_1f4[0] != auStack_1ec) {
    operator_delete(local_1f4[0]);
  }
  fVar66 = FUN_000a2ae0();
  fVar66 = fVar66 / 2000.0;
  fVar70 = fVar66 / *(float *)(param_1 + 4);
  fVar62 = ceilf(fVar70 + 1.0);
  local_2a4 = (int)fVar62;
  fVar62 = truncf(fVar70 * fVar70 + 0.5);
  local_2a0 = (float *****)((float *****)(int)fVar62);
  local_284 = (undefined4 *)((undefined4 *)0x0);
  local_280 = (undefined4 *)((undefined4 *)0x0);
  local_27c = (undefined4 *)((undefined4 *)0x0);
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x39c)));
  iVar36 = *(int *)(param_1 + 0x398);
  if (0 < iVar36) {
    iVar51 = 0;
    iVar49 = 0;
    iVar60 = *(int *)(param_1 + 0x394);
    do {
      if (0 < iVar60) {
        iVar36 = 0;
        do {
          ppppppfVar27 = (float ******)((float ******)(*(int *)(param_1 + 0x38c) + iVar36 + local_2b0));
          if (-1 < (int)ppppppfVar27) {
            ppppppfVar35 = (float ******)((float ******)(local_2ac - (*(int *)(param_1 + 0x390) + iVar51)));
            uVar18 = ~(uint)ppppppfVar35 >> 0x1f;
            if ((int)local_2b8 <= (int)ppppppfVar27) {
              uVar18 = 0;
            }
            if (uVar18 != 0) {
              if ((int)ppppppfVar35 < (int)local_2b4) {
                iVar19 = *(int *)(param_1 + 0x380);
                bVar17 = *(byte *)(iVar19 + iVar49);
                if ((bVar17 & 4) != 0) {
                  ppppppfVar20 = (float ******)((float ******)
                                 ((int)local_2b8 * (int)ppppppfVar35 + (int)ppppppfVar27));
                  local_2a8[(int)ppppppfVar20] = local_2a8[(int)ppppppfVar20] | 4;
                  bVar17 = *(byte *)(iVar19 + iVar49);
                }
                if ((bVar17 & 8) != 0) {
                  local_64 = (float ******)(ppppppfVar27);
                  local_60 = (float ******)(ppppppfVar35);
                  if (local_280 == local_27c) {
                    FUN_0010ef60((undefined4 *)(&local_284),(undefined4 *)(&local_64));
                    iVar60 = *(int *)(param_1 + 0x394);
                  }
                  else {
                    if (local_280 != (undefined4 *)0x0) {
                      *local_280 = ppppppfVar27;
                      local_280[1] = ppppppfVar35;
                    }
                    local_280 = (undefined4 *)(local_280 + 2);
                  }
                }
              }
            }
          }
          iVar36 = iVar36 + 1;
          iVar49 = iVar49 + 1;
        } while (iVar36 < iVar60);
        iVar36 = *(int *)(param_1 + 0x398);
      }
      iVar51 = iVar51 + 1;
    } while (iVar51 < iVar36);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  ppppppfVar35 = (float ******)(local_2b4);
  ppppppfVar27 = (float ******)(local_2b8);
  if (local_280 != local_284) {
    uVar18 = (int)local_2b4 * (int)local_2b8;
    if (uVar18 == 0) {
      pvVar15 = (void *)((void *)0x0);
      local_378 = (float ******)((void *)0x0);
    }
    else {
      pvVar15 = (void *)(operator_new(uVar18));
      local_378 = (float ******)((float ******)((int)pvVar15 + uVar18));
      memset(pvVar15,0,uVar18);
      if (0 < (int)uVar18) {
        pbVar40 = (byte *)((byte *)(iVar59 + -1));
        pcVar22 = (char *)((char *)((int)pvVar15 + -1));
        pbVar38 = (byte *)(local_2a8);
        do {
          pbVar40 = (byte *)(pbVar40 + 1);
          pbVar25 = (byte *)(pbVar38 + 1);
          if (*pbVar40 < 0x81) {
            cVar34 = -1;
          }
          else {
            cVar34 = (char)((int)((uint)*pbVar38 << 0x1d) >> 0x1f);
          }
          pcVar22 = (char *)(pcVar22 + 1);
          *pcVar22 = cVar34;
          pbVar38 = (byte *)(pbVar25);
        } while (local_2a8 + uVar18 != pbVar25);
      }
    }
    local_64 = (float ******)((float ******)param_2[0xf]);
    local_8c = (float ******)((float ******)CONCAT31(local_8c._1_3_,0xff));
    local_60 = (float ******)(BITCAST(float ******, (1.0 / BITCAST(float, local_64))));
    local_48 = (float ******)(local_378);
    local_44 = (float ******)(local_378);
    local_b4 = (float ******)((float ******)CONCAT31(local_b4._1_3_,0xff));
    local_5c = (float ******)((float ******)0x0);
    local_58 = (float ******)((float ******)0x0);
    local_54 = (float ******)(ppppppfVar27);
    local_50 = (float ******)(ppppppfVar35);
    local_4c = (float ******)(pvVar15);
    FUN_001138e4(fVar69 + fVar69,(int)((int)&local_64),(char *)((char *)&local_b4),(undefined1 *)((undefined1 *)&local_8c));
    ppppppfVar3 = (float ******)(local_44);
    ppppppfVar13 = (float ******)(local_48);
    ppppppfVar20 = (float ******)(local_4c);
    puVar2 = (undefined4 *)(local_280);
    local_4c = (float ******)((float ******)0x0);
    local_48 = (float ******)((float ******)0x0);
    local_44 = (float ******)((float ******)0x0);
    if (local_284 != local_280) {
      puVar44 = (undefined4 *)(local_284 + 0xc);
      do {
        while( true ) {
          ppppppfVar37 = (float ******)((float ******)puVar44[-0xc]);
          uVar21 = puVar44[-0xb];
          HintPreloadData(puVar44);
          bVar61 = -1 < (int)ppppppfVar37;
          bVar8 = ppppppfVar37 == (float ******)0x0;
          if (bVar61) {
            bVar8 = ppppppfVar27 == ppppppfVar37;
          }
          puVar28 = (undefined4 *)(puVar2);
          if (!bVar8 && (bVar61 && (int)ppppppfVar37 <= (int)ppppppfVar27)) {
            puVar28 = (undefined4 *)((undefined4 *)0x1);
          }
          if (bVar8 || (!bVar61 || (int)ppppppfVar27 < (int)ppppppfVar37)) {
            puVar28 = (undefined4 *)((undefined4 *)0x0);
          }
          if ((int)uVar21 < 0) {
            uVar29 = 0;
          }
          else {
            uVar29 = (uint)puVar28 & 1;
          }
          if ((int)ppppppfVar35 <= (int)uVar21) {
            uVar29 = 0;
          }
          if ((uVar29 != 0) &&
             (*(char *)((int)((int)ppppppfVar27 * uVar21 + (int)ppppppfVar20) + (int)ppppppfVar37)
              == '\0')) break;
          puVar28 = (undefined4 *)(puVar44 + -10);
          puVar44 = (undefined4 *)(puVar44 + 2);
          if (puVar2 == puVar28) goto LAB_0011a7de;
        }
        FUN_00096e84((int)((int)ppppppfVar20),(int)((int)ppppppfVar27),(int)((int)ppppppfVar35),(uint)((uint)ppppppfVar37),(uint)(uVar21)
                     ,(char)('\0'),(char)(-0x80));
        puVar28 = (undefined4 *)(puVar44 + -10);
        puVar44 = (undefined4 *)(puVar44 + 2);
      } while (puVar2 != puVar28);
    }
LAB_0011a7de:
    ppppppfVar39 = (float ******)(local_44);
    ppppppfVar37 = (float ******)(local_48);
    ppppppfVar27 = (float ******)(local_4c);
    local_b4 = (float ******)((float ******)CONCAT31(local_b4._1_3_,0x80));
    local_8c = (float ******)((float ******)CONCAT31(local_8c._1_3_,0x80));
    local_4c = (float ******)(ppppppfVar20);
    local_48 = (float ******)(ppppppfVar13);
    local_44 = (float ******)(ppppppfVar3);
    FUN_001138e4(fVar66,(int)((int)&local_64),(char *)((char *)&local_b4),(undefined1 *)((undefined1 *)&local_8c));
    ppppppfVar35 = (float ******)(local_4c);
    if (0 < (int)uVar18) {
      pcVar22 = (char *)((char *)((int)local_4c + -1));
      pbVar40 = (byte *)(local_2a8);
      do {
        pcVar22 = (char *)(pcVar22 + 1);
        pbVar38 = (byte *)(pbVar40 + 1);
        if (*pcVar22 == -0x80) {
          *pbVar40 = *pbVar40 | 0x21;
        }
        pbVar40 = (byte *)(pbVar38);
      } while (local_2a8 + uVar18 != pbVar38);
    }
    local_4c = (float ******)(ppppppfVar27);
    local_48 = (float ******)(ppppppfVar37);
    local_44 = (float ******)(ppppppfVar39);
    if (ppppppfVar27 != (float ******)0x0) {
      operator_delete(ppppppfVar27);
    }
    if (ppppppfVar35 != (void *)0x0) {
      operator_delete(ppppppfVar35);
    }
  }
  FUN_001019b8((uint *)((uint *)local_1dc),(char *)("2"));
  FUN_000723e8((int *)(aiStack_108),(undefined4 *)(local_1dc));
  if (local_1dc[0] != auStack_1d4) {
    operator_delete(local_1dc[0]);
  }
  ppppppfVar35 = (float ******)(local_2b4);
  ppppppfVar27 = (float ******)(local_2b8);
  local_278 = (void *)((void *)0x0);
  local_274 = (void *)((void *)0x0);
  local_270 = (void *)((void *)0x0);
  uVar18 = (int)local_2b4 * (int)local_2b8;
  if (uVar18 == 0) {
    local_274 = (void *)((void *)0x0);
    if (0 < (int)local_2b4) goto LAB_0011a88e;
    local_26c = (void *)((void *)0x0);
  }
  else {
    local_278 = (void *)(operator_new(uVar18));
    pvVar15 = (void *)((void *)((int)local_278 + uVar18));
    local_270 = (void *)(pvVar15);
    memset(local_278,0,uVar18);
    local_274 = (void *)(pvVar15);
    if (0 < (int)ppppppfVar35) {
LAB_0011a88e:
      iVar36 = 0;
      do {
        if (0 < (int)ppppppfVar27) {
          iVar49 = iVar36 * (int)ppppppfVar27;
          iVar51 = 0;
LAB_0011a8b8:
          do {
            iVar19 = local_2ac;
            iVar60 = local_2b0;
            if ((0x7f < *(byte *)(iVar59 + iVar49 + iVar51)) &&
               ((*(byte *)(iVar54 + iVar49 + iVar51) & 10) == 0)) {
              DataMemoryBarrier(0x1b);
              uVar18 = DAT_00480c40 & 1;
              if (((DAT_00480c40 & 1) == 0) &&
                 (iVar49 = __cxa_guard_acquire(&DAT_00480c40), iVar49 != 0)) {
                DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
                DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
                DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
                DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
                DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
                DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
                DAT_00480cb1 = (undefined1)uVar18;
                DAT_00480c44 = uVar18;
                DAT_00480c48 = uVar18;
                DAT_00480c4c = uVar18;
                DAT_00480c50 = uVar18;
                DAT_00480c54 = uVar18;
                DAT_00480c58 = uVar18;
                (*(uint *)&DAT_00480c60) = uVar18;
                DAT_00480c64 = uVar18;
                DAT_00480c70 = uVar18;
                (*(uint *)&DAT_00480c78) = uVar18;
                DAT_00480c7c = uVar18;
                DAT_00480c88 = uVar18;
                (*(uint *)&DAT_00480c90) = uVar18;
                DAT_00480c94 = uVar18;
                DAT_00480ca0 = uVar18;
                DAT_00480cbc = uVar18;
                DAT_00480ccc = uVar18;
                DAT_00480cd4 = uVar18;
                DAT_00480cd8 = uVar18;
                DAT_00480cdc = uVar18;
                DAT_00480ce0 = uVar18;
                DAT_00480ce4 = uVar18;
                DAT_00480ce8 = uVar18;
                DAT_00480cfc = DAT_00480cb1;
                DAT_00480d00 = uVar18;
                DAT_00480d04 = uVar18;
                DAT_00480d08 = uVar18;
                __cxa_guard_release(&DAT_00480c40);
                __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
              }
              iVar49 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)(iVar51 - iVar60),(int)(iVar19 - iVar36));
              ppppppfVar27 = (float ******)(local_2b8);
              if (iVar49 == 0) {
                iVar49 = iVar36 * (int)local_2b8;
                iVar60 = iVar49 + iVar51;
                iVar51 = iVar51 + 1;
                *(undefined1 *)((int)local_278 + iVar60) = 0;
                if ((int)local_2b8 <= iVar51) break;
                goto LAB_0011a8b8;
              }
              iVar49 = iVar36 * (int)local_2b8;
            }
            iVar60 = iVar49 + iVar51;
            iVar51 = iVar51 + 1;
            *(undefined1 *)(iVar60 + (int)local_278) = 0xff;
          } while (iVar51 < (int)ppppppfVar27);
          ppppppfVar35 = (float ******)(local_2b4);
        }
        iVar36 = iVar36 + 1;
      } while (iVar36 < (int)ppppppfVar35);
      uVar18 = (int)ppppppfVar27 * (int)ppppppfVar35;
      local_26c = (void *)((void *)0x0);
      if (uVar18 == 0) goto LAB_0011a9d6;
    }
    if ((int)uVar18 < 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_26c = (void *)(operator_new(uVar18 << 1));
    memset(local_26c,0xff,uVar18 << 1);
  }
LAB_0011a9d6:
  piVar11 = (int *)(operator_new(0x20));
  *piVar11 = 0;
  piVar11[1] = -1;
  piVar11[2] = -1;
  piVar11[3] = 0;
  piVar11[4] = 1;
  piVar11[5] = 0;
  piVar11[6] = 0;
  piVar11[7] = 1;
  piVar12 = (int *)(operator_new(0x20));
  local_b4 = (float ******)((float ******)0x0);
  local_b0 = (float ******)((float ******)0x0);
  local_ac = (float ******)((float ******)0x0);
  *piVar12 = -1;
  piVar12[1] = -1;
  piVar12[2] = 1;
  piVar12[3] = -1;
  local_a8 = (float ******)((float ******)0x0);
  local_a4 = (float ******)((float ******)0x0);
  piVar12[4] = -1;
  piVar12[5] = 1;
  piVar12[6] = 1;
  piVar12[7] = 1;
  local_a0 = 0;
  local_9c = (float ******)((float ******)0x0);
  local_98 = (float ******)((float ******)0x0);
  local_94 = (float ******)((float ******)0x0);
  local_90 = 0;
  FUN_00101bcc((undefined4 *)(&local_b4));
  local_dc = (float ******)((float ******)0x0);
  local_d8 = (float ******)((float ******)0x0);
  local_d4 = (float ******)((float ******)0x0);
  local_d0 = (float ******)((float ******)0x0);
  local_cc = (float ******)((float ******)0x0);
  local_c8 = 0;
  local_c4 = (float ******)((float ******)0x0);
  local_c0 = (float ******)((float ******)0x0);
  local_bc = (float ******)((float ******)0x0);
  local_b8 = 0;
  FUN_00101bcc((undefined4 *)(&local_dc));
  iVar59 = local_90;
  ppppppfVar4 = (float ******)(local_94);
  ppppppfVar39 = (float ******)(local_98);
  ppppppfVar37 = (float ******)(local_9c);
  ppppppfVar3 = (float ******)(local_a4);
  ppppppfVar13 = (float ******)(local_a8);
  ppppppfVar20 = (float ******)(local_ac);
  ppppppfVar35 = (float ******)(local_b0);
  ppppppfVar27 = (float ******)(local_b4);
  iVar54 = local_c8;
  if (local_b4 != (float ******)0x0) {
    local_a4 = (float ******)(local_cc);
    local_ac = (float ******)(local_d4);
    local_a8 = (float ******)(local_d0);
    local_d4 = (float ******)(ppppppfVar20);
    local_d0 = (float ******)(ppppppfVar13);
    local_cc = (float ******)(ppppppfVar3);
    local_c8 = local_a0;
    local_a0 = iVar54;
    local_9c = (float ******)(local_c4);
    local_98 = (float ******)(local_c0);
    local_90 = local_b8;
    local_94 = (float ******)(local_bc);
    local_c4 = (float ******)(ppppppfVar37);
    local_c0 = (float ******)(ppppppfVar39);
    local_bc = (float ******)(ppppppfVar4);
    local_b8 = iVar59;
    local_b4 = (float ******)(local_dc);
    local_dc = (float ******)(ppppppfVar27);
    local_b0 = (float ******)(local_d8);
    local_d8 = (float ******)(ppppppfVar35);
  }
  FUN_00109fe8((int *)((int *)&local_b4));
  if (local_c4 == local_bc + -2) {
    if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
      FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
    }
    iVar54 = local_b8;
    pvVar15 = (void *)(operator_new(0x200));
    *(void **)(iVar54 + 4) = (void *)(pvVar15);
    if (local_c4 != (float ******)0x0) {
      *local_c4 = (float *****)(pppppfVar67);
      local_c4[1] = (float *****)(pppppfVar64);
    }
    local_c4 = (float ******)(*(float *******)(local_b8 + 4));
    local_b8 = local_b8 + 4;
    local_bc = (float ******)(local_c4 + 0x80);
    local_c0 = (float ******)(local_c4);
  }
  else {
    if (local_c4 != (float ******)0x0) {
      *local_c4 = (float *****)(pppppfVar67);
      local_c4[1] = (float *****)(pppppfVar64);
    }
    local_c4 = (float ******)(local_c4 + 2);
  }
  ppppppfVar27 = (float ******)(local_2b8);
  *(undefined2 *)((int)local_26c + (int)((int)local_2b8 * (int)pppppfVar64 + (int)pppppfVar67) * 2)
       = 0;
  ppppppfVar35 = (float ******)(local_c4);
LAB_0011aaec:
  if (local_d4 != ppppppfVar35) {
    while( true ) {
      pppppfVar55 = (float *****)(*local_d4);
      pppppfVar57 = (float *****)(local_d4[1]);
      if (local_d4 == local_cc + -2) {
        operator_delete(local_d0);
        local_d4 = (float ******)(*(float *******)(local_c8 + 4));
        local_c8 = local_c8 + 4;
        local_cc = (float ******)(local_d4 + 0x80);
        ppppppfVar35 = (float ******)(local_c4);
        local_d0 = (float ******)(local_d4);
      }
      else {
        local_d4 = (float ******)(local_d4 + 2);
      }
      pvVar15 = (void *)(local_26c);
      ppppppfVar20 = (float ******)((float ******)(*piVar11 + (int)pppppfVar55));
      bVar8 = ppppppfVar20 == (float ******)0x0;
      if (-1 < (int)ppppppfVar20) {
        bVar8 = ppppppfVar27 == ppppppfVar20;
      }
      uVar18 = (uint)*(ushort *)
                      ((int)local_26c +
                      (int)((int)ppppppfVar27 * (int)pppppfVar57 + (int)pppppfVar55) * 2);
      pppppfVar50 = (float *****)((float *****)(piVar11[1] + (int)pppppfVar57));
      uVar21 = uVar18 + 1;
      uVar1 = (undefined2)uVar21;
      if (-1 < (int)pppppfVar50 &&
          (!bVar8 && (-1 < (int)ppppppfVar20 && (int)ppppppfVar20 <= (int)ppppppfVar27))) {
        if ((int)pppppfVar50 < (int)local_2b4) {
          ppppppfVar13 = (float ******)((float ******)((int)pppppfVar50 * (int)ppppppfVar27 + (int)ppppppfVar20));
          if (uVar21 < *(ushort *)((int)local_26c + (int)ppppppfVar13 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar13) == '\0') {
              *(undefined2 *)((int)local_26c + (int)ppppppfVar13 * 2) = uVar1;
              if (ppppppfVar35 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
                }
                iVar54 = local_b8;
                pvVar16 = (void *)(operator_new(0x200));
                *(void **)(iVar54 + 4) = (void *)(pvVar16);
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)((float *****)ppppppfVar20);
                  local_c4[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(*(float *******)(local_b8 + 4));
                local_b8 = local_b8 + 4;
                local_bc = (float ******)(ppppppfVar35 + 0x80);
                local_c4 = (float ******)(ppppppfVar35);
                local_c0 = (float ******)(ppppppfVar35);
              }
              else {
                if (ppppppfVar35 != (float ******)0x0) {
                  *ppppppfVar35 = (float *****)((float *****)ppppppfVar20);
                  ppppppfVar35[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(ppppppfVar35 + 2);
                local_c4 = (float ******)(ppppppfVar35);
              }
            }
          }
        }
      }
      ppppppfVar20 = (float ******)((float ******)(piVar11[2] + (int)pppppfVar55));
      bVar61 = -1 < (int)ppppppfVar20;
      bVar8 = ppppppfVar20 == (float ******)0x0;
      if (bVar61) {
        bVar8 = ppppppfVar27 == ppppppfVar20;
      }
      pppppfVar50 = (float *****)((float *****)(piVar11[3] + (int)pppppfVar57));
      piVar30 = (int *)(piVar11);
      if (!bVar8 && (bVar61 && (int)ppppppfVar20 <= (int)ppppppfVar27)) {
        piVar30 = (int *)((int *)0x1);
      }
      if (bVar8 || (!bVar61 || (int)ppppppfVar27 < (int)ppppppfVar20)) {
        piVar30 = (int *)((int *)0x0);
      }
      if ((int)pppppfVar50 < 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = (uint)piVar30 & 1;
      }
      if (uVar29 != 0) {
        if ((int)pppppfVar50 < (int)local_2b4) {
          ppppppfVar13 = (float ******)((float ******)((int)pppppfVar50 * (int)ppppppfVar27 + (int)ppppppfVar20));
          if (uVar21 < *(ushort *)((int)pvVar15 + (int)ppppppfVar13 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar13) == '\0') {
              *(undefined2 *)((int)pvVar15 + (int)ppppppfVar13 * 2) = uVar1;
              if (ppppppfVar35 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
                }
                iVar54 = local_b8;
                pvVar16 = (void *)(operator_new(0x200));
                *(void **)(iVar54 + 4) = (void *)(pvVar16);
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)((float *****)ppppppfVar20);
                  local_c4[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(*(float *******)(local_b8 + 4));
                local_b8 = local_b8 + 4;
                local_bc = (float ******)(ppppppfVar35 + 0x80);
                local_c4 = (float ******)(ppppppfVar35);
                local_c0 = (float ******)(ppppppfVar35);
              }
              else {
                if (ppppppfVar35 != (float ******)0x0) {
                  *ppppppfVar35 = (float *****)((float *****)ppppppfVar20);
                  ppppppfVar35[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(ppppppfVar35 + 2);
                local_c4 = (float ******)(ppppppfVar35);
              }
            }
          }
        }
      }
      ppppppfVar20 = (float ******)((float ******)(piVar11[4] + (int)pppppfVar55));
      bVar61 = -1 < (int)ppppppfVar20;
      bVar8 = ppppppfVar20 == (float ******)0x0;
      if (bVar61) {
        bVar8 = ppppppfVar27 == ppppppfVar20;
      }
      pppppfVar50 = (float *****)((float *****)(piVar11[5] + (int)pppppfVar57));
      piVar30 = (int *)(piVar11);
      if (!bVar8 && (bVar61 && (int)ppppppfVar20 <= (int)ppppppfVar27)) {
        piVar30 = (int *)((int *)0x1);
      }
      if (bVar8 || (!bVar61 || (int)ppppppfVar27 < (int)ppppppfVar20)) {
        piVar30 = (int *)((int *)0x0);
      }
      if ((int)pppppfVar50 < 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = (uint)piVar30 & 1;
      }
      if (uVar29 != 0) {
        if ((int)pppppfVar50 < (int)local_2b4) {
          ppppppfVar13 = (float ******)((float ******)((int)pppppfVar50 * (int)ppppppfVar27 + (int)ppppppfVar20));
          if (uVar21 < *(ushort *)((int)pvVar15 + (int)ppppppfVar13 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar13) == '\0') {
              *(undefined2 *)((int)pvVar15 + (int)ppppppfVar13 * 2) = uVar1;
              if (ppppppfVar35 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
                }
                iVar54 = local_b8;
                pvVar16 = (void *)(operator_new(0x200));
                *(void **)(iVar54 + 4) = (void *)(pvVar16);
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)((float *****)ppppppfVar20);
                  local_c4[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(*(float *******)(local_b8 + 4));
                local_b8 = local_b8 + 4;
                local_bc = (float ******)(ppppppfVar35 + 0x80);
                local_c4 = (float ******)(ppppppfVar35);
                local_c0 = (float ******)(ppppppfVar35);
              }
              else {
                if (ppppppfVar35 != (float ******)0x0) {
                  *ppppppfVar35 = (float *****)((float *****)ppppppfVar20);
                  ppppppfVar35[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(ppppppfVar35 + 2);
                local_c4 = (float ******)(ppppppfVar35);
              }
            }
          }
        }
      }
      ppppppfVar20 = (float ******)((float ******)(piVar11[6] + (int)pppppfVar55));
      bVar61 = -1 < (int)ppppppfVar20;
      bVar8 = ppppppfVar20 == (float ******)0x0;
      if (bVar61) {
        bVar8 = ppppppfVar27 == ppppppfVar20;
      }
      pppppfVar50 = (float *****)((float *****)(piVar11[7] + (int)pppppfVar57));
      piVar30 = (int *)(piVar11);
      if (!bVar8 && (bVar61 && (int)ppppppfVar20 <= (int)ppppppfVar27)) {
        piVar30 = (int *)((int *)0x1);
      }
      if (bVar8 || (!bVar61 || (int)ppppppfVar27 < (int)ppppppfVar20)) {
        piVar30 = (int *)((int *)0x0);
      }
      if ((int)pppppfVar50 < 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = (uint)piVar30 & 1;
      }
      if (uVar29 != 0) {
        if ((int)pppppfVar50 < (int)local_2b4) {
          ppppppfVar13 = (float ******)((float ******)((int)pppppfVar50 * (int)ppppppfVar27 + (int)ppppppfVar20));
          if (uVar21 < *(ushort *)((int)pvVar15 + (int)ppppppfVar13 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar13) == '\0') {
              *(undefined2 *)((int)pvVar15 + (int)ppppppfVar13 * 2) = uVar1;
              if (ppppppfVar35 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
                }
                iVar54 = local_b8;
                pvVar16 = (void *)(operator_new(0x200));
                *(void **)(iVar54 + 4) = (void *)(pvVar16);
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)((float *****)ppppppfVar20);
                  local_c4[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(*(float *******)(local_b8 + 4));
                local_b8 = local_b8 + 4;
                local_bc = (float ******)(ppppppfVar35 + 0x80);
                local_c4 = (float ******)(ppppppfVar35);
                local_c0 = (float ******)(ppppppfVar35);
              }
              else {
                if (ppppppfVar35 != (float ******)0x0) {
                  *ppppppfVar35 = (float *****)((float *****)ppppppfVar20);
                  ppppppfVar35[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(ppppppfVar35 + 2);
                local_c4 = (float ******)(ppppppfVar35);
              }
            }
          }
        }
      }
      uVar18 = uVar18 + 2;
      ppppppfVar20 = (float ******)((float ******)(*piVar12 + (int)pppppfVar55));
      bVar61 = -1 < (int)ppppppfVar20;
      bVar8 = ppppppfVar20 == (float ******)0x0;
      if (bVar61) {
        bVar8 = ppppppfVar27 == ppppppfVar20;
      }
      pppppfVar50 = (float *****)((float *****)(piVar12[1] + (int)pppppfVar57));
      piVar30 = (int *)(piVar12);
      if (!bVar8 && (bVar61 && (int)ppppppfVar20 <= (int)ppppppfVar27)) {
        piVar30 = (int *)((int *)0x1);
      }
      if (bVar8 || (!bVar61 || (int)ppppppfVar27 < (int)ppppppfVar20)) {
        piVar30 = (int *)((int *)0x0);
      }
      if ((int)pppppfVar50 < 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = (uint)piVar30 & 1;
      }
      uVar1 = (undefined2)uVar18;
      if (uVar21 != 0) {
        if ((int)pppppfVar50 < (int)local_2b4) {
          ppppppfVar13 = (float ******)((float ******)((int)pppppfVar50 * (int)ppppppfVar27 + (int)ppppppfVar20));
          if (uVar18 < *(ushort *)((int)pvVar15 + (int)ppppppfVar13 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar13) == '\0') {
              *(undefined2 *)((int)pvVar15 + (int)ppppppfVar13 * 2) = uVar1;
              if (ppppppfVar35 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
                }
                iVar54 = local_b8;
                pvVar16 = (void *)(operator_new(0x200));
                *(void **)(iVar54 + 4) = (void *)(pvVar16);
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)((float *****)ppppppfVar20);
                  local_c4[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(*(float *******)(local_b8 + 4));
                local_b8 = local_b8 + 4;
                local_bc = (float ******)(ppppppfVar35 + 0x80);
                local_c4 = (float ******)(ppppppfVar35);
                local_c0 = (float ******)(ppppppfVar35);
              }
              else {
                if (ppppppfVar35 != (float ******)0x0) {
                  *ppppppfVar35 = (float *****)((float *****)ppppppfVar20);
                  ppppppfVar35[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(ppppppfVar35 + 2);
                local_c4 = (float ******)(ppppppfVar35);
              }
            }
          }
        }
      }
      ppppppfVar20 = (float ******)((float ******)(piVar12[2] + (int)pppppfVar55));
      bVar61 = -1 < (int)ppppppfVar20;
      bVar8 = ppppppfVar20 == (float ******)0x0;
      if (bVar61) {
        bVar8 = ppppppfVar27 == ppppppfVar20;
      }
      pppppfVar50 = (float *****)((float *****)(piVar12[3] + (int)pppppfVar57));
      piVar30 = (int *)(piVar12);
      if (!bVar8 && (bVar61 && (int)ppppppfVar20 <= (int)ppppppfVar27)) {
        piVar30 = (int *)((int *)0x1);
      }
      if (bVar8 || (!bVar61 || (int)ppppppfVar27 < (int)ppppppfVar20)) {
        piVar30 = (int *)((int *)0x0);
      }
      if ((int)pppppfVar50 < 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = (uint)piVar30 & 1;
      }
      if (uVar21 != 0) {
        if ((int)pppppfVar50 < (int)local_2b4) {
          ppppppfVar13 = (float ******)((float ******)((int)pppppfVar50 * (int)ppppppfVar27 + (int)ppppppfVar20));
          if (uVar18 < *(ushort *)((int)pvVar15 + (int)ppppppfVar13 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar13) == '\0') {
              *(undefined2 *)((int)pvVar15 + (int)ppppppfVar13 * 2) = uVar1;
              if (ppppppfVar35 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
                }
                iVar54 = local_b8;
                pvVar16 = (void *)(operator_new(0x200));
                *(void **)(iVar54 + 4) = (void *)(pvVar16);
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)((float *****)ppppppfVar20);
                  local_c4[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(*(float *******)(local_b8 + 4));
                local_b8 = local_b8 + 4;
                local_bc = (float ******)(ppppppfVar35 + 0x80);
                local_c4 = (float ******)(ppppppfVar35);
                local_c0 = (float ******)(ppppppfVar35);
              }
              else {
                if (ppppppfVar35 != (float ******)0x0) {
                  *ppppppfVar35 = (float *****)((float *****)ppppppfVar20);
                  ppppppfVar35[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(ppppppfVar35 + 2);
                local_c4 = (float ******)(ppppppfVar35);
              }
            }
          }
        }
      }
      ppppppfVar20 = (float ******)((float ******)(piVar12[4] + (int)pppppfVar55));
      bVar61 = -1 < (int)ppppppfVar20;
      bVar8 = ppppppfVar20 == (float ******)0x0;
      if (bVar61) {
        bVar8 = ppppppfVar27 == ppppppfVar20;
      }
      pppppfVar50 = (float *****)((float *****)(piVar12[5] + (int)pppppfVar57));
      piVar30 = (int *)(piVar12);
      if (!bVar8 && (bVar61 && (int)ppppppfVar20 <= (int)ppppppfVar27)) {
        piVar30 = (int *)((int *)0x1);
      }
      if (bVar8 || (!bVar61 || (int)ppppppfVar27 < (int)ppppppfVar20)) {
        piVar30 = (int *)((int *)0x0);
      }
      if ((int)pppppfVar50 < 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = (uint)piVar30 & 1;
      }
      if (uVar21 != 0) {
        if ((int)pppppfVar50 < (int)local_2b4) {
          ppppppfVar13 = (float ******)((float ******)((int)pppppfVar50 * (int)ppppppfVar27 + (int)ppppppfVar20));
          if (uVar18 < *(ushort *)((int)pvVar15 + (int)ppppppfVar13 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar13) == '\0') {
              *(undefined2 *)((int)pvVar15 + (int)ppppppfVar13 * 2) = uVar1;
              if (ppppppfVar35 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
                }
                iVar54 = local_b8;
                pvVar16 = (void *)(operator_new(0x200));
                *(void **)(iVar54 + 4) = (void *)(pvVar16);
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)((float *****)ppppppfVar20);
                  local_c4[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(*(float *******)(local_b8 + 4));
                local_b8 = local_b8 + 4;
                local_bc = (float ******)(ppppppfVar35 + 0x80);
                local_c4 = (float ******)(ppppppfVar35);
                local_c0 = (float ******)(ppppppfVar35);
              }
              else {
                if (ppppppfVar35 != (float ******)0x0) {
                  *ppppppfVar35 = (float *****)((float *****)ppppppfVar20);
                  ppppppfVar35[1] = (float *****)(pppppfVar50);
                }
                ppppppfVar35 = (float ******)(ppppppfVar35 + 2);
                local_c4 = (float ******)(ppppppfVar35);
              }
            }
          }
        }
      }
      ppppppfVar20 = (float ******)((float ******)(piVar12[6] + (int)pppppfVar55));
      bVar61 = -1 < (int)ppppppfVar20;
      bVar8 = ppppppfVar20 == (float ******)0x0;
      if (bVar61) {
        bVar8 = ppppppfVar27 == ppppppfVar20;
      }
      pppppfVar57 = (float *****)((float *****)(piVar12[7] + (int)pppppfVar57));
      piVar30 = (int *)(piVar12);
      if (!bVar8 && (bVar61 && (int)ppppppfVar20 <= (int)ppppppfVar27)) {
        piVar30 = (int *)((int *)0x1);
      }
      if (bVar8 || (!bVar61 || (int)ppppppfVar27 < (int)ppppppfVar20)) {
        piVar30 = (int *)((int *)0x0);
      }
      if ((int)pppppfVar57 < 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = (uint)piVar30 & 1;
      }
      if (uVar21 == 0) goto LAB_0011aaec;
      if ((int)local_2b4 <= (int)pppppfVar57) goto LAB_0011aaec;
      ppppppfVar13 = (float ******)((float ******)((int)pppppfVar57 * (int)ppppppfVar27 + (int)ppppppfVar20));
      if (*(ushort *)((int)pvVar15 + (int)ppppppfVar13 * 2) <= uVar18) goto LAB_0011aaec;
      if (*(char *)((int)local_278 + (int)ppppppfVar13) != '\0') goto LAB_0011aaec;
      *(undefined2 *)((int)pvVar15 + (int)ppppppfVar13 * 2) = uVar1;
      if (ppppppfVar35 == local_bc + -2) break;
      if (ppppppfVar35 != (float ******)0x0) {
        *ppppppfVar35 = (float *****)((float *****)ppppppfVar20);
        ppppppfVar35[1] = (float *****)(pppppfVar57);
      }
      ppppppfVar35 = (float ******)(ppppppfVar35 + 2);
      local_c4 = (float ******)(ppppppfVar35);
      if (local_d4 == ppppppfVar35) goto LAB_0011adee;
    }
    if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
      FUN_0011a340((int *)((int *)&local_dc),(uint)(1),(int)(0));
    }
    iVar54 = local_b8;
    pvVar15 = (void *)(operator_new(0x200));
    *(void **)(iVar54 + 4) = (void *)(pvVar15);
    if (local_c4 != (float ******)0x0) {
      *local_c4 = (float *****)((float *****)ppppppfVar20);
      local_c4[1] = (float *****)(pppppfVar57);
    }
    ppppppfVar35 = (float ******)(*(float *******)(local_b8 + 4));
    local_b8 = local_b8 + 4;
    local_bc = (float ******)(ppppppfVar35 + 0x80);
    local_c4 = (float ******)(ppppppfVar35);
    local_c0 = (float ******)(ppppppfVar35);
    goto LAB_0011aaec;
  }
LAB_0011adee:
  FUN_001019b8((uint *)((uint *)local_1c4),(char *)("3"));
  FUN_000723e8((int *)(aiStack_108),(undefined4 *)(local_1c4));
  if (local_1c4[0] != auStack_1bc) {
    operator_delete(local_1c4[0]);
  }
  local_8c = (float ******)((float ******)0x0);
  local_88 = (float ******)((float ******)0x0);
  local_84 = (float ******)((float ******)0x0);
  local_80 = (float ******)((float ******)0x0);
  local_7c = (float ******)((float ******)0x0);
  local_78 = (float ******)((float ******)0x0);
  local_74 = (float ******)((float ******)0x0);
  local_70 = (float ******)((float ******)0x0);
  local_6c = (float ******)((float ******)0x0);
  local_68 = (float ******)((float ******)0x0);
  local_144 = (void **)(&local_278);
  local_140 = (float ******)((float ******)&local_2b8);
  local_13c = (int *)(&local_2a4);
  local_138 = (float ******)((float ******)&local_2b4);
  local_134 = (float ******)(&local_2a0);
  local_130 = (byte **)(&local_2a8);
  FUN_00101b28((undefined4 *)(&local_8c));
  local_64 = (float ******)((float ******)0x0);
  local_60 = (float ******)((float ******)0x0);
  local_5c = (float ******)((float ******)0x0);
  local_58 = (float ******)((float ******)0x0);
  local_54 = (float ******)((float ******)0x0);
  local_50 = (float ******)((float ******)0x0);
  local_4c = (float ******)((float ******)0x0);
  local_48 = (float ******)((float ******)0x0);
  local_44 = (float ******)((float ******)0x0);
  local_40 = (float ******)((float ******)0x0);
  FUN_00101b28((undefined4 *)(&local_64));
  ppppppfVar7 = (float ******)(local_54);
  ppppppfVar6 = (float ******)(local_68);
  ppppppfVar5 = (float ******)(local_6c);
  ppppppfVar4 = (float ******)(local_70);
  ppppppfVar39 = (float ******)(local_74);
  ppppppfVar37 = (float ******)(local_78);
  ppppppfVar3 = (float ******)(local_80);
  ppppppfVar13 = (float ******)(local_84);
  ppppppfVar20 = (float ******)(local_88);
  ppppppfVar35 = (float ******)(local_8c);
  if (local_8c != (float ******)0x0) {
    local_80 = (float ******)(local_58);
    local_78 = (float ******)(local_50);
    local_84 = (float ******)(local_5c);
    local_5c = (float ******)(ppppppfVar13);
    local_58 = (float ******)(ppppppfVar3);
    local_54 = (float ******)(local_7c);
    local_50 = (float ******)(ppppppfVar37);
    local_7c = (float ******)(ppppppfVar7);
    local_74 = (float ******)(local_4c);
    local_70 = (float ******)(local_48);
    local_68 = (float ******)(local_40);
    local_6c = (float ******)(local_44);
    local_4c = (float ******)(ppppppfVar39);
    local_48 = (float ******)(ppppppfVar4);
    local_44 = (float ******)(ppppppfVar5);
    local_40 = (float ******)(ppppppfVar6);
    local_8c = (float ******)(local_64);
    local_64 = (float ******)(ppppppfVar35);
    local_88 = (float ******)(local_60);
    local_60 = (float ******)(ppppppfVar20);
  }
  ppppppfVar37 = (float ******)(local_50);
  ppppppfVar3 = (float ******)(local_54);
  ppppppfVar20 = (float ******)(local_58);
  ppppppfVar35 = (float ******)(local_5c);
  ppppppfVar13 = (float ******)((float ******)
                 (((int)local_54 - (int)local_5c >> 2) * -0x55555555 +
                 (((int)local_40 - (int)local_50 >> 2) + -1) * 0x2a +
                 ((int)local_4c - (int)local_48 >> 2) * -0x55555555));
  if (1 < (int)ppppppfVar13) {
    iVar54 = (int)ppppppfVar13 + -2 >> 1;
    uVar18 = ((int)local_5c - (int)local_58 >> 2) * -0x55555555 + iVar54;
    local_378 = (float ******)(local_5c + iVar54 * 3);
    uVar21 = ~uVar18;
    while( true ) {
      if (uVar18 < 0x2a) {
        ppppppfVar39 = (float ******)(local_378);
      }
      else {
        if ((int)uVar18 < 1) {
          uVar29 = ~(uVar21 / 0x2a);
        }
        else {
          uVar29 = (int)uVar18 / 0x2a;
        }
        ppppppfVar39 = (float ******)((float ******)(ppppppfVar37[uVar29] + (uVar18 + uVar29 * -0x2a) * 3));
      }
      uVar18 = uVar18 - 1;
      uVar21 = uVar21 + 1;
      local_b4 = (float ******)(ppppppfVar35);
      local_378 = (float ******)(local_378 + -3);
      local_ac = (float ******)(ppppppfVar3);
      local_b0 = (float ******)(ppppppfVar20);
      local_a8 = (float ******)(ppppppfVar37);
      FUN_001027dc((int *)((int *)&local_b4),(int)(iVar54),(int)((int)ppppppfVar13),(undefined4)(*ppppppfVar39),(undefined4)(ppppppfVar39[1]),
                   (ushort)((ushort)ppppppfVar39[2]));
      if (iVar54 == 0) break;
      iVar54 = iVar54 + -1;
    }
  }
  FUN_00100d64((int *)((int *)&local_8c));
  FUN_0002d528((undefined4 *)(&local_260),(int *)(param_2 + 3));
  for (pbVar40 = (byte *)(local_260); local_25c != pbVar40; pbVar40 = (byte *)(pbVar40 + 1)) {
    if ((*pbVar40 & 5) == 0) {
      bVar17 = 0;
    }
    else {
      bVar17 = 0xff;
    }
    *pbVar40 = bVar17;
  }
  local_12c = BITCAST(float, param_2[0xf]);
  local_128 = 1.0 / local_12c;
  local_118 = (float ******)(local_2b4);
  local_10c = (byte *)(local_258);
  local_258 = (byte *)((byte *)0x0);
  local_124 = 0;
  local_120 = 0;
  local_b4 = (float ******)((float ******)((uint)local_b4 & 0xffffff00));
  local_8c = (float ******)((float ******)((uint)local_8c & 0xffffff00));
  local_11c = (float ******)(ppppppfVar27);
  FUN_001138e4(fVar66 * 1.5,(int)((int)&local_12c),(char *)((char *)&local_b4),(undefined1 *)((undefined1 *)&local_8c));
  local_114 = (byte *)(local_260);
  pfVar45 = (float *)(*(float **)(param_1 + 0x48));
  uVar23 = local_258;
  local_258 = (byte *)(local_10c);
  local_10c = (byte *)((byte *)uVar23);
  if (pfVar45 != *(float **)(param_1 + 0x44)) {
    pfVar41 = (float *)(*(float **)(param_1 + 0x44));
    do {
      fVar24 = *pfVar41;
      pfVar31 = (float *)(pfVar41 + 0x41);
      HintPreloadData(pfVar31);
      fVar70 = -3.4028235e+38;
      fVar66 = 3.4028235e+38;
      fVar62 = fVar66;
      fVar63 = fVar70;
      if (BITCAST(int, fVar24) < 1) {
        fVar24 = 3.4028235e+38;
      }
      else {
        fVar32 = 0.0;
        do {
          fVar65 = pfVar41[1];
          pfVar41 = (float *)(pfVar41 + 2);
          fVar32 = BITCAST(float, (BITCAST(int, fVar32) + 1));
          fVar68 = *pfVar41;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar65 < fVar66) {
            fVar66 = fVar65;
          }
          if (fVar70 < fVar65) {
            fVar70 = fVar65;
          }
          if (fVar68 < fVar62) {
            fVar62 = fVar68;
          }
          if (fVar63 < fVar68) {
            fVar63 = fVar68;
          }
        } while (fVar32 != fVar24);
        fVar24 = -fVar63;
      }
      fVar32 = BITCAST(float, VCVT_S32_TO_F32(local_2ac,(byte)(in_fpscr >> 0x16) & 3));
      fVar65 = BITCAST(float, VCVT_S32_TO_F32(local_2b0,(byte)(in_fpscr >> 0x16) & 3));
      pppppfVar55 = (float *****)((float *****)(int)(fVar32 + fVar24 / fVar69));
      pppppfVar50 = (float *****)((float *****)(int)(fVar65 + fVar66 / fVar69));
      pppppfVar57 = (float *****)((float *****)((int)((fVar63 - fVar62) / fVar69) + (int)pppppfVar55));
      if ((int)pppppfVar55 < (int)pppppfVar57) {
        pppppfVar58 = (float *****)((float *****)((int)((fVar70 - fVar66) / fVar69) + (int)pppppfVar50));
        do {
          if ((int)pppppfVar50 < (int)pppppfVar58) {
            pppppfVar46 = (float *****)(pppppfVar50);
            do {
              pvVar15 = (void *)(local_26c);
              if (-1 < (int)pppppfVar46) {
                if ((int)pppppfVar46 < (int)local_2b8) {
                  uVar18 = ~(uint)pppppfVar55 >> 0x1f;
                }
                else {
                  uVar18 = 0;
                }
                if ((uVar18 != 0) && ((int)pppppfVar55 < (int)local_2b4)) {
                  pppppfVar53 = (float *****)((float *****)((int)pppppfVar55 * (int)local_2b8 + (int)pppppfVar46));
                  if (local_260[(int)pppppfVar53] != 0) {
                    if (local_4c == local_44 + -3) {
                      if ((uint)((int)local_60 - ((int)local_40 - (int)local_64 >> 2)) < 2) {
                        iVar54 = (int)local_40 - (int)local_50 >> 2;
                        iVar59 = iVar54 + 2;
                        if ((float ******)(iVar59 * 2) < local_60) {
                          ppppppfVar20 = (float ******)(local_64 + ((uint)((int)local_60 - iVar59) >> 1));
                          if (ppppppfVar20 < local_50) {
                            uVar18 = (int)local_40 + (4 - (int)local_50);
                            if (uVar18 >> 2 != 0) {
                              memmove(ppppppfVar20,local_50,uVar18);
                            }
                          }
                          else {
                            uVar18 = (int)local_40 + (4 - (int)local_50);
                            if (uVar18 >> 2 != 0) {
                              memmove((void *)(((iVar54 + 1) * 4 - uVar18) + (int)ppppppfVar20),
                                      local_50,uVar18);
                            }
                          }
                        }
                        else {
                          if (local_60 == (float ******)0x0) {
                            ppppppfVar27 = (float ******)((float ******)0x3);
                          }
                          else {
                            ppppppfVar27 = (float ******)((float ******)((int)local_60 * 2 + 2));
                            if (&DAT_3fffffff < ppppppfVar27) {
                    /* WARNING: Subroutine does not return */
                              std____throw_bad_alloc();
                            }
                          }
                          ppppppfVar35 = (float ******)(operator_new((int)ppppppfVar27 << 2));
                          ppppppfVar20 = (float ******)(ppppppfVar35 + ((uint)((int)ppppppfVar27 - iVar59) >> 1));
                          uVar18 = (int)local_40 + (4 - (int)local_50);
                          if (uVar18 >> 2 != 0) {
                            memmove(ppppppfVar20,local_50,uVar18);
                          }
                          operator_delete(local_64);
                          local_64 = (float ******)(ppppppfVar35);
                          local_60 = (float ******)(ppppppfVar27);
                        }
                        local_58 = (float ******)((float ******)*ppppppfVar20);
                        local_40 = (float ******)(ppppppfVar20 + iVar54);
                        local_54 = (float ******)(local_58 + 0x7e);
                        local_48 = (float ******)((float ******)ppppppfVar20[iVar54]);
                        local_44 = (float ******)(local_48 + 0x7e);
                        local_50 = (float ******)(ppppppfVar20);
                      }
                      ppppppfVar27 = (float ******)(local_40);
                      pppppfVar48 = (float *****)(operator_new(0x1f8));
                      ppppppfVar27[1] = (float *****)(pppppfVar48);
                      uVar1 = *(undefined2 *)((int)pvVar15 + (int)pppppfVar53 * 2);
                      if (local_4c != (float ******)0x0) {
                        *local_4c = (float *****)(pppppfVar46);
                        local_4c[1] = (float *****)(pppppfVar55);
                        *(undefined2 *)(local_4c + 2) = uVar1;
                      }
                      uVar18 = 0xffffffff;
                      iVar54 = 0;
                      local_4c = (float ******)((float ******)local_40[1]);
                      local_40 = (float ******)(local_40 + 1);
                      local_44 = (float ******)(local_4c + 0x7e);
                      local_48 = (float ******)(local_4c);
LAB_0011bd60:
                      uVar21 = ~((uint)-iVar54 / 0x2a);
LAB_0011bac4:
                      ppppppfVar27 = (float ******)((float ******)
                                     (local_40[uVar21] + (uVar18 + uVar21 * -0x2a) * 3));
                    }
                    else {
                      uVar1 = *(undefined2 *)((int)local_26c + (int)pppppfVar53 * 2);
                      if (local_4c != (float ******)0x0) {
                        *local_4c = (float *****)(pppppfVar46);
                        local_4c[1] = (float *****)(pppppfVar55);
                        *(undefined2 *)(local_4c + 2) = uVar1;
                      }
                      ppppppfVar35 = (float ******)(local_4c + 3);
                      iVar54 = ((int)ppppppfVar35 - (int)local_48 >> 2) * -0x55555555;
                      uVar18 = iVar54 - 1;
                      ppppppfVar27 = (float ******)(local_4c);
                      local_4c = (float ******)(ppppppfVar35);
                      if (0x29 < uVar18) {
                        if ((int)uVar18 < 1) goto LAB_0011bd60;
                        uVar21 = (int)uVar18 / 0x2a;
                        goto LAB_0011bac4;
                      }
                    }
                    ppppppfVar13 = (float ******)(local_58);
                    local_b4 = (float ******)((float ******)*ppppppfVar27);
                    local_b0 = (float ******)((float ******)ppppppfVar27[1]);
                    local_ac = (float ******)((float ******)ppppppfVar27[2]);
                    local_8c = (float ******)(local_5c);
                    local_88 = (float ******)(local_58);
                    local_84 = (float ******)(local_54);
                    local_80 = (float ******)(local_50);
                    FUN_00102444((int *)((int *)&local_8c),
                                 (int)(((int)local_54 - (int)local_5c >> 2) * -0x55555555 +
                                 (((int)local_40 - (int)local_50 >> 2) + -1) * 0x2a + iVar54 + -1),(int)(0),
                                 (undefined4)(local_b4),(undefined4)(local_b0),(ushort)((ushort)local_ac));
                    pppppfVar48 = (float *****)(*local_140);
                    local_2a8[(int)pppppfVar53] = 5;
                    pppppfVar53 = (float *****)((float *****)
                                  ((int)pppppfVar48 * (int)pppppfVar55 + (int)pppppfVar46));
                    if (*(char *)((int)*local_144 + (int)pppppfVar53) == '\0') {
                      local_358 = (byte *)(*local_130);
                      if ((int)((uint)local_358[(int)pppppfVar53] << 0x1d) < 0) {
                        iVar54 = *local_13c;
                        local_334 = (int)pppppfVar55 + iVar54;
                        uVar18 = (int)pppppfVar55 - iVar54;
                        if ((int)uVar18 <= local_334) {
                          local_374 = (float *****)((float *****)((int)pppppfVar46 - iVar54));
                          if ((int)local_374 <= iVar54 + (int)pppppfVar46) {
                            local_330 = (byte *)((byte *)((int)pppppfVar48 * uVar18));
                            pppppfVar33 = (float *****)((float *****)(iVar54 + (int)pppppfVar46 + 1));
                            goto LAB_0011ba38;
                          }
                        }
                      }
                    }
                    else {
                      iVar54 = *local_13c;
                      local_334 = (int)pppppfVar55 + iVar54;
                      uVar18 = (int)pppppfVar55 - iVar54;
                      if ((int)uVar18 <= local_334) {
                        local_374 = (float *****)((float *****)((int)pppppfVar46 - iVar54));
                        local_358 = (byte *)(*local_130);
                        ppppppfVar13 = (float ******)(local_134);
                        if ((int)local_374 <= iVar54 + (int)pppppfVar46) {
                          local_330 = (byte *)((byte *)((int)pppppfVar48 * uVar18));
                          pppppfVar33 = (float *****)((float *****)(iVar54 + (int)pppppfVar46 + 1));
                          pbVar40 = (byte *)(local_358 + (int)((int)local_330 + (int)local_374));
                          uVar21 = uVar18;
                          do {
                            pbVar38 = (byte *)(pbVar40);
                            pbVar25 = (byte *)(pbVar40);
                            pppppfVar42 = (float *****)(local_374);
                            do {
                              uVar29 = (uint)((int)pppppfVar42 < (int)pppppfVar48);
                              if ((int)pppppfVar42 < 0) {
                                uVar29 = 0;
                              }
                              if (((~uVar21 >> 0x1f & uVar29) != 0) &&
                                 ((int)uVar21 < (int)*local_138)) {
                                ppppppfVar13 = (float ******)((float ******)
                                               (((int)pppppfVar42 - (int)pppppfVar46) *
                                                ((int)pppppfVar42 - (int)pppppfVar46) +
                                               (uVar21 - (int)pppppfVar55) *
                                               (uVar21 - (int)pppppfVar55)));
                                if ((int)ppppppfVar13 <= (int)*local_134) {
                                  *pbVar25 = *pbVar25 | 8;
                                }
                                if ((int)ppppppfVar13 < 2) {
                                  *pbVar38 = *pbVar38 | 0x20;
                                }
                              }
                              pppppfVar42 = (float *****)((float *****)((int)pppppfVar42 + 1));
                              pbVar38 = (byte *)(pbVar38 + 1);
                              pbVar25 = (byte *)(pbVar25 + 1);
                            } while (pppppfVar42 != pppppfVar33);
                            uVar21 = uVar21 + 1;
                            pbVar40 = (byte *)(pbVar40 + (int)pppppfVar48);
                          } while (uVar21 != local_334 + 1U);
                          if ((int)((uint)local_358[(int)pppppfVar53] << 0x1d) < 0) {
LAB_0011ba38:
                            local_358 = (byte *)(local_358 + (int)local_330 + (int)local_374);
                            do {
                              pbVar40 = (byte *)(local_358);
                              pppppfVar53 = (float *****)(local_374);
                              do {
                                bVar61 = -1 < (int)pppppfVar53;
                                bVar8 = pppppfVar53 == (float *****)0x0;
                                if (bVar61) {
                                  bVar8 = pppppfVar48 == pppppfVar53;
                                }
                                if (!bVar8 && (bVar61 && (int)pppppfVar53 <= (int)pppppfVar48)) {
                                  ppppppfVar13 = (float ******)((float ******)0x1);
                                }
                                if (bVar8 || (!bVar61 || (int)pppppfVar48 < (int)pppppfVar53)) {
                                  ppppppfVar13 = (float ******)((float ******)0x0);
                                }
                                if ((((~uVar18 >> 0x1f & (uint)ppppppfVar13) != 0) &&
                                    ((int)uVar18 < (int)*local_138)) &&
                                   (ppppppfVar13 = (float ******)((float ******)
                                                   (((int)pppppfVar53 - (int)pppppfVar46) *
                                                    ((int)pppppfVar53 - (int)pppppfVar46) +
                                                   (uVar18 - (int)pppppfVar55) *
                                                   (uVar18 - (int)pppppfVar55))),
                                   (int)ppppppfVar13 < 10)) {
                                  ppppppfVar13 = (float ******)((float ******)(*pbVar40 | 2));
                                  *pbVar40 = (byte)ppppppfVar13;
                                }
                                pppppfVar53 = (float *****)((float *****)((int)pppppfVar53 + 1));
                                pbVar40 = (byte *)(pbVar40 + 1);
                              } while (pppppfVar53 != pppppfVar33);
                              uVar18 = uVar18 + 1;
                              local_358 = (byte *)(local_358 + (int)pppppfVar48);
                            } while ((int)uVar18 <= local_334);
                          }
                        }
                      }
                    }
                  }
                }
              }
              pppppfVar46 = (float *****)((float *****)((int)pppppfVar46 + 1));
            } while (pppppfVar46 != pppppfVar58);
          }
          pppppfVar55 = (float *****)((float *****)((int)pppppfVar55 + 1));
        } while (pppppfVar55 != pppppfVar57);
      }
      pfVar41 = (float *)(pfVar31);
    } while (pfVar45 != pfVar31);
  }
  local_370 = (float *****)((float *****)((int)pppppfVar64 + -1));
  if ((int)local_370 <= (int)pppppfVar64 + 1) {
    iVar54 = (int)pppppfVar67 + 1;
    do {
      if ((int)pppppfVar67 + -1 <= iVar54) {
        pppppfVar57 = (float *****)((float *****)((int)pppppfVar67 + -1));
        do {
          while (pvVar15 = (void *)(local_26c), (int)pppppfVar57 < 0) {
LAB_0011b308:
            pppppfVar57 = (float *****)((float *****)((int)pppppfVar57 + 1));
            if (iVar54 < (int)pppppfVar57) goto LAB_0011b530;
          }
          if ((int)pppppfVar57 < (int)local_2b8) {
            uVar18 = ~(uint)local_370 >> 0x1f;
          }
          else {
            uVar18 = 0;
          }
          if ((uVar18 == 0) || ((int)local_2b4 <= (int)local_370)) goto LAB_0011b308;
          pppppfVar55 = (float *****)((float *****)((int)local_370 * (int)local_2b8 + (int)pppppfVar57));
          if (local_4c == local_44 + -3) {
            if ((uint)((int)local_60 - ((int)local_40 - (int)local_64 >> 2)) < 2) {
              iVar59 = (int)local_40 - (int)local_50 >> 2;
              iVar36 = iVar59 + 2;
              if ((float ******)(iVar36 * 2) < local_60) {
                ppppppfVar20 = (float ******)(local_64 + ((uint)((int)local_60 - iVar36) >> 1));
                if (ppppppfVar20 < local_50) {
                  uVar18 = (int)local_40 + (4 - (int)local_50);
                  if (uVar18 >> 2 != 0) {
                    memmove(ppppppfVar20,local_50,uVar18);
                  }
                }
                else {
                  uVar18 = (int)local_40 + (4 - (int)local_50);
                  if (uVar18 >> 2 != 0) {
                    memmove((void *)(((iVar59 + 1) * 4 - uVar18) + (int)ppppppfVar20),local_50,
                            uVar18);
                  }
                }
              }
              else {
                if (local_60 == (float ******)0x0) {
                  ppppppfVar27 = (float ******)((float ******)0x3);
                }
                else {
                  ppppppfVar27 = (float ******)((float ******)((int)local_60 * 2 + 2));
                  if (&DAT_3fffffff < ppppppfVar27) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                }
                ppppppfVar35 = (float ******)(operator_new((int)ppppppfVar27 << 2));
                ppppppfVar20 = (float ******)(ppppppfVar35 + ((uint)((int)ppppppfVar27 - iVar36) >> 1));
                uVar18 = (int)local_40 + (4 - (int)local_50);
                if (uVar18 >> 2 != 0) {
                  memmove(ppppppfVar20,local_50,uVar18);
                }
                operator_delete(local_64);
                local_64 = (float ******)(ppppppfVar35);
                local_60 = (float ******)(ppppppfVar27);
              }
              local_58 = (float ******)((float ******)*ppppppfVar20);
              local_40 = (float ******)(ppppppfVar20 + iVar59);
              local_54 = (float ******)(local_58 + 0x7e);
              local_48 = (float ******)((float ******)ppppppfVar20[iVar59]);
              local_44 = (float ******)(local_48 + 0x7e);
              local_50 = (float ******)(ppppppfVar20);
            }
            ppppppfVar27 = (float ******)(local_40);
            pppppfVar50 = (float *****)(operator_new(0x1f8));
            ppppppfVar27[1] = (float *****)(pppppfVar50);
            uVar1 = *(undefined2 *)((int)pvVar15 + (int)pppppfVar55 * 2);
            if (local_4c != (float ******)0x0) {
              *local_4c = (float *****)(pppppfVar57);
              *(undefined2 *)(local_4c + 2) = uVar1;
              local_4c[1] = (float *****)(local_370);
            }
            uVar18 = 0xffffffff;
            iVar59 = 0;
            local_4c = (float ******)((float ******)local_40[1]);
            local_40 = (float ******)(local_40 + 1);
            local_44 = (float ******)(local_4c + 0x7e);
            local_48 = (float ******)(local_4c);
LAB_0011bf34:
            uVar21 = ~((uint)-iVar59 / 0x2a);
LAB_0011bcb8:
            ppppppfVar27 = (float ******)((float ******)(local_40[uVar21] + (uVar18 + uVar21 * -0x2a) * 3));
          }
          else {
            uVar1 = *(undefined2 *)((int)local_26c + (int)pppppfVar55 * 2);
            if (local_4c != (float ******)0x0) {
              *local_4c = (float *****)(pppppfVar57);
              local_4c[1] = (float *****)(local_370);
              *(undefined2 *)(local_4c + 2) = uVar1;
            }
            ppppppfVar35 = (float ******)(local_4c + 3);
            iVar59 = ((int)ppppppfVar35 - (int)local_48 >> 2) * -0x55555555;
            uVar18 = iVar59 - 1;
            ppppppfVar27 = (float ******)(local_4c);
            local_4c = (float ******)(ppppppfVar35);
            if (0x29 < uVar18) {
              if ((int)uVar18 < 1) goto LAB_0011bf34;
              uVar21 = (int)uVar18 / 0x2a;
              goto LAB_0011bcb8;
            }
          }
          local_b4 = (float ******)((float ******)*ppppppfVar27);
          local_b0 = (float ******)((float ******)ppppppfVar27[1]);
          local_ac = (float ******)((float ******)ppppppfVar27[2]);
          local_8c = (float ******)(local_5c);
          local_88 = (float ******)(local_58);
          local_84 = (float ******)(local_54);
          local_80 = (float ******)(local_50);
          FUN_00102444((int *)((int *)&local_8c),
                       (int)(((int)local_54 - (int)local_5c >> 2) * -0x55555555 +
                       (((int)local_40 - (int)local_50 >> 2) + -1) * 0x2a + iVar59 + -1),(int)(0),(undefined4)(local_b4),
                       (undefined4)(local_b0),(ushort)((ushort)local_ac));
          pppppfVar50 = (float *****)(*local_140);
          local_2a8[(int)pppppfVar55] = 5;
          pppppfVar55 = (float *****)((float *****)((int)pppppfVar50 * (int)local_370 + (int)pppppfVar57));
          if (*(char *)((int)*local_144 + (int)pppppfVar55) == '\0') {
            local_354 = (byte *)(*local_130);
            if ((int)((uint)local_354[(int)pppppfVar55] << 0x1d) < 0) {
              iVar59 = *local_13c;
              uVar18 = (int)local_370 - iVar59;
              local_334 = (int)local_370 + iVar59;
              if ((int)uVar18 <= local_334) {
                local_378 = (float ******)((float ******)((int)pppppfVar57 - iVar59));
                if ((int)local_378 <= iVar59 + (int)pppppfVar57) {
                  local_338 = (float *****)((float *****)((int)pppppfVar50 * uVar18));
                  pppppfVar58 = (float *****)((float *****)(iVar59 + (int)pppppfVar57 + 1));
                  goto LAB_0011b4b6;
                }
              }
            }
            goto LAB_0011b308;
          }
          iVar59 = *local_13c;
          local_334 = (int)local_370 + iVar59;
          uVar18 = (int)local_370 - iVar59;
          if (local_334 < (int)uVar18) goto LAB_0011b308;
          local_378 = (float ******)((float ******)((int)pppppfVar57 - iVar59));
          local_354 = (byte *)(*local_130);
          if (iVar59 + (int)pppppfVar57 < (int)local_378) goto LAB_0011b308;
          local_338 = (float *****)((float *****)((int)pppppfVar50 * uVar18));
          pppppfVar58 = (float *****)((float *****)(iVar59 + (int)pppppfVar57 + 1));
          pbVar40 = (byte *)((byte *)((int)((int)local_338 + (int)local_378) + (int)local_354));
          pppppfVar46 = (float *****)(local_338);
          uVar21 = uVar18;
          do {
            pbVar38 = (byte *)(pbVar40);
            pbVar25 = (byte *)(pbVar40);
            pppppfVar53 = (float *****)((float *****)local_378);
            do {
              bVar61 = -1 < (int)pppppfVar53;
              bVar8 = pppppfVar53 == (float *****)0x0;
              if (bVar61) {
                bVar8 = pppppfVar50 == pppppfVar53;
              }
              if (!bVar8 && (bVar61 && (int)pppppfVar53 <= (int)pppppfVar50)) {
                pppppfVar46 = (float *****)((float *****)0x1);
              }
              if (bVar8 || (!bVar61 || (int)pppppfVar50 < (int)pppppfVar53)) {
                pppppfVar46 = (float *****)((float *****)0x0);
              }
              if (((~uVar21 >> 0x1f & (uint)pppppfVar46) != 0) &&
                 (pppppfVar46 = (float *****)(*local_138), (int)uVar21 < (int)pppppfVar46)) {
                pppppfVar46 = (float *****)(*local_134);
                ppppppfVar13 = (float ******)((float ******)
                               (((int)pppppfVar53 - (int)pppppfVar57) *
                                ((int)pppppfVar53 - (int)pppppfVar57) +
                               (uVar21 - (int)local_370) * (uVar21 - (int)local_370)));
                if ((int)ppppppfVar13 <= (int)pppppfVar46) {
                  pppppfVar46 = (float *****)((float *****)(*pbVar25 | 8));
                  *pbVar25 = (byte)pppppfVar46;
                }
                if ((int)ppppppfVar13 < 2) {
                  pppppfVar46 = (float *****)((float *****)(*pbVar38 | 0x20));
                  *pbVar38 = (byte)pppppfVar46;
                }
              }
              pppppfVar53 = (float *****)((float *****)((int)pppppfVar53 + 1));
              pbVar38 = (byte *)(pbVar38 + 1);
              pbVar25 = (byte *)(pbVar25 + 1);
            } while (pppppfVar53 != pppppfVar58);
            uVar21 = uVar21 + 1;
            pbVar40 = (byte *)(pbVar40 + (int)pppppfVar50);
          } while (uVar21 != local_334 + 1U);
          if (-1 < (int)((uint)local_354[(int)pppppfVar55] << 0x1d)) goto LAB_0011b308;
LAB_0011b4b6:
          local_354 = (byte *)(local_354 + (int)local_338 + (int)local_378);
          do {
            pbVar40 = (byte *)(local_354);
            ppppppfVar27 = (float ******)(local_378);
            do {
              bVar61 = -1 < (int)ppppppfVar27;
              bVar8 = ppppppfVar27 == (float ******)0x0;
              if (bVar61) {
                bVar8 = (float ******)pppppfVar50 == ppppppfVar27;
              }
              if (!bVar8 && (bVar61 && (int)ppppppfVar27 <= (int)pppppfVar50)) {
                ppppppfVar13 = (float ******)((float ******)0x1);
              }
              if (bVar8 || (!bVar61 || (int)pppppfVar50 < (int)ppppppfVar27)) {
                ppppppfVar13 = (float ******)((float ******)0x0);
              }
              if ((((~uVar18 >> 0x1f & (uint)ppppppfVar13) != 0) && ((int)uVar18 < (int)*local_138))
                 && (ppppppfVar13 = (float ******)((float ******)
                                    (((int)ppppppfVar27 - (int)pppppfVar57) *
                                     ((int)ppppppfVar27 - (int)pppppfVar57) +
                                    (uVar18 - (int)local_370) * (uVar18 - (int)local_370))),
                    (int)ppppppfVar13 < 10)) {
                ppppppfVar13 = (float ******)((float ******)(*pbVar40 | 2));
                *pbVar40 = (byte)ppppppfVar13;
              }
              ppppppfVar27 = (float ******)((float ******)((int)ppppppfVar27 + 1));
              pbVar40 = (byte *)(pbVar40 + 1);
            } while (ppppppfVar27 != (float ******)pppppfVar58);
            uVar18 = uVar18 + 1;
            local_354 = (byte *)(local_354 + (int)pppppfVar50);
          } while ((int)uVar18 <= local_334);
          pppppfVar57 = (float *****)((float *****)((int)pppppfVar57 + 1));
        } while ((int)pppppfVar57 <= iVar54);
      }
LAB_0011b530:
      local_370 = (float *****)((float *****)((int)local_370 + 1));
    } while ((int)local_370 <= (int)pppppfVar64 + 1);
  }
  if (local_258 != local_260) {
    FUN_000741c0((undefined4 *)(&local_260));
  }
  FUN_001019b8((uint *)((uint *)local_1ac),(char *)("4"));
  FUN_000723e8((int *)(aiStack_108),(undefined4 *)(local_1ac));
  if (local_1ac[0] != auStack_1a4) {
    operator_delete(local_1ac[0]);
  }
  local_2d4 = 0;
LAB_0011b588:
  if (local_5c != local_4c) {
    do {
      pppppfVar64 = (float *****)(local_5c[1]);
      pppppfVar67 = (float *****)(*local_5c);
      iVar54 = (((int)local_40 - (int)local_50 >> 2) + -1) * 0x2a;
      iVar59 = ((int)local_54 - (int)local_5c >> 2) * -0x55555555;
      if (1 < ((int)local_4c - (int)local_48 >> 2) * -0x55555555 + iVar54 + iVar59) {
        ppppppfVar27 = (float ******)(local_48);
        local_314 = (float ******)(local_4c);
        if (local_48 == local_4c) {
          ppppppfVar27 = (float ******)((float ******)local_40[-1]);
          local_314 = (float ******)(ppppppfVar27 + 0x7e);
          iVar54 = (((int)(local_40 + -1) - (int)local_50 >> 2) + -1) * 0x2a;
        }
        local_b4 = (float ******)((float ******)local_314[-3]);
        local_b0 = (float ******)((float ******)local_314[-2]);
        local_ac = (float ******)((float ******)local_314[-1]);
        pppppfVar57 = (float *****)(local_5c[1]);
        local_314[-3] = (float *****)(*local_5c);
        local_314[-2] = (float *****)(pppppfVar57);
        *(undefined2 *)(local_314 + -1) = *(undefined2 *)(local_5c + 2);
        local_88 = (float ******)(local_58);
        local_84 = (float ******)(local_54);
        local_80 = (float ******)(local_50);
        local_8c = (float ******)(local_5c);
        FUN_001027dc((int *)((int *)&local_8c),(int)(0),
                     (int)(((int)(local_314 + -3) - (int)ppppppfVar27 >> 2) * -0x55555555 + iVar54 +
                     iVar59),(undefined4)(local_b4),(undefined4)(local_b0),(ushort)((ushort)local_ac));
      }
      if (local_4c == local_48) {
        operator_delete(local_4c);
        local_48 = (float ******)((float ******)local_40[-1]);
        local_40 = (float ******)(local_40 + -1);
        local_4c = (float ******)(local_48 + 0x7b);
        local_44 = (float ******)(local_48 + 0x7e);
      }
      else {
        local_4c = (float ******)(local_4c + -3);
      }
      pbVar40 = (byte *)(local_2a8);
      ppppppfVar27 = (float ******)(local_2b8);
      local_2d4 = local_2d4 + 1;
      local_36c = (int)pppppfVar64 - local_2a4;
      if ((int)local_36c <= (int)pppppfVar64 + local_2a4) {
        iVar54 = (int)pppppfVar67 - local_2a4;
        if (iVar54 <= local_2a4 + (int)pppppfVar67) {
          local_360 = (byte *)(local_2a8 + (int)local_2b8 * local_36c + iVar54);
          do {
            iVar59 = iVar54;
            pbVar38 = (byte *)(local_360);
            do {
              if (-1 < iVar59) {
                if (iVar59 < (int)local_2b8) {
                  uVar18 = ~local_36c >> 0x1f;
                }
                else {
                  uVar18 = 0;
                }
                if (((uVar18 != 0) && ((int)local_36c < (int)local_2b4)) &&
                   (bVar17 = *pbVar38, -1 < (int)((uint)bVar17 << 0x1f))) {
                  pppppfVar57 = (float *****)(*local_140);
                  iVar36 = local_36c * (int)pppppfVar57 + iVar59;
                  if (*(char *)((int)*local_144 + iVar36) == '\0') {
                    local_330 = (byte *)(*local_130);
                    if ((int)((uint)local_330[iVar36] << 0x1d) < 0) {
                      iVar36 = *local_13c;
                      uVar18 = local_36c - iVar36;
                      local_30c = iVar36 + local_36c;
                      if ((int)uVar18 <= local_30c) {
                        local_358 = (byte *)((byte *)(iVar59 - iVar36));
                        if ((int)local_358 <= iVar36 + iVar59) {
                          local_308 = (int)pppppfVar57 * uVar18;
                          uVar21 = iVar36 + iVar59 + 1;
                          goto LAB_0011bbf6;
                        }
                      }
                    }
                  }
                  else {
                    iVar49 = *local_13c;
                    local_30c = iVar49 + local_36c;
                    uVar18 = local_36c - iVar49;
                    if ((int)uVar18 <= local_30c) {
                      local_358 = (byte *)((byte *)(iVar59 - iVar49));
                      local_330 = (byte *)(*local_130);
                      if ((int)local_358 <= iVar49 + iVar59) {
                        local_308 = (int)pppppfVar57 * uVar18;
                        uVar21 = iVar49 + iVar59 + 1;
                        pbVar25 = (byte *)(local_330 + local_308 + (int)local_358);
                        uVar29 = uVar18;
                        do {
                          pbVar14 = (byte *)(pbVar25);
                          pbVar26 = (byte *)(pbVar25);
                          uVar52 = (uint)local_358;
                          do {
                            uVar47 = ~uVar52 >> 0x1f;
                            if ((int)pppppfVar57 <= (int)uVar52) {
                              uVar47 = 0;
                            }
                            if (((~uVar29 >> 0x1f & uVar47) != 0) && ((int)uVar29 < (int)*local_138)
                               ) {
                              iVar49 = (uVar52 - iVar59) * (uVar52 - iVar59) +
                                       (uVar29 - local_36c) * (uVar29 - local_36c);
                              if (iVar49 <= (int)*local_134) {
                                *pbVar26 = *pbVar26 | 8;
                              }
                              if (iVar49 < 2) {
                                *pbVar14 = *pbVar14 | 0x20;
                              }
                            }
                            uVar52 = uVar52 + 1;
                            pbVar14 = (byte *)(pbVar14 + 1);
                            pbVar26 = (byte *)(pbVar26 + 1);
                          } while (uVar52 != uVar21);
                          uVar29 = uVar29 + 1;
                          pbVar25 = (byte *)(pbVar25 + (int)pppppfVar57);
                        } while (uVar29 != local_30c + 1U);
                        if ((int)((uint)local_330[iVar36] << 0x1d) < 0) {
LAB_0011bbf6:
                          local_330 = (byte *)(local_330 + local_308 + (int)local_358);
                          do {
                            pbVar25 = (byte *)(local_330);
                            pbVar14 = (byte *)(local_358);
                            do {
                              uVar29 = (uint)((int)pbVar14 < (int)pppppfVar57);
                              if ((int)pbVar14 < 0) {
                                uVar29 = 0;
                              }
                              if ((((~uVar18 >> 0x1f & uVar29) != 0) &&
                                  ((int)uVar18 < (int)*local_138)) &&
                                 ((int)(((int)pbVar14 - iVar59) * ((int)pbVar14 - iVar59) +
                                       (uVar18 - local_36c) * (uVar18 - local_36c)) < 10)) {
                                *pbVar25 = *pbVar25 | 2;
                              }
                              pbVar14 = (byte *)((byte *)((int)pbVar14 + 1));
                              pbVar25 = (byte *)(pbVar25 + 1);
                            } while ((byte *)uVar21 != pbVar14);
                            uVar18 = uVar18 + 1;
                            local_330 = (byte *)(local_330 + (int)pppppfVar57);
                          } while ((int)uVar18 <= local_30c);
                          bVar17 = *pbVar38;
                        }
                        else {
                          bVar17 = *pbVar38;
                        }
                      }
                    }
                  }
                  *pbVar38 = bVar17 | 1;
                }
              }
              iVar59 = iVar59 + 1;
              pbVar38 = (byte *)(pbVar38 + 1);
            } while (iVar59 != local_2a4 + (int)pppppfVar67 + 1);
            local_360 = (byte *)(local_360 + (int)local_2b8);
            local_36c = local_36c + 1;
          } while (local_36c != (int)pppppfVar64 + local_2a4 + 1U);
        }
      }
      iVar54 = (int)local_2b8 * (int)pppppfVar64;
      bVar17 = local_2a8[(int)pppppfVar67 + iVar54];
      if (bVar17 < 2) {
        local_2a8[(int)((int)pppppfVar67 + iVar54)] = bVar17 | 0x80;
        uVar23 = 1;
        fVar66 = BITCAST(float, VCVT_S32_TO_F32((int)pppppfVar67 - local_2b0,
                                            (byte)(in_fpscr >> 0x16) & 3));
        fVar62 = BITCAST(float, VCVT_S32_TO_F32(local_2ac - (int)pppppfVar64,
                                            (byte)(in_fpscr >> 0x16) & 3));
        *param_4 = fVar66 * fVar69;
        param_4[1] = fVar62 * fVar69;
        goto LAB_0011c0e2;
      }
      if (0xf < bVar17) goto LAB_0011b588;
      local_2a8[(int)((int)pppppfVar67 + iVar54)] = bVar17 | 0x40;
      pppppfVar57 = (float *****)((float *****)((int)pppppfVar67 - 1));
      uVar18 = ~(uint)pppppfVar57 >> 0x1f;
      if ((int)local_2b8 <= (int)pppppfVar57) {
        uVar18 = 0;
      }
      pppppfVar55 = (float *****)((float *****)((int)pppppfVar64 - 1));
      uVar21 = ~(uint)pppppfVar55 >> 0x1f;
      if (((uVar18 & uVar21) == 0) || ((int)local_2b4 <= (int)pppppfVar55)) {
LAB_0011be12:
        uVar29 = ~(uint)pppppfVar67 >> 0x1f;
        if ((int)ppppppfVar27 <= (int)pppppfVar67) {
          uVar29 = 0;
        }
        uVar52 = uVar29 & uVar21;
        if (uVar52 != 0) {
          if ((int)pppppfVar55 < (int)local_2b4) {
            iVar59 = iVar54 - (int)ppppppfVar27;
            goto LAB_0011b78e;
          }
          uVar29 = ~((int)pppppfVar67 + 1U) >> 0x1f;
          goto LAB_0011b7ce;
        }
        goto LAB_0011be94;
      }
      iVar59 = iVar54 - (int)local_2b8;
      if (local_2a8[iVar59 + (int)pppppfVar57] < 0x10) {
        local_b4 = (float ******)((float ******)pppppfVar57);
        local_8c = (float ******)((float ******)pppppfVar55);
        FUN_001025d8((int *)((int *)&local_64),(undefined4 *)(&local_b4),(undefined4 *)(&local_8c),
                     (undefined2 *)((undefined2 *)((int)local_26c + (iVar59 + (int)pppppfVar57) * 2)));
        goto LAB_0011be12;
      }
      uVar52 = ~(uint)pppppfVar67 >> 0x1f;
      if ((int)local_2b8 <= (int)pppppfVar67) {
        uVar52 = 0;
      }
      uVar29 = 0;
      if (uVar52 == 0) {
LAB_0011be94:
        uVar52 = uVar29;
        uVar47 = (int)pppppfVar67 + 1;
        uVar29 = ~uVar47 >> 0x1f;
        if ((int)uVar47 < (int)ppppppfVar27) {
          uVar43 = uVar29;
        }
        else {
          uVar43 = 0;
        }
        if ((((uVar21 & uVar43) != 0) && ((int)pppppfVar55 < (int)local_2b4)) &&
           (iVar59 = (iVar54 - (int)ppppppfVar27) + uVar47, pbVar40[iVar59] < 0x10)) {
LAB_0011bed0:
          local_b4 = (float ******)((float ******)((int)pppppfVar67 + 1));
          local_8c = (float ******)((float ******)pppppfVar55);
          FUN_001025d8((int *)((int *)&local_64),(undefined4 *)(&local_b4),(undefined4 *)(&local_8c),
                       (undefined2 *)((undefined2 *)((int)local_26c + iVar59 * 2)));
        }
      }
      else {
LAB_0011b78e:
        if (pbVar40[iVar59 + (int)pppppfVar67] < 0x10) {
          local_b4 = (float ******)((float ******)pppppfVar67);
          local_8c = (float ******)((float ******)pppppfVar55);
          FUN_001025d8((int *)((int *)&local_64),(undefined4 *)(&local_b4),(undefined4 *)(&local_8c),
                       (undefined2 *)((undefined2 *)((int)local_26c + (iVar59 + (int)pppppfVar67) * 2)));
          uVar29 = 1;
          goto LAB_0011be94;
        }
        uVar47 = (int)pppppfVar67 + 1;
        uVar29 = ~uVar47 >> 0x1f;
        if ((int)uVar47 < (int)ppppppfVar27) {
          uVar52 = uVar29;
        }
        else {
          uVar52 = 0;
        }
        uVar52 = uVar21 & uVar52;
        if (uVar52 != 0) {
          iVar59 = iVar59 + uVar47;
          if (0xf < pbVar40[iVar59]) goto LAB_0011b7ce;
          goto LAB_0011bed0;
        }
        uVar52 = 1;
      }
LAB_0011b7ce:
      pppppfVar55 = (float *****)((float *****)((int)pppppfVar67 + 1));
      if ((~(uint)pppppfVar64 >> 0x1f & uVar18) == 0) {
LAB_0011be56:
        if ((int)ppppppfVar27 <= (int)pppppfVar55) {
          uVar29 = 0;
        }
        uVar21 = uVar29 & ~(uint)pppppfVar64 >> 0x1f;
        if (uVar21 != 0) {
          if ((int)pppppfVar64 < (int)local_2b4) goto LAB_0011b816;
          uVar29 = uVar21;
        }
      }
      else if ((int)pppppfVar64 < (int)local_2b4) {
        if (pbVar40[(int)pppppfVar57 + iVar54] < 0x10) {
          local_b4 = (float ******)((float ******)pppppfVar57);
          local_8c = (float ******)((float ******)pppppfVar64);
          FUN_001025d8((int *)((int *)&local_64),(undefined4 *)(&local_b4),(undefined4 *)(&local_8c),
                       (undefined2 *)((undefined2 *)((int)local_26c + (int)((int)pppppfVar57 + iVar54) * 2)));
          goto LAB_0011be56;
        }
        if ((int)ppppppfVar27 <= (int)pppppfVar55) {
          uVar29 = 0;
        }
        bVar8 = uVar29 == 0;
        uVar29 = 0;
        if (bVar8) goto LAB_0011b826;
LAB_0011b816:
        if (pbVar40[iVar54 + (int)pppppfVar55] < 0x10) {
          local_b4 = (float ******)((float ******)pppppfVar55);
          local_8c = (float ******)((float ******)pppppfVar64);
          FUN_001025d8((int *)((int *)&local_64),(undefined4 *)(&local_b4),(undefined4 *)(&local_8c),
                       (undefined2 *)((undefined2 *)((int)local_26c + (int)(iVar54 + (int)pppppfVar55) * 2)));
        }
        uVar29 = 1;
      }
      else if ((int)ppppppfVar27 <= (int)pppppfVar55) {
        uVar29 = 0;
      }
LAB_0011b826:
      ppppppfVar35 = (float ******)((float ******)((int)pppppfVar64 + 1));
      uVar21 = ~(uint)ppppppfVar35 >> 0x1f;
      if (((uVar21 & uVar18) == 0) || ((int)local_2b4 <= (int)ppppppfVar35)) {
LAB_0011bd88:
        if ((uVar52 & uVar21) != 0) {
          local_b4 = (float ******)((float ******)pppppfVar67);
          local_8c = (float ******)(ppppppfVar35);
          if ((int)local_2b4 <= (int)ppppppfVar35) goto LAB_0011b88c;
          puVar56 = (undefined1 *)((undefined1 *)((int)ppppppfVar27 + (int)((int)pppppfVar67 + iVar54)));
          if (0xf < pbVar40[(int)puVar56]) goto LAB_0011b876;
LAB_0011bdb2:
          local_b4 = (float ******)((float ******)pppppfVar67);
          local_8c = (float ******)(ppppppfVar35);
          FUN_001025d8((int *)((int *)&local_64),(undefined4 *)(&local_b4),(undefined4 *)(&local_8c),
                       (undefined2 *)((undefined2 *)((int)local_26c + (int)puVar56 * 2)));
        }
LAB_0011bdc4:
        local_b4 = (float ******)((float ******)pppppfVar55);
        local_8c = (float ******)(ppppppfVar35);
        if ((uVar29 & uVar21) != 0) {
          if ((int)ppppppfVar35 < (int)local_2b4) {
            puVar56 = (undefined1 *)((undefined1 *)((int)ppppppfVar27 + (int)((int)pppppfVar55 + iVar54)));
            if (pbVar40[(int)puVar56] < 0x10) {
LAB_0011bdec:
              local_b4 = (float ******)((float ******)pppppfVar55);
              local_8c = (float ******)(ppppppfVar35);
              FUN_001025d8((int *)((int *)&local_64),(undefined4 *)(&local_b4),(undefined4 *)(&local_8c),
                           (undefined2 *)((undefined2 *)((int)local_26c + (int)puVar56 * 2)));
            }
          }
        }
      }
      else {
        puVar56 = (undefined1 *)((undefined1 *)((int)ppppppfVar27 + (int)((int)pppppfVar57 + iVar54)));
        if (pbVar40[(int)puVar56] < 0x10) {
          local_b4 = (float ******)((float ******)pppppfVar57);
          local_8c = (float ******)(ppppppfVar35);
          FUN_001025d8((int *)((int *)&local_64),(undefined4 *)(&local_b4),(undefined4 *)(&local_8c),
                       (undefined2 *)((undefined2 *)((int)local_26c + (int)puVar56 * 2)));
          goto LAB_0011bd88;
        }
        if (uVar52 == 0) goto LAB_0011bdc4;
        puVar56 = (undefined1 *)((undefined1 *)((int)ppppppfVar27 + (int)((int)pppppfVar67 + iVar54)));
        if (pbVar40[(int)puVar56] < 0x10) goto LAB_0011bdb2;
LAB_0011b876:
        local_b4 = (float ******)((float ******)pppppfVar55);
        local_8c = (float ******)(ppppppfVar35);
        if ((uVar29 & uVar21) != 0) {
          puVar56 = (undefined1 *)((undefined1 *)((int)ppppppfVar27 + (int)((int)pppppfVar55 + iVar54)));
          if (pbVar40[(int)puVar56] < 0x10) goto LAB_0011bdec;
        }
      }
LAB_0011b88c:
      if (local_5c == local_4c) break;
    } while( true );
  }
  uVar23 = 0;
LAB_0011c0e2:
  FUN_001019b8((uint *)((uint *)local_194),(char *)("5"));
  FUN_000723e8((int *)(aiStack_108),(undefined4 *)(local_194));
  if (local_194[0] != auStack_18c) {
    operator_delete(local_194[0]);
  }
  iVar54 = FUN_0004bc04();
  ceres_24f8a8((undefined4 *)(auStack_294),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1a33));
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_294)));
  std____ostream_insert_char_std__char_traits_char(poVar9,"next_region=",0xc);
  poVar9 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar9,0)));
  std____ostream_insert_char_std__char_traits_char(poVar9,", target=(",10);
  poVar9 = (ostream *)(std__ostream___M_insert_double((double)*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar9,",",1);
  poVar9 = (ostream *)(std__ostream___M_insert_double((double)param_4[1]));
  std____ostream_insert_char_std__char_traits_char(poVar9,"), iterates=",0xc);
  poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,local_2d4));
  std____ostream_insert_char_std__char_traits_char(poVar9,",rss=",5);
  poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,iVar10));
  std____ostream_insert_char_std__char_traits_char(poVar9,"->",2);
  std__ostream__operator(poVar9,iVar54);
  ceres_24ff84((undefined4 *)(auStack_294));
  ceres_24f8a8((undefined4 *)(auStack_28c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1a34));
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28c)));
  std____ostream_insert_char_std__char_traits_char
            (poVar9,"DynamicCleaning::get_next_region, t=",0x24);
  FUN_00029584((uint *)((uint *)&local_17c),(int *)(aiStack_108));
  std____ostream_insert_char_std__char_traits_char(poVar9,local_17c,iStack_178);
  if (local_17c != acStack_174) {
    operator_delete(local_17c);
  }
  ceres_24ff84((undefined4 *)(auStack_28c));
  FUN_001019b8((uint *)((uint *)local_164),(char *)(" end:"));
  FUN_0004ad6c((undefined4 *)(local_164));
  if (local_164[0] != auStack_15c) {
    operator_delete(local_164[0]);
  }
  if (local_114 != (byte *)0x0) {
    operator_delete(local_114);
  }
  if (local_260 != (byte *)0x0) {
    operator_delete(local_260);
  }
  FUN_00100d64((int *)((int *)&local_64));
  FUN_00109fe8((int *)((int *)&local_dc));
  operator_delete(piVar12);
  operator_delete(piVar11);
  if (local_26c != (void *)0x0) {
    operator_delete(local_26c);
  }
  if (local_278 != (void *)0x0) {
    operator_delete(local_278);
  }
  if (local_284 != (undefined4 *)0x0) {
    operator_delete(local_284);
  }
  operator_delete(__s);
LAB_0011a96a:
  FUN_00063450((undefined4 *)(aiStack_108));
  return uVar23;
}

