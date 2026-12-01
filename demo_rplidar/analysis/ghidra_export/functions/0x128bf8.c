
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00128bf8(byte *param_1,int param_2,int *param_3,float *param_4)

{
  uint uVar1;
  int ****ppppiVar2;
  bool bVar3;
  ostream *poVar4;
  float ****__s;
  long lVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  char cVar9;
  char *pcVar10;
  byte *pbVar11;
  int ***pppiVar12;
  int ****ppppiVar13;
  char cVar14;
  char cVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  int ***pppiVar20;
  float *pfVar21;
  int *piVar22;
  float *extraout_r2;
  float *extraout_r2_00;
  float ***pppfVar23;
  int iVar24;
  int iVar25;
  char *pcVar26;
  char *pcVar27;
  pthread_mutex_t *__mutex;
  int iVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  uint *puVar32;
  float **ppfVar33;
  int *piVar34;
  undefined4 *puVar35;
  char cVar36;
  int iVar37;
  void *pvVar38;
  byte *pbVar39;
  byte *pbVar40;
  float *****pppppfVar41;
  char cVar42;
  char cVar43;
  int ***pppiVar44;
  int ****ppppiVar45;
  void *****pppppvVar46;
  undefined1 *puVar47;
  int iVar48;
  uint uVar49;
  byte *pbVar50;
  size_t __n;
  int iVar51;
  char *pcVar52;
  byte *pbVar53;
  int ***pppiVar54;
  char *pcVar55;
  bool bVar56;
  uint in_fpscr;
  int iVar57;
  float ***pppfVar58;
  float fVar59;
  int iVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  int *local_6fc;
  int local_6f8;
  uint local_6f0;
  int *local_6cc;
  undefined4 auStack_6a0 [2];
  undefined4 auStack_698 [2];
  undefined4 auStack_690 [2];
  undefined4 auStack_688 [2];
  undefined4 auStack_680 [2];
  undefined4 auStack_678 [2];
  undefined4 auStack_670 [2];
  undefined4 auStack_668 [2];
  undefined4 auStack_660 [2];
  undefined4 auStack_658 [2];
  undefined4 auStack_650 [2];
  undefined4 auStack_648 [2];
  void *local_640;
  float *local_63c;
  float *local_638;
  int *local_634;
  int *local_630;
  int *local_62c;
  void ***local_628;
  undefined4 local_624;
  undefined4 local_620;
  void *local_61c;
  void *local_618;
  void *local_610;
  undefined4 local_60c;
  undefined4 local_608;
  void *local_604;
  int local_600;
  void *local_5f8;
  int local_5f4;
  undefined4 local_5f0;
  void *local_5ec;
  void *local_5e8;
  int local_5e4;
  undefined1 *local_5e0 [2];
  undefined1 auStack_5d8 [16];
  undefined1 *local_5c8 [2];
  undefined1 auStack_5c0 [16];
  undefined1 *local_5b0 [2];
  undefined1 auStack_5a8 [16];
  int ****local_598;
  int ****local_594;
  int ****local_590 [4];
  float **local_580;
  float *local_57c;
  float *local_578 [4];
  float **local_568;
  float *local_564;
  float *local_560 [4];
  undefined1 *local_550 [2];
  undefined1 auStack_548 [16];
  void **local_538;
  _Rb_tree_node_base a_Stack_534 [4];
  void *local_530;
  _Rb_tree_node_base *local_52c;
  undefined1 *local_520 [2];
  undefined1 auStack_518 [16];
  undefined1 *local_508 [2];
  undefined1 auStack_500 [16];
  int aiStack_4f0 [10];
  int ***local_4c8;
  float local_4c4;
  int **appiStack_4c0 [4];
  undefined1 auStack_4b0 [236];
  void *****local_3c4;
  float ****local_3c0;
  float ****local_3bc [4];
  float ****appppfStack_3ac [59];
  int ****local_2c0;
  int ****local_2bc;
  int ****local_2b8;
  int *local_2b4;
  int *local_2b0;
  undefined4 local_2ac;
  int *local_2a8;
  int *local_2a4;
  int *local_2a0;
  undefined4 local_29c;
  int ****local_298;
  undefined4 *local_294;
  undefined4 local_290;
  undefined4 local_28c;
  
  ceres_24f8a8((undefined4 *)(&local_2c0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1a3b));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_2c0)));
  std____ostream_insert_char_std__char_traits_char
            (poVar4,"DynamicCleaning::set_dynamic_room(room=",0x27);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,param_2));
  std__operator(poVar4,")");
  ceres_24ff84((undefined4 *)(&local_2c0));
  FUN_000b1878((undefined4 *)(aiStack_4f0));
  bVar3 = FUN_0004be1c();
  if (bVar3) {
    FUN_0004d808((uint *)((uint *)local_5e0));
    FUN_0004bec4((uint *)((uint *)local_5c8));
    FUN_0002c208((int *)((int *)&local_2c0),(char *)((char *)local_5e0),(uint *)((uint *)local_5c8));
    if (local_5c8[0] != auStack_5c0) {
      operator_delete(local_5c8[0]);
    }
    if (local_5e0[0] != auStack_5d8) {
      operator_delete(local_5e0[0]);
    }
    local_3c4 = (void *****)((void *****)0x0);
    local_3c0 = (float ****)((void ****)0x0);
    local_3bc[0] = (float ****)((void ****)0x0);
    __s = (float ****)(operator_new(0x20));
    local_3c4 = (void *****)((void *****)__s);
    local_3bc[0] = (float ****)(__s + 8);
    memset(__s,0,0x20);
    pppfVar58 = (float ***)((float ***)VCVT_S32_TO_F32(param_2,(byte)(in_fpscr >> 0x16) & 3));
    pppfVar23 = (float ***)(BITCAST(float ***, param_4[1]));
    *__s = (float ***)(BITCAST(float ***, *param_4));
    __s[1] = (float ***)(pppfVar23);
    __s[2] = (float ***)(pppfVar58);
    local_3c0 = (float ****)(__s + 8);
    FUN_00069ad0((uint *)((uint *)local_5b0),(undefined4 *)(&local_2c0),(char *)(".dyn"));
    FUN_001073d0((byte *)(param_1),(undefined4 *)(local_5b0),(int)(1));
    if (local_5b0[0] != auStack_5a8) {
      operator_delete(local_5b0[0]);
    }
    FUN_00069ad0((uint *)((uint *)&local_598),(undefined4 *)(&local_2c0),(char *)(".set"));
    FUN_0014dc64((undefined4 *)(&local_598),(int *)(param_3),(int *)((int *)&local_3c4));
    if ((int *****)local_598 != local_590) {
      operator_delete(local_598);
    }
    if (local_3c4 != (void *****)0x0) {
      operator_delete(local_3c4);
    }
    if ((int *****)local_2c0 != &local_2b8) {
      operator_delete(local_2c0);
    }
  }
  param_1[0x14] = 0;
  DAT_004c0bcd = 1;
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x4e8)));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x4e8));
  fVar63 = BITCAST(float, param_3[0xf]);
  iVar24 = param_3[0xe];
  iVar51 = param_3[0xd];
  fVar59 = BITCAST(float, VCVT_S32_TO_F32(iVar24 + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar57 = (int)BITCAST(float, param_3[0xb]);
  iVar60 = (int)(fVar59 - BITCAST(float, param_3[0xc]));
  lVar5 = lroundf(*(float *)(param_1 + 0x28) / fVar63);
  iVar25 = iVar57 + lVar5;
  lVar5 = lroundf(-*(float *)(param_1 + 0x2c) / fVar63);
  fVar61 = *(float *)(param_1 + 0x30);
  fVar59 = *(float *)(param_1 + 0x34);
  local_6f0 = iVar60 + lVar5;
  FUN_001019b8((uint *)((uint *)&local_580),(char *)("0"));
  FUN_000723e8((int *)(aiStack_4f0),(undefined4 *)(&local_580));
  if (local_580 != local_578) {
    operator_delete(local_580);
  }
  pcVar26 = (char *)((char *)*param_3);
  pcVar55 = (char *)((char *)param_3[1]);
  if (pcVar26 != pcVar55) {
    pcVar52 = (char *)(pcVar55 + -0x1f);
    pcVar10 = (char *)(pcVar26 + 1);
    bVar56 = pcVar10 <= pcVar52;
    bVar3 = pcVar52 == pcVar10;
    if (bVar56 && !bVar3) {
      bVar56 = &DAT_0000001d < pcVar55;
      bVar3 = pcVar55 == (char *)0x1e;
    }
    if (bVar56 && !bVar3) {
      do {
        pcVar27 = (char *)(pcVar26 + 0x20);
        cVar9 = *pcVar26;
        pcVar10 = (char *)(pcVar26 + 0x21);
        cVar14 = pcVar26[1];
        cVar43 = pcVar26[2];
        cVar36 = pcVar26[3];
        if (cVar9 == '\0') {
          cVar42 = '\x01';
        }
        else {
          cVar42 = cVar9;
        }
        *pcVar26 = cVar42;
        if (cVar14 == '\0') {
          cVar14 = '\x01';
        }
        if (cVar43 != '\0') {
          cVar9 = cVar43;
        }
        cVar42 = pcVar26[4];
        pcVar26[1] = cVar14;
        if (cVar43 == '\0') {
          cVar9 = '\x01';
        }
        cVar14 = pcVar26[5];
        if (cVar36 == '\0') {
          cVar36 = '\x01';
        }
        cVar43 = pcVar26[6];
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        pcVar26[2] = cVar9;
        if (cVar14 != '\0') {
          cVar9 = cVar14;
        }
        cVar15 = pcVar26[7];
        if (cVar14 == '\0') {
          cVar9 = '\x01';
        }
        pcVar26[3] = cVar36;
        if (cVar43 == '\0') {
          cVar43 = '\x01';
        }
        cVar14 = pcVar26[8];
        pcVar26[5] = cVar9;
        if (cVar15 != '\0') {
          cVar9 = cVar15;
        }
        cVar36 = pcVar26[9];
        if (cVar15 == '\0') {
          cVar9 = '\x01';
        }
        pcVar26[4] = cVar42;
        if (cVar14 == '\0') {
          cVar14 = '\x01';
        }
        cVar42 = pcVar26[10];
        pcVar26[7] = cVar9;
        if (cVar36 != '\0') {
          cVar9 = cVar36;
        }
        cVar15 = pcVar26[0xb];
        pcVar26[6] = cVar43;
        if (cVar36 == '\0') {
          cVar9 = '\x01';
        }
        cVar43 = pcVar26[0xc];
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        pcVar26[8] = cVar14;
        cVar14 = pcVar26[0xd];
        pcVar26[9] = cVar9;
        if (cVar15 == '\0') {
          cVar15 = '\x01';
        }
        cVar9 = pcVar26[0xe];
        pcVar26[0xb] = cVar15;
        if (cVar43 == '\0') {
          cVar43 = '\x01';
        }
        cVar36 = pcVar26[0xf];
        if (cVar14 == '\0') {
          cVar14 = '\x01';
        }
        if (cVar9 == '\0') {
          cVar9 = '\x01';
        }
        pcVar26[0xd] = cVar14;
        pcVar26[10] = cVar42;
        if (cVar36 == '\0') {
          cVar36 = '\x01';
        }
        pcVar26[0xc] = cVar43;
        pcVar26[0xe] = cVar9;
        HintPreloadData(pcVar26 + 0x22);
        pcVar26[0xf] = cVar36;
        cVar9 = pcVar26[0x10];
        cVar14 = pcVar26[0x11];
        cVar43 = pcVar26[0x12];
        if (cVar9 == '\0') {
          cVar9 = '\x01';
        }
        cVar36 = pcVar26[0x13];
        pcVar26[0x10] = cVar9;
        if (cVar14 == '\0') {
          cVar14 = '\x01';
        }
        cVar9 = pcVar26[0x14];
        if (cVar43 == '\0') {
          cVar43 = '\x01';
        }
        if (cVar36 == '\0') {
          cVar36 = '\x01';
        }
        pcVar26[0x11] = cVar14;
        cVar14 = pcVar26[0x15];
        pcVar26[0x12] = cVar43;
        if (cVar9 != '\0') {
          cVar43 = cVar9;
        }
        cVar42 = pcVar26[0x16];
        if (cVar9 == '\0') {
          cVar43 = '\x01';
        }
        pcVar26[0x13] = cVar36;
        cVar9 = pcVar26[0x17];
        if (cVar14 == '\0') {
          cVar14 = '\x01';
        }
        pcVar26[0x14] = cVar43;
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        cVar43 = pcVar26[0x18];
        if (cVar9 == '\0') {
          cVar9 = '\x01';
        }
        pcVar26[0x15] = cVar14;
        cVar14 = pcVar26[0x19];
        pcVar26[0x17] = cVar9;
        cVar9 = pcVar26[0x1a];
        pcVar26[0x16] = cVar42;
        if (cVar43 == '\0') {
          cVar43 = '\x01';
        }
        cVar36 = pcVar26[0x1b];
        if (cVar14 == '\0') {
          cVar14 = '\x01';
        }
        pcVar26[0x18] = cVar43;
        if (cVar9 != '\0') {
          cVar43 = cVar9;
        }
        cVar42 = pcVar26[0x1c];
        pcVar26[0x19] = cVar14;
        if (cVar9 == '\0') {
          cVar43 = '\x01';
        }
        cVar9 = pcVar26[0x1d];
        if (cVar36 == '\0') {
          cVar36 = '\x01';
        }
        pcVar26[0x1a] = cVar43;
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        cVar14 = pcVar26[0x1e];
        pcVar26[0x1b] = cVar36;
        if (cVar9 != '\0') {
          cVar36 = cVar9;
        }
        cVar43 = pcVar26[0x1f];
        if (cVar9 == '\0') {
          cVar36 = '\x01';
        }
        if (cVar14 == '\0') {
          cVar14 = '\x01';
        }
        pcVar26[0x1c] = cVar42;
        pcVar26[0x1d] = cVar36;
        if (cVar43 == '\0') {
          cVar43 = '\x01';
        }
        pcVar26[0x1e] = cVar14;
        pcVar26[0x1f] = cVar43;
        pcVar26 = (char *)(pcVar27);
      } while (pcVar10 < pcVar52);
    }
    while( true ) {
      pcVar52 = (char *)(pcVar10);
      cVar9 = *pcVar26;
      if (cVar9 == '\0') {
        cVar9 = '\x01';
      }
      *pcVar26 = cVar9;
      if (pcVar55 == pcVar52) break;
      pcVar10 = (char *)(pcVar52 + 1);
      pcVar26 = (char *)(pcVar52);
    }
  }
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x39c));
  FUN_000294b0((pthread_mutex_t *)(__mutex));
  iVar28 = *(int *)(param_1 + 0x398);
  if (0 < iVar28) {
    iVar37 = 0;
    iVar48 = *(int *)(param_1 + 0x394);
    iVar6 = 0;
    do {
      if (0 < iVar48) {
        iVar28 = 0;
        do {
          if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x380) + iVar6) << 0x1e) < 0) {
            iVar29 = *(int *)(param_1 + 0x38c) + iVar28 + iVar57;
            bVar3 = iVar29 == 0;
            if (-1 < iVar29) {
              bVar3 = iVar51 == iVar29;
            }
            if (!bVar3 && (-1 < iVar29 && iVar29 <= iVar51)) {
              iVar17 = iVar60 - (*(int *)(param_1 + 0x390) + iVar37);
              bVar56 = -1 < iVar17;
              bVar3 = iVar17 == 0;
              if (bVar56) {
                bVar3 = iVar24 == iVar17;
              }
              if (!bVar3 && (bVar56 && iVar17 <= iVar24)) {
                iVar48 = iVar17 * iVar51;
              }
              iVar18 = iVar17;
              if (!bVar3 && (bVar56 && iVar17 <= iVar24)) {
                iVar18 = *param_3;
              }
              if (!bVar3 && (bVar56 && iVar17 <= iVar24)) {
                iVar29 = iVar29 + iVar18;
              }
              if (!bVar3 && (bVar56 && iVar17 <= iVar24)) {
                *(undefined1 *)(iVar29 + iVar48) = 0;
              }
              if (!bVar3 && (bVar56 && iVar17 <= iVar24)) {
                iVar48 = *(int *)(param_1 + 0x394);
              }
            }
          }
          iVar28 = iVar28 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar28 < iVar48);
        iVar28 = *(int *)(param_1 + 0x398);
      }
      iVar37 = iVar37 + 1;
    } while (iVar37 < iVar28);
  }
  pthread_mutex_unlock(__mutex);
  uVar30 = local_6f0 + (int)(fVar59 / fVar63);
  local_640 = (void *)((void *)0x0);
  local_63c = (float *)((float *)0x0);
  local_638 = (float *)((float *)0x0);
  local_634 = (int *)((int *)0x0);
  local_630 = (int *)((int *)0x0);
  local_62c = (int *)((int *)0x0);
  if ((int)local_6f0 < (int)uVar30) {
    iVar37 = iVar51 * local_6f0;
    iVar28 = -lVar5;
    iVar6 = iVar25 + (int)(fVar61 / fVar63);
    local_6f8 = -iVar25;
    do {
      if (iVar25 < iVar6) {
        uVar49 = local_6f0 >> 0x1f;
        iVar48 = iVar25;
        if (iVar24 <= (int)local_6f0) {
          uVar49 = 1;
        }
        do {
          while ((!((iVar48 < iVar51 && -1 < iVar48) && uVar49 == 0) ||
                 (!(*(char *)(*(int *)(param_1 + 0x38) + local_6f8 + iVar48) !=
                    *(char *)(param_3[3] + iVar37 + iVar48) &&
                   *(char *)(*param_3 + iVar37 + iVar48) != '\0')))) {
LAB_00129154:
            iVar48 = iVar48 + 1;
            if (iVar48 == iVar6) goto LAB_001291ec;
          }
          if (local_630 == local_62c) {
            iVar29 = (int)local_630 - (int)local_634;
            uVar1 = iVar29 >> 3;
            if (uVar1 == 0) {
              local_6fc = (int *)((int *)0x8);
LAB_00129b8a:
              piVar7 = (int *)(operator_new((uint)local_6fc));
              local_6cc = (int *)((int *)((int)local_6fc + (int)piVar7));
              local_6fc = (int *)(piVar7 + 2);
              iVar29 = (int)local_630 - (int)local_634;
            }
            else {
              if ((CARRY4(uVar1,uVar1)) || (0x1fffffff < uVar1 * 2)) {
                local_6fc = (int *)((int *)0xfffffff8);
                goto LAB_00129b8a;
              }
              if (uVar1 * 2 != 0) {
                local_6fc = (int *)((int *)(uVar1 << 4));
                goto LAB_00129b8a;
              }
              local_6fc = (int *)((int *)&DAT_00000008);
              piVar7 = (int *)((int *)0x0);
              local_6cc = (int *)((int *)0x0);
            }
            if ((undefined1 *)((int)piVar7 + iVar29) != (undefined1 *)0x0) {
              *(int *)((int)piVar7 + iVar29) = iVar48;
              *(uint *)((undefined1 *)((int)piVar7 + iVar29) + 4) = local_6f0;
            }
            if (local_630 != local_634) {
              piVar22 = (int *)(local_634);
              piVar34 = (int *)(piVar7);
              do {
                if (piVar34 != (int *)0x0) {
                  *piVar34 = *piVar22;
                  piVar34[1] = piVar22[1];
                }
                piVar22 = (int *)(piVar22 + 2);
                piVar34 = (int *)(piVar34 + 2);
              } while (piVar22 != local_630);
              local_6fc = (int *)((int *)(((int)piVar22 - (int)(local_634 + 2) & 0xfffffff8U) + 0x10 +
                                 (int)piVar7));
            }
            if (local_634 != (int *)0x0) {
              operator_delete(local_634);
            }
            local_630 = (int *)(local_6fc);
            local_62c = (int *)(local_6cc);
            local_634 = (int *)(piVar7);
          }
          else {
            if (local_630 != (int *)0x0) {
              *local_630 = iVar48;
              local_630[1] = local_6f0;
            }
            local_630 = (int *)(local_630 + 2);
          }
          fVar59 = BITCAST(float, VCVT_S32_TO_F32(iVar28,(byte)(in_fpscr >> 0x16) & 3));
          fVar62 = BITCAST(float, VCVT_S32_TO_F32(iVar48 - iVar57,(byte)(in_fpscr >> 0x16) & 3));
          local_2bc = (int ****)(BITCAST(int ****, (fVar59 * fVar63)));
          if (local_63c == local_638) {
            FUN_00111144((int *)((int *)&local_640),(undefined4 *)(&local_2c0));
            goto LAB_00129154;
          }
          if (local_63c != (float *)0x0) {
            *local_63c = fVar62 * fVar63;
            local_63c[1] = BITCAST(float, local_2bc);
          }
          iVar48 = iVar48 + 1;
          local_63c = (float *)(local_63c + 2);
        } while (iVar48 != iVar6);
      }
LAB_001291ec:
      iVar37 = iVar37 + iVar51;
      local_6f8 = local_6f8 + (int)(fVar61 / fVar63);
      local_6f0 = local_6f0 + 1;
      iVar28 = iVar28 + -1;
    } while (local_6f0 != uVar30);
  }
  fVar59 = FUN_000a2ae0();
  fVar59 = fVar59 / 2000.0;
  VCVT_S32_TO_F32(iVar60,(byte)(in_fpscr >> 0x16) & 3);
  fVar61 = BITCAST(float, VCVT_S32_TO_F32(iVar57,(byte)(in_fpscr >> 0x16) & 3));
  local_3c4 = (void *****)(BITCAST(void *****, ((*param_4 - fVar59) / fVar63 + fVar61)));
  FUN_001085f8((int *)((int *)&local_634),(float *)((float *)&local_3c4),(float *)((float *)&local_2c0));
  local_3c4 = (void *****)(BITCAST(void *****, ((*param_4 - fVar59) / fVar63 + fVar61)));
  FUN_001085f8((int *)((int *)&local_634),(float *)((float *)&local_3c4),(float *)((float *)&local_2c0));
  local_3c4 = (void *****)(BITCAST(void *****, ((fVar59 + *param_4) / fVar63 + fVar61)));
  FUN_001085f8((int *)((int *)&local_634),(float *)((float *)&local_3c4),(float *)((float *)&local_2c0));
  local_3c4 = (void *****)(BITCAST(void *****, ((fVar59 + *param_4) / fVar63 + fVar61)));
  FUN_001085f8((int *)((int *)&local_634),(float *)((float *)&local_3c4),(float *)((float *)&local_2c0));
  local_2bc = (int ****)(BITCAST(int ****, (param_4[1] + fVar59)));
  FUN_001111c4((int *)((int *)&local_640),(undefined4 *)(&local_2c0));
  local_2bc = (int ****)(BITCAST(int ****, (param_4[1] - fVar59)));
  FUN_001111c4((int *)((int *)&local_640),(undefined4 *)(&local_2c0));
  local_2bc = (int ****)(BITCAST(int ****, (param_4[1] - fVar59)));
  FUN_001111c4((int *)((int *)&local_640),(undefined4 *)(&local_2c0));
  local_2bc = (int ****)(BITCAST(int ****, (param_4[1] + fVar59)));
  FUN_001111c4((int *)((int *)&local_640),(undefined4 *)(&local_2c0));
  FUN_001019b8((uint *)((uint *)&local_568),(char *)("1"));
  FUN_000723e8((int *)(aiStack_4f0),(undefined4 *)(&local_568));
  if (local_568 != local_560) {
    operator_delete(local_568);
  }
  local_628 = (void ***)((void ***)0x0);
  local_2b8 = (int ****)((int ****)((int)local_630 - (int)local_634 >> 3));
  local_624 = 0;
  local_620 = 0;
  local_2ac = 0;
  local_2a8 = (int *)((int *)0x0);
  local_2a4 = (int *)((int *)0x0);
  local_29c = 0;
  local_28c = 0;
  local_290 = 0;
  local_294 = (undefined4 *)(&local_290);
  local_2bc = (int ****)((int ****)0x2);
  local_2b4 = (int *)((int *)0x1);
  if (local_630 != local_634) {
    local_2a8 = (int *)(local_634);
    local_2a4 = (int *)(local_630);
    local_2a0 = (int *)(local_630);
    local_28c = 8;
    local_290 = 8;
  }
  local_2b0 = (int *)(local_2a8);
  local_298 = (int ****)((int ****)&local_2b8);
  opencv_28297c((undefined4 *)(&local_4c8),(undefined4)(&local_2c0));
  local_3c0 = (float ****)((void ****)0x80030004);
  local_3bc[1] = (float ****)((float ****)0x0);
  local_3bc[2] = (float ****)((float ****)0x0);
  local_3c4 = (void *****)((void *****)&DAT_004651c8);
  local_3bc[0] = (float ****)(&local_628);
  opencv_35c840((undefined4 *)(&local_4c8),(int *)((int *)&local_3c4),(int)(0),(uint)(1));
  FUN_00050150((int)((int)&local_2c0));
  FUN_000a2ae0();
  FUN_0012840c((float *)((float *)&local_61c),(int *)((int *)&local_640),(undefined4 *)(&local_628));
  ceres_24f8a8((undefined4 *)(auStack_6a0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1abe));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6a0)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"concave, size=",0xe);
  std__ostream___M_insert_unsigned_long((ulong)poVar4);
  ceres_24ff84((undefined4 *)(auStack_6a0));
  FUN_001019b8((uint *)((uint *)&local_538),(char *)("2"));
  FUN_000723e8((int *)(aiStack_4f0),(undefined4 *)(&local_538));
  if (local_538 != &local_530) {
    operator_delete(local_538);
  }
  local_610 = (void *)((void *)0x0);
  local_60c = 0;
  local_608 = 0;
  for (pvVar38 = (void *)(local_61c); pvVar38 != local_618; pvVar38 = (void *)((void *)((int)pvVar38 + 8))) {
    local_2bc = (int ****)(*(int *****)((int)pvVar38 + 4));
    FUN_0010c3c4((int *)((int *)&local_610),(undefined4 *)(&local_2c0));
  }
  FUN_00102b7c((undefined4 *)(&local_610));
  FUN_0010822c((undefined4 *)(&local_604),(int *)((int *)&local_610));
  local_5f8 = (void *)((void *)0x0);
  local_5f4 = 0;
  local_5f0 = 0;
  FUN_000ca590(*(float *)(param_1 + 4),(int *)((int *)&local_604),(int *)((int *)&local_5f8),(float *)((float *)0x0),(int)(0),(char)('\0'));
  FUN_001019b8((uint *)((uint *)&local_4c8),(char *)("3"));
  FUN_000723e8((int *)(aiStack_4f0),(undefined4 *)(&local_4c8));
  if (local_4c8 != appiStack_4c0) {
    operator_delete(local_4c8);
  }
  FUN_000294b0((pthread_mutex_t *)(__mutex));
  iVar24 = *(int *)(param_1 + 0x44);
  local_4c8 = (int ***)((int ***)0x0);
  if (param_2 < (*(int *)(param_1 + 0x48) - iVar24 >> 2) * -0x3f03f03f) {
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) * -0x3f03f03f <= param_2) {
      bVar3 = true;
      goto LAB_0012a308;
    }
LAB_001295bc:
    iVar25 = *(int *)(iVar24 + param_2 * 0x104);
    local_2bc = (int ****)((int ****)0x0);
    local_2b8 = (int ****)((int ****)0x0);
    uVar30 = iVar25 * 8;
    if (uVar30 == 0) {
      local_2c0 = (int ****)((int ****)0x0);
    }
    else {
      if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_2c0 = (int ****)(operator_new(uVar30));
    }
    ppppiVar13 = (int ****)(local_2c0 + iVar25 * 2);
    local_2b8 = (int ****)(ppppiVar13);
    if ((int)uVar30 >> 3 != 0) {
      memmove(local_2c0,(void *)(param_2 * 0x104 + iVar24 + 4),uVar30);
    }
    local_2bc = (int ****)(ppppiVar13);
    FUN_0010d500((undefined4)(param_1),(int *)((int *)&local_5f8),(int *)((int *)&local_2c0),(int *)((int *)&local_604));
    if (local_2c0 != (int ****)0x0) {
      operator_delete(local_2c0);
    }
  }
  else {
    FUN_0010b0c4((int *)((int *)(param_1 + 0x44)),(void *)(&local_4c8));
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) * -0x3f03f03f <= param_2) {
      bVar3 = false;
LAB_0012a308:
      FUN_0010b0c4((int *)((int *)(param_1 + 0x50)),(void *)(&local_4c8));
      if (bVar3) {
        iVar24 = *(int *)(param_1 + 0x44);
        goto LAB_001295bc;
      }
    }
    FUN_000b44f8((int *)((int *)&local_604),(int *)((int *)&local_5f8));
  }
  FUN_00102b7c((undefined4 *)(&local_604));
  FUN_00102bf8((int *)((int *)&local_604));
  fVar59 = FUN_000a2ae0();
  FUN_000ca590(fVar59 / 2000.0,(int *)((int *)&local_604),(int *)((int *)&local_5f8),(float *)((float *)0x0),(int)(0),(char)('\0'));
  FUN_001019b8((uint *)((uint *)local_550),(char *)("4"));
  FUN_000723e8((int *)(aiStack_4f0),(undefined4 *)(local_550));
  if (local_550[0] != auStack_548) {
    operator_delete(local_550[0]);
  }
  pbVar31 = (byte *)(*(byte **)(param_1 + 0x380));
  pbVar50 = (byte *)(*(byte **)(param_1 + 900));
  if (pbVar50 != pbVar31) {
    pbVar39 = (byte *)(pbVar31 + 1);
    pbVar53 = (byte *)(pbVar50 + (1 - (int)pbVar39));
    pbVar11 = (byte *)((byte *)(1U - (int)pbVar39 & 3));
    if (pbVar53 <= pbVar11) {
      pbVar11 = (byte *)(pbVar53);
    }
    if (pbVar53 < (byte *)0x5) {
      pbVar11 = (byte *)(pbVar53);
    }
    if (pbVar11 == (byte *)0x0) {
      pbVar40 = (byte *)(pbVar31);
    }
    else {
      *pbVar31 = *pbVar31 & 0xfe;
      pbVar40 = (byte *)(pbVar39);
      if (pbVar11 != (byte *)0x1) {
        pbVar40 = (byte *)(pbVar31 + 2);
        pbVar31[1] = pbVar31[1] & 0xfe;
        if (pbVar11 != (byte *)0x2) {
          pbVar40 = (byte *)(pbVar31 + 3);
          if (pbVar11 == (byte *)0x4) {
            pbVar40 = (byte *)(pbVar31 + 4);
          }
          pbVar31[2] = pbVar31[2] & 0xfe;
          if (pbVar11 == (byte *)0x4) {
            pbVar31[3] = pbVar31[3] & 0xfe;
          }
        }
      }
      if (pbVar53 == pbVar11) goto LAB_001297ea;
    }
    uVar30 = ((int)pbVar53 - (int)pbVar11) - 4U >> 2;
    iVar24 = (uVar30 + 1) * 4;
    if ((byte *)0x2 < pbVar50 + (-(int)pbVar11 - (int)pbVar39)) {
      puVar32 = (uint *)((uint *)(pbVar31 + (int)pbVar11));
      if (uVar30 - 8 < 0xfffffff6 || uVar30 == 0xfffffffe) {
        puVar19 = (uint *)(puVar32 + 8);
        puVar32 = (uint *)(puVar32 + 8);
        uVar49 = 8;
        while( true ) {
          HintPreloadData(puVar19 + 0x11);
          puVar32[-8] = puVar19[-8] & 0xfefefefe;
          puVar32[-7] = puVar19[-7] & 0xfefefefe;
          puVar32[-6] = puVar19[-6] & 0xfefefefe;
          puVar32[-5] = puVar19[-5] & 0xfefefefe;
          puVar32[-4] = puVar19[-4] & 0xfefefefe;
          puVar32[-3] = puVar19[-3] & 0xfefefefe;
          puVar32[-2] = puVar19[-2] & 0xfefefefe;
          puVar32[-1] = puVar19[-1] & 0xfefefefe;
          if (uVar49 + 8 == (uVar30 - 8 & 0xfffffff8) + 0x10) break;
          puVar19 = (uint *)(puVar19 + 8);
          puVar32 = (uint *)(puVar32 + 8);
          uVar49 = uVar49 + 8;
        }
      }
      else {
        uVar49 = 0;
        puVar19 = (uint *)(puVar32);
      }
      puVar19 = (uint *)(puVar19 + -1);
      do {
        puVar19 = (uint *)(puVar19 + 1);
        uVar49 = uVar49 + 1;
        *puVar32 = *puVar19 & 0xfefefefe;
        puVar32 = (uint *)(puVar32 + 1);
      } while (uVar49 < uVar30 + 1);
      pbVar40 = (byte *)(pbVar40 + iVar24);
      if (iVar24 == (int)pbVar53 - (int)pbVar11) goto LAB_001297ea;
    }
    *pbVar40 = *pbVar40 & 0xfe;
    if ((pbVar50 != pbVar40 + 1) && (pbVar40[1] = pbVar40[1] & 0xfe, pbVar50 != pbVar40 + 2)) {
      pbVar40[2] = pbVar40[2] & 0xfe;
    }
  }
LAB_001297ea:
  FUN_00109e50((int)((int)&local_538),(int)((int)param_1),(int *)((int *)&local_604));
  for (; local_52c != a_Stack_534;
      local_52c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_52c))) {
    iVar24 = (int)*(short *)(local_52c + 0x10) - *(int *)(param_1 + 0x38c);
    iVar25 = (int)*(short *)(local_52c + 0x12) - *(int *)(param_1 + 0x390);
    if ((-1 < iVar24 && -1 < iVar25) && (iVar24 < *(int *)(param_1 + 0x394))) {
      iVar60 = *(int *)(param_1 + 0x398);
      bVar16 = (byte)iVar24;
      iVar51 = iVar60;
      iVar57 = iVar25;
      if (iVar25 < iVar60) {
        iVar57 = *(int *)(param_1 + 0x394) * iVar25 + iVar24;
        iVar51 = *(int *)(param_1 + 0x380);
        bVar16 = *(byte *)(iVar51 + iVar57) | 1;
      }
      if (iVar25 < iVar60) {
        *(byte *)(iVar51 + iVar57) = bVar16;
      }
    }
  }
  pbVar50 = (byte *)(*(byte **)(param_1 + 900));
  for (pbVar31 = (byte *)(*(byte **)(param_1 + 0x380)); pbVar50 != pbVar31; pbVar31 = (byte *)(pbVar31 + 1)) {
    while( true ) {
      uVar30 = (uint)*pbVar31;
      if ((int)(uVar30 << 0x1e) < 0) {
        uVar30 = uVar30 & 0xfffffffe | 4;
      }
      else {
        uVar30 = uVar30 & 0xfb;
      }
      if (-1 < (int)(uVar30 << 0x1f)) break;
      pbVar11 = (byte *)(pbVar31 + 1);
      *pbVar31 = (byte)uVar30 | 4;
      pbVar31 = (byte *)(pbVar11);
      if (pbVar11 == pbVar50) goto LAB_00129874;
    }
    *pbVar31 = (byte)uVar30;
  }
LAB_00129874:
  FUN_001019b8((uint *)((uint *)local_520),(char *)("5"));
  FUN_000723e8((int *)(aiStack_4f0),(undefined4 *)(local_520));
  if (local_520[0] != auStack_518) {
    operator_delete(local_520[0]);
  }
  pvVar38 = (void *)(local_604);
  pppiVar44 = (int ***)((int ***)(local_600 - (int)local_604 >> 3));
  local_4c8 = (int ***)(pppiVar44);
  if (0 < (int)pppiVar44) {
    pppiVar20 = (int ***)((int ***)0x0);
    ppppiVar13 = (int ****)(&local_4c8);
    do {
      puVar32 = (uint *)((uint *)((int)pvVar38 + (int)pppiVar20 * 8));
      pppiVar20 = (int ***)((int ***)((int)pppiVar20 + 1));
      pppiVar12 = (int ***)((int ***)puVar32[1]);
      ppppiVar13[1] = (int ***)((int ***)*puVar32);
      ppppiVar13[2] = (int ***)(pppiVar12);
      ppppiVar13 = (int ****)(ppppiVar13 + 2);
    } while (pppiVar20 != pppiVar44);
  }
  memcpy((void *)(*(int *)(param_1 + 0x48) + -0x104),&local_4c8,0x104);
  local_598 = (int ****)((int ****)0x0);
  local_594 = (int ****)((int ****)0x0);
  local_590[0] = (int ****)((int ****)0x0);
  local_568 = (float **)((float **)0x0);
  local_564 = (float *)((float *)0x0);
  local_580 = (float **)((float **)0x0);
  local_57c = (float *)((float *)0x0);
  local_578[0] = (float *)((float *)0x0);
  local_560[0] = (float *)((float *)0x0);
  ceres_24f8a8((undefined4 *)(auStack_698),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b36));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_698)));
  std__operator(poVar4,"set_dynamic_room mapOverLap start...");
  ceres_24ff84((undefined4 *)(auStack_698));
  iVar25 = (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f;
  iVar24 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
  iVar51 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c);
  ceres_24f8a8((undefined4 *)(auStack_690),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b3a));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_690)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"set_dynamic_room roomNumber = ",0x1e);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar25));
  std____ostream_insert_char_std__char_traits_char(poVar4," , colorNumber = ",0x11);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar51));
  std____ostream_insert_char_std__char_traits_char(poVar4,", areaNumber = ",0xf);
  std__ostream__operator(poVar4,iVar24);
  ceres_24ff84((undefined4 *)(auStack_690));
  ppppiVar13 = (int ****)(local_598);
  ppppiVar2 = (int ****)(local_594);
  if (0 < iVar25) {
    iVar57 = 0;
    do {
      iVar60 = *(int *)(param_1 + 0x44);
      iVar28 = *(int *)(iVar60 + iVar57 * 0x104);
      local_2bc = (int ****)((int ****)0x0);
      local_2b8 = (int ****)((int ****)0x0);
      uVar30 = iVar28 * 8;
      if (uVar30 == 0) {
        local_2c0 = (int ****)((int ****)0x0);
      }
      else {
        if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_2c0 = (int ****)(operator_new(uVar30));
      }
      ppppiVar13 = (int ****)(local_2c0 + iVar28 * 2);
      local_2b8 = (int ****)(ppppiVar13);
      if ((int)uVar30 >> 3 != 0) {
        memmove(local_2c0,(void *)(iVar60 + iVar57 * 0x104 + 4),uVar30);
      }
      ppppiVar2 = (int ****)(local_594);
      local_2bc = (int ****)(ppppiVar13);
      if (local_594 == local_590[0]) {
        FUN_00109750((undefined4 *)(&local_598),(int *)((int *)&local_2c0));
      }
      else {
        ppppiVar45 = (int ****)((int ****)0x0);
        if (local_594 != (int ****)0x0) {
          *local_594 = (int ***)((int ***)0x0);
          local_594[1] = (int ***)((int ***)0x0);
          uVar30 = (int)ppppiVar13 - (int)local_2c0;
          local_594[2] = (int ***)((int ***)0x0);
          pppiVar44 = (int ***)((int ***)0x0);
          if ((int)uVar30 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pppiVar44 = (int ***)(operator_new(uVar30));
          }
          *ppppiVar2 = (int ***)(pppiVar44);
          ppppiVar2[2] = (int ***)((int ***)((int)pppiVar44 + uVar30));
          ppppiVar2[1] = (int ***)(pppiVar44);
          uVar30 = (int)local_2bc - (int)local_2c0;
          if (uVar30 >> 3 != 0) {
            pppiVar44 = (int ***)(memmove(pppiVar44,local_2c0,uVar30));
          }
          ppppiVar2[1] = (int ***)((int ***)((int)pppiVar44 + uVar30));
          ppppiVar45 = (int ****)(local_594);
        }
        local_594 = (int ****)(ppppiVar45 + 3);
      }
      if (iVar57 < iVar51) {
        local_3c4 = (void *****)((void *****)(int)*(char *)(*(int *)(param_1 + 0x5c) + iVar57));
        if (local_57c != local_578[0]) goto joined_r0x001299c4;
        FUN_00033a18((int *)((int *)&local_580),(undefined4 *)(&local_3c4));
      }
      else {
        local_3c4 = (void *****)((void *****)0xffffffff);
        if (local_57c == local_578[0]) {
          FUN_00033a18((int *)((int *)&local_580),(undefined4 *)(&local_3c4));
        }
        else {
joined_r0x001299c4:
          if (local_57c != (float *)0x0) {
            *local_57c = BITCAST(float, local_3c4);
          }
          local_57c = (float *)(local_57c + 1);
        }
      }
      ppppiVar13 = (int ****)(local_2c0);
      if (iVar57 < iVar24) {
        iVar60 = iVar57 * 4;
        if (local_564 == local_560[0]) {
          FUN_000347ac((int *)((int *)&local_568),(undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x68) + iVar60)));
          pfVar21 = (float *)(extraout_r2_00);
        }
        else {
          pfVar21 = (float *)(*(float **)(*(int *)(param_1 + 0x68) + iVar60));
          if (local_564 != (float *)0x0) {
            *local_564 = BITCAST(float, pfVar21);
          }
          local_564 = (float *)(local_564 + 1);
        }
      }
      else {
        fVar59 = FUN_00100fb8((int)((int)local_2c0),(int)((int)local_2bc));
        local_3c4 = (void *****)(BITCAST(void *****, ((fVar59 / fVar63) / fVar63)));
        if (local_564 == local_560[0]) {
          FUN_000347ac((int *)((int *)&local_568),(undefined4 *)(&local_3c4));
          pfVar21 = (float *)(extraout_r2);
        }
        else {
          if (local_564 != (float *)0x0) {
            *local_564 = BITCAST(float, local_3c4);
          }
          local_564 = (float *)(local_564 + 1);
          pfVar21 = (float *)(local_560[0]);
          local_2c0 = (int ****)(ppppiVar13);
        }
        iVar60 = iVar57 << 2;
      }
      bVar3 = BITCAST(float, *(float **)((int)local_568 + iVar60)) < 1200.0;
      ppfVar33 = (float **)((float **)((int)local_568 + iVar60));
      if (bVar3) {
        pfVar21 = (float *)((float *)0xffffffff);
        ppfVar33 = (float **)(local_580);
      }
      if (bVar3) {
        *(float **)((int)ppfVar33 + iVar60) = (float *)(pfVar21);
      }
      if (local_2c0 != (int ****)0x0) {
        operator_delete(local_2c0);
      }
      iVar57 = iVar57 + 1;
      ppppiVar13 = (int ****)(local_598);
      ppppiVar2 = (int ****)(local_594);
    } while (iVar57 != iVar25);
  }
  while (ppppiVar45 = (int ****)(local_594), local_594 != ppppiVar13) {
    local_594 = (int ****)(ppppiVar2);
    fVar59 = FUN_000a2ae0();
    FUN_000ca590(fVar59 / 2000.0,(int *)((int *)ppppiVar13),(int *)((int *)ppppiVar13),(float *)((float *)0x0),(int)(0),(char)('\0'));
    ppppiVar13 = (int ****)(ppppiVar13 + 3);
    ppppiVar2 = (int ****)(local_594);
    local_594 = (int ****)(ppppiVar45);
  }
  local_594 = (int ****)(ppppiVar2);
  ceres_24f8a8((undefined4 *)(auStack_688),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b59));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_688)));
  std____ostream_insert_char_std__char_traits_char
            (poVar4,"set_dynamic_room mapOverLayTempRegions = ",0x29);
  poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
  std____ostream_insert_char_std__char_traits_char(poVar4," , regionsColor = ",0x12);
  poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
  std____ostream_insert_char_std__char_traits_char(poVar4,", regionsArea = ",0x10);
  std__ostream___M_insert_unsigned_long((ulong)poVar4);
  ceres_24ff84((undefined4 *)(auStack_688));
  ceres_24f8a8((undefined4 *)(auStack_680),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b5a));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_680)));
  std__operator(poVar4,"\n\n");
  ceres_24ff84((undefined4 *)(auStack_680));
  if (0 < iVar25) {
    iVar57 = 0;
    iVar60 = 0;
    if (iVar51 <= iVar24) {
      iVar24 = iVar51;
    }
    do {
      if (iVar60 < iVar24) {
        puVar35 = (undefined4 *)(auStack_678);
        ceres_24f8a8((undefined4 *)(puVar35),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x1b5d));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar35)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"roomArea = ",0xb);
        poVar4 = (ostream *)(std__ostream___M_insert_double
                           ((double)*(float *)(*(int *)(param_1 + 0x68) + iVar57)));
        std____ostream_insert_char_std__char_traits_char(poVar4," -> ",4);
        poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)((int)local_568 + iVar57)));
        std____ostream_insert_char_std__char_traits_char(poVar4," : roomColor = ",0xf);
        poVar4 = (ostream *)((ostream *)
                 std__ostream__operator(poVar4,(int)*(char *)(*(int *)(param_1 + 0x5c) + iVar60)));
        std____ostream_insert_char_std__char_traits_char(poVar4," -> ",4);
        std__ostream__operator(poVar4,*(int *)((int)local_580 + iVar57));
      }
      else {
        puVar35 = (undefined4 *)(auStack_670);
        ceres_24f8a8((undefined4 *)(puVar35),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x1b61));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar35)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"roomArea = null -> ",0x13);
        poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)((int)local_568 + iVar57)));
        std____ostream_insert_char_std__char_traits_char(poVar4," : roomColor = null -> ",0x17);
        std__ostream__operator(poVar4,*(int *)((int)local_580 + iVar57));
      }
      iVar60 = iVar60 + 1;
      ceres_24ff84((undefined4 *)(puVar35));
      iVar57 = iVar57 + 4;
    } while (iVar60 != iVar25);
  }
  local_5ec = (void *)((void *)0x0);
  local_5e8 = (void *)((void *)0x0);
  uVar30 = (int)local_564 - (int)local_568;
  local_5e4 = 0;
  if ((int)uVar30 >> 2 == 0) {
    iVar24 = 0;
    local_5e8 = (void *)((void *)0x0);
    __n = uVar30;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar30 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_5e8 = (void *)(operator_new(uVar30));
    iVar24 = (int)local_564 - (int)local_568 >> 2;
    __n = (int)local_564 - (int)local_568;
  }
  local_5e4 = uVar30 + (int)local_5e8;
  local_5ec = (void *)(local_5e8);
  if (iVar24 != 0) {
    local_5e8 = (void *)(memmove(local_5e8,local_568,__n));
  }
  local_5e8 = (void *)((void *)((int)local_5e8 + __n));
  FUN_00113fc8((int *)((int *)&local_5ec),(int *)((int *)&local_598),(int *)((int *)&local_580));
  if (local_5ec != (void *)0x0) {
    operator_delete(local_5ec);
  }
  local_2bc = (int ****)(local_594);
  local_598 = (int ****)((int ****)0x0);
  local_594 = (int ****)((int ****)0x0);
  local_2b8 = (int ****)(local_590[0]);
  local_590[0] = (int ****)((int ****)0x0);
  FUN_00107da0((undefined4 *)(&local_2c0));
  ceres_24f8a8((undefined4 *)(auStack_668),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b68));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_668)));
  std__operator(poVar4,"set_dynamic_room mapOverLay finished...");
  ceres_24ff84((undefined4 *)(auStack_668));
  pvVar38 = (void *)(*(void **)(param_1 + 0x5c));
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  iVar24 = (int)local_57c - (int)local_580;
  if (pvVar38 != (void *)0x0) {
    operator_delete(pvVar38);
  }
  if (0 < iVar24 >> 2) {
    iVar25 = 0;
    do {
      while( true ) {
        puVar47 = (undefined1 *)(*(undefined1 **)(param_1 + 0x60));
        if (puVar47 != *(undefined1 **)(param_1 + 100)) break;
        FUN_001122d8((int *)((int *)(param_1 + 0x5c)),(undefined1 *)((undefined1 *)&local_2c0));
        iVar25 = iVar25 + 4;
        if (iVar25 == iVar24) goto LAB_00129f48;
      }
      iVar51 = 0;
      if (puVar47 != (undefined1 *)0x0) {
        *puVar47 = *(undefined1 *)((int)local_580 + iVar25);
        iVar51 = *(int *)(param_1 + 0x60);
      }
      iVar25 = iVar25 + 4;
      *(int *)(param_1 + 0x60) = iVar51 + 1;
    } while (iVar25 != iVar24);
  }
LAB_00129f48:
  pvVar38 = (void *)(*(void **)(param_1 + 0x68));
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  iVar24 = (int)local_564 - (int)local_568;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  if (pvVar38 != (void *)0x0) {
    operator_delete(pvVar38);
  }
  if (0 < iVar24 >> 2) {
    iVar25 = 0;
    do {
      while( true ) {
        puVar35 = (undefined4 *)(*(undefined4 **)(param_1 + 0x6c));
        if (puVar35 != *(undefined4 **)(param_1 + 0x70)) break;
        FUN_000347ac((int *)((int *)(param_1 + 0x68)),(undefined4 *)((undefined4 *)((int)local_568 + iVar25)));
        iVar25 = iVar25 + 4;
        if (iVar25 == iVar24) goto LAB_00129f9c;
      }
      if (puVar35 != (undefined4 *)0x0) {
        *puVar35 = *(undefined4 *)((int)local_568 + iVar25);
      }
      iVar25 = iVar25 + 4;
      *(undefined4 **)(param_1 + 0x6c) = (undefined4 *)(puVar35 + 1);
    } while (iVar25 != iVar24);
  }
LAB_00129f9c:
  ppfVar33 = (float **)(local_580);
  local_57c = (float *)((float *)0x0);
  local_580 = (float **)((float **)0x0);
  local_578[0] = (float *)((float *)0x0);
  if (ppfVar33 != (float **)0x0) {
    operator_delete(ppfVar33);
  }
  ppfVar33 = (float **)(local_568);
  local_568 = (float **)((float **)0x0);
  local_564 = (float *)((float *)0x0);
  local_560[0] = (float *)((float *)0x0);
  if (ppfVar33 != (float **)0x0) {
    operator_delete(ppfVar33);
  }
  ceres_24f8a8((undefined4 *)(auStack_660),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b76));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_660)));
  std__operator(poVar4,"set_dynamic_room mapOverLap end...");
  ceres_24ff84((undefined4 *)(auStack_660));
  pppppvVar46 = (void *****)((void *****)(local_5f4 - (int)local_5f8 >> 3));
  if (0 < (int)pppppvVar46) {
    memcpy(&local_3c0,local_5f8,local_5f4 - (int)local_5f8);
  }
  local_3c4 = (void *****)(pppppvVar46);
  memcpy((void *)(*(int *)(param_1 + 0x54) + -0x104),&local_3c4,0x104);
  ceres_24f8a8((undefined4 *)(auStack_658),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b7f));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_658)));
  std__operator(poVar4,"expand..");
  ceres_24ff84((undefined4 *)(auStack_658));
  if (0 < (int)pppppvVar46) {
    pppppfVar41 = (float *****)(appppfStack_3ac);
    puVar47 = (undefined1 *)(auStack_4b0);
    do {
      ceres_24f8a8((undefined4 *)(auStack_650),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x1b81));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_650)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"(",1);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(puVar47 + -0x14)));
      std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
      HintPreloadData(puVar47);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(puVar47 + -0x10)));
      std____ostream_insert_char_std__char_traits_char(poVar4,")->(",4);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, pppppfVar41[-5])));
      std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
      HintPreloadData(pppppfVar41);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, pppppfVar41[-4])));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      pppppfVar41 = (float *****)(pppppfVar41 + 2);
      ceres_24ff84((undefined4 *)(auStack_650));
      puVar47 = (undefined1 *)(puVar47 + 8);
    } while (&local_3c4 + ((int)pppppvVar46 + 3) * 2 != (void ******)pppppfVar41);
  }
  pvVar38 = (void *)(*(void **)(param_1 + 0x78));
  if (((int)pvVar38 - *(int *)(param_1 + 0x74) >> 3) * 0x781948b1 <= param_2) {
    iVar24 = *(int *)(param_1 + 0x48);
    iVar25 = *(int *)(iVar24 + -0x104);
    local_2bc = (int ****)((int ****)iVar25);
    if (0 < iVar25) {
      pppiVar54 = (int ***)(*(int ****)(iVar24 + -0xfc));
      pppiVar12 = (int ***)(*(int ****)(iVar24 + -0x100));
      puVar35 = (undefined4 *)((undefined4 *)(iVar24 + -0x100));
      ppppiVar13 = (int ****)((int ****)&local_2b8);
      pppiVar44 = (int ***)(pppiVar54);
      pppiVar20 = (int ***)(pppiVar12);
      while( true ) {
        if ((int *****)(ppppiVar13 + 5) == &local_2b8 + iVar25 * 5) break;
        pppiVar44 = (int ***)((int ***)*puVar35);
        ppppiVar13[4] = (int ***)((int ***)0x0);
        *ppppiVar13 = (int ***)(pppiVar44);
        ppppiVar13[1] = (int ***)((int ***)puVar35[1]);
        pppiVar20 = (int ***)((int ***)puVar35[2]);
        ppppiVar13[2] = (int ***)(pppiVar20);
        pppiVar44 = (int ***)((int ***)puVar35[3]);
        ppppiVar13[3] = (int ***)(pppiVar44);
        puVar35 = (undefined4 *)(puVar35 + 2);
        ppppiVar13 = (int ****)(ppppiVar13 + 5);
      }
      iVar25 = iVar25 + -1;
      (&local_2b8)[iVar25 * 5] = (int ****)((int ****)pppiVar20);
      (&local_2b8)[iVar25 * 5 + 1] = (int ****)((int ****)pppiVar44);
      (&local_2b8)[iVar25 * 5 + 2] = (int ****)((int ****)pppiVar12);
      (&local_2b8)[iVar25 * 5 + 3] = (int ****)((int ****)pppiVar54);
      (&local_2b8)[iVar25 * 5 + 4] = (int ****)((int ****)0x0);
    }
    if (pvVar38 == *(void **)(param_1 + 0x7c)) {
      FUN_0010b0ec((int *)((int *)(param_1 + 0x74)),(void *)(&local_2c0));
    }
    else {
      pvVar8 = (void *)((void *)0x0);
      if (pvVar38 != (void *)0x0) {
        pvVar8 = (void *)(memcpy(pvVar38,&local_2c0,0x288));
      }
      *(int *)(param_1 + 0x78) = (int)pvVar8 + 0x288;
    }
  }
  *(int *)(param_1 + 0x10) = param_2;
  local_2b8 = (int ****)((int ****)local_4c8);
  local_2bc = (int ****)((int ****)0x0);
  if (0 < (int)local_4c8) {
    memcpy(&local_2b4,&local_4c4,(int)local_4c8 << 3);
  }
  FUN_000f30d4();
  FUN_001019b8((uint *)((uint *)local_508),(char *)("6"));
  FUN_000723e8((int *)(aiStack_4f0),(undefined4 *)(local_508));
  if (local_508[0] != auStack_500) {
    operator_delete(local_508[0]);
  }
  if (local_568 != (float **)0x0) {
    operator_delete(local_568);
  }
  if (local_580 != (float **)0x0) {
    operator_delete(local_580);
  }
  FUN_00107da0((undefined4 *)(&local_598));
  FUN_0002fc74((undefined4)(&local_538),(void *)(local_530));
  pthread_mutex_unlock(__mutex);
  ceres_24f8a8((undefined4 *)(auStack_648),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b9a));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_648)));
  std____ostream_insert_char_std__char_traits_char
            (poVar4,"DynamicCleaning::set_dynamic_room, t=",0x25);
  FUN_00029584((uint *)((uint *)&local_3c4),(int *)(aiStack_4f0));
  std____ostream_insert_char_std__char_traits_char(poVar4,(char *)local_3c4,(int)local_3c0);
  if (local_3c4 != local_3bc) {
    operator_delete(local_3c4);
  }
  ceres_24ff84((undefined4 *)(auStack_648));
  if (local_5f8 != (void *)0x0) {
    operator_delete(local_5f8);
  }
  if (local_604 != (void *)0x0) {
    operator_delete(local_604);
  }
  if (local_610 != (void *)0x0) {
    operator_delete(local_610);
  }
  if (local_61c != (void *)0x0) {
    operator_delete(local_61c);
  }
  if (local_628 != (void ***)0x0) {
    operator_delete(local_628);
  }
  if (local_634 != (int *)0x0) {
    operator_delete(local_634);
  }
  if (local_640 != (void *)0x0) {
    operator_delete(local_640);
  }
  FUN_00063450((undefined4 *)(aiStack_4f0));
  return;
}

