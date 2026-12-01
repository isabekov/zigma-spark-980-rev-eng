
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00117de8(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  ostream *poVar3;
  _Rb_tree_node_base *p_Var4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  byte bVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  int **ppiVar12;
  uint uVar13;
  byte *pbVar14;
  int **ppiVar15;
  undefined4 *puVar16;
  int **ppiVar17;
  byte *pbVar18;
  int iVar19;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  undefined4 uVar23;
  _Rb_tree_node_base *p_Var24;
  size_t __n;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int *piVar27;
  void *pvVar28;
  void *pvVar29;
  int iVar30;
  uint *puVar31;
  uint uVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined1 *unaff_r6;
  undefined1 *puVar35;
  int iVar36;
  int **unaff_r8;
  char *pcVar37;
  int *__dest;
  int iVar38;
  uint *__src;
  int **ppiVar39;
  bool bVar40;
  bool bVar41;
  uint in_fpscr;
  uint uVar42;
  float fVar43;
  uint uVar44;
  int *local_5e8;
  uint local_5e0;
  uint local_5d8;
  uint *local_5c8;
  undefined1 **local_5b0;
  undefined4 auStack_59c [2];
  undefined4 auStack_594 [2];
  void *local_58c;
  void *local_588;
  void *local_584;
  byte *local_580;
  byte *local_57c;
  int *local_574;
  uint *local_570;
  uint *local_56c;
  undefined1 auStack_568 [4];
  undefined1 auStack_564 [20];
  undefined1 *local_550 [2];
  undefined1 auStack_548 [16];
  undefined1 *local_538 [2];
  undefined1 auStack_530 [16];
  undefined1 *local_520 [2];
  undefined1 auStack_518 [16];
  undefined1 *local_508 [2];
  undefined1 auStack_500 [16];
  int local_4f0 [27];
  int **local_484;
  int **local_480;
  int *local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 *local_470;
  int *local_46c;
  int *local_468;
  int *local_464;
  int local_460;
  int **local_45c;
  int **local_458;
  int **local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 *local_448;
  int *local_444;
  int *local_440;
  int *local_43c;
  int local_438;
  
  ceres_24f8a8((undefined4 *)(&local_45c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x8c9));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_45c)));
  std__operator(poVar3,"RoomCleaning::sort_room_by_map()");
  piVar1 = (int *)(local_4f0 + 0x10);
  ceres_24ff84((undefined4 *)(&local_45c));
  FUN_000b1878((undefined4 *)(piVar1));
  iVar38 = param_4[1];
  iVar36 = *param_4;
  puVar35 = (undefined1 *)((undefined1 *)(iVar38 - iVar36 >> 2));
  uVar13 = (int)puVar35 * -0x57403d5d;
  if (0x1c < uVar13 - 2) {
    ceres_24f8a8((undefined4 *)(auStack_59c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x8cf));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_59c)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"room size exceed, size=",0x17);
    std__ostream__operator(poVar3,uVar13);
    ceres_24ff84((undefined4 *)(auStack_59c));
    FUN_00063450((undefined4 *)(piVar1));
    return;
  }
  bVar40 = iVar38 != iVar36;
  if (bVar40) {
    unaff_r6 = (undefined1 *)(auStack_568);
  }
  local_58c = (void *)((void *)0x0);
  if (bVar40) {
    unaff_r8 = (int **)((int **)0x0);
  }
  local_588 = (void *)((void *)0x0);
  if (bVar40) {
    puVar35 = (undefined1 *)(auStack_564);
  }
  local_584 = (void *)((void *)0x0);
  while (bVar40) {
    iVar9 = *(int *)(iVar36 + 4);
    HintPreloadData(iVar36 + 0x85c);
    local_45c = (int **)(unaff_r8);
    local_458 = (int **)(unaff_r8);
    if (0 < iVar9) {
      iVar22 = iVar36 + 0x3c;
      iVar30 = 0;
      ppiVar39 = (int **)((int **)0x0);
      ppiVar15 = (int **)((int **)0x0);
      local_454 = (int **)(unaff_r8);
      do {
        if (ppiVar15 == ppiVar39) {
          FUN_000a5cf0((undefined4 *)(&local_45c),(float *)((float *)(iVar22 + -0x34)),(float *)((float *)(iVar22 + -0x30)));
          iVar9 = *(int *)(iVar36 + 4);
          if (iVar9 <= iVar30 + 1) break;
        }
        else {
          fVar43 = *(float *)(iVar22 + -0x30);
          HintPreloadData(iVar22);
          if (ppiVar15 != (int **)0x0) {
            *(double *)ppiVar15 = (double)*(float *)(iVar22 + -0x34);
            *(double *)(ppiVar15 + 2) = (double)fVar43;
          }
          local_458 = (int **)(ppiVar15 + 4);
          if (iVar9 <= iVar30 + 1) break;
        }
        iVar30 = iVar30 + 1;
        iVar22 = iVar22 + 8;
        ppiVar39 = (int **)(local_454);
        ppiVar15 = (int **)(local_458);
      } while( true );
    }
    FUN_000ca058(*(float *)(param_1 + 0x2c),(int)((int)unaff_r6),(int *)((int *)&local_45c));
    if (local_588 == local_584) {
      FUN_0010f000((int *)((int *)&local_58c),(int)((int)unaff_r6));
      pvVar10 = (void *)(*(void **)(unaff_r6 + 8));
    }
    else {
      if (local_588 == (void *)0x0) {
        pvVar10 = (void *)(*(void **)(unaff_r6 + 8));
      }
      else {
        *(int ***)((int)local_588 + 4) = (int **)(unaff_r8);
        iVar22 = (int)local_588 + 4;
        *(int ***)((int)local_588 + 8) = (int **)(unaff_r8);
        iVar9 = *(int *)(unaff_r6 + 8);
        *(int *)((int)local_588 + 0xc) = iVar22;
        *(int *)((int)local_588 + 0x10) = iVar22;
        *(int ***)((int)local_588 + 0x14) = (int **)(unaff_r8);
        pvVar10 = (void *)((void *)0x0);
        if (iVar9 != 0) {
          *(int *)((int)local_588 + 8) = iVar9;
          uVar23 = *(undefined4 *)(unaff_r6 + 0x14);
          *(undefined4 *)((int)local_588 + 0xc) = *(undefined4 *)(unaff_r6 + 0xc);
          *(undefined4 *)((int)local_588 + 0x10) = *(undefined4 *)(unaff_r6 + 0x10);
          *(int *)(iVar9 + 4) = iVar22;
          pvVar10 = (void *)((void *)0x0);
          *(undefined4 *)((int)local_588 + 0x14) = uVar23;
          *(int ***)(unaff_r6 + 8) = (int **)(unaff_r8);
          *(undefined1 **)(unaff_r6 + 0xc) = (undefined1 *)(puVar35);
          *(undefined1 **)(unaff_r6 + 0x10) = (undefined1 *)(puVar35);
          *(int ***)(unaff_r6 + 0x14) = (int **)(unaff_r8);
        }
      }
      local_588 = (void *)((void *)((int)local_588 + 0x18));
    }
    FUN_0002fc74((undefined4)(unaff_r6),(void *)(pvVar10));
    if (local_45c != (int **)0x0) {
      operator_delete(local_45c);
    }
    iVar36 = iVar36 + 0x42c;
    bVar40 = iVar36 != iVar38;
  }
  iVar36 = param_2[0xe];
  ppiVar39 = (int **)((int **)param_2[0xd]);
  fVar43 = BITCAST(float, VCVT_S32_TO_F32(iVar36 + -1,(byte)(in_fpscr >> 0x16) & 3));
  uVar42 = (uint)BITCAST(float, param_2[0xb]);
  iVar38 = (int)(fVar43 - BITCAST(float, param_2[0xc]));
  FUN_0002d528((undefined4 *)(&local_580),(int *)(param_2));
  for (pbVar14 = (byte *)(local_580); pbVar14 != local_57c; pbVar14 = (byte *)(pbVar14 + 1)) {
    bVar8 = *pbVar14;
    uVar11 = (uint)bVar8;
    bVar40 = SBORROW4(uVar11,0x80);
    iVar9 = uVar11 - 0x80;
    bVar41 = uVar11 == 0x80;
    if (!bVar41) {
      bVar40 = SBORROW4(uVar11,0x6d);
      iVar9 = uVar11 - 0x6d;
    }
    if ((bVar41 || uVar11 == 0x6d) || iVar9 < 0 != bVar40) {
      bVar8 = 0x80;
    }
    if ((!bVar41 && uVar11 != 0x6d) && iVar9 < 0 == bVar40) {
      bVar8 = 0x1f;
    }
    *pbVar14 = bVar8;
  }
  FUN_001019b8((uint *)((uint *)local_550),(char *)("1"));
  FUN_000723e8((int *)(piVar1),(undefined4 *)(local_550));
  if (local_550[0] != auStack_548) {
    operator_delete(local_550[0]);
  }
  iVar9 = 0;
  uVar11 = 0;
  do {
    p_Var24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)((int)local_58c + iVar9 + 4));
    for (p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)local_58c + iVar9 + 0xc)); p_Var4 != p_Var24;
        p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var4))) {
      ppiVar15 = (int **)((int **)((int)*(short *)(p_Var4 + 0x10) + uVar42));
      bVar40 = ppiVar15 == (int **)0x0;
      if (-1 < (int)ppiVar15) {
        bVar40 = ppiVar39 == ppiVar15;
      }
      if (!bVar40 && (-1 < (int)ppiVar15 && (int)ppiVar15 <= (int)ppiVar39)) {
        iVar22 = iVar38 - *(short *)(p_Var4 + 0x12);
        bVar40 = iVar22 == 0;
        if (-1 < iVar22) {
          bVar40 = iVar36 == iVar22;
        }
        if ((!bVar40 && (-1 < iVar22 && iVar22 <= iVar36)) &&
           (ppiVar15 = (int **)((int **)(iVar22 * (int)ppiVar39 + (int)ppiVar15)),
           -1 < (char)local_580[(int)ppiVar15])) {
          local_580[(int)ppiVar15] = (byte)uVar11;
        }
      }
    }
    uVar11 = uVar11 + 1;
    iVar9 = iVar9 + 0x18;
  } while (uVar11 != uVar13);
  FUN_001019b8((uint *)((uint *)local_538),(char *)("2"));
  FUN_000723e8((int *)(piVar1),(undefined4 *)(local_538));
  if (local_538[0] != auStack_530) {
    operator_delete(local_538[0]);
  }
  iVar9 = 0;
  puVar31 = (uint *)((uint *)0x0);
  local_5c8 = (uint *)((uint *)0x0);
  uVar13 = 0;
  __src = (uint *)((uint *)0x0);
  do {
    while (uVar44 = *(uint *)(*param_4 + iVar9 + 0x3a0), puVar31 == local_5c8) {
      __n = (int)puVar31 - (int)__src;
      uVar2 = (int)__n >> 3;
      if (uVar2 == 0) {
        uVar32 = 8;
LAB_001180b8:
        puVar5 = (uint *)(operator_new(uVar32));
        puVar31 = (uint *)((uint *)(uVar32 + (int)puVar5));
      }
      else {
        if ((CARRY4(uVar2,uVar2)) || (0x1fffffff < uVar2 * 2)) {
          uVar32 = 0xfffffff8;
          goto LAB_001180b8;
        }
        if (uVar2 * 2 != 0) {
          uVar32 = uVar2 << 4;
          goto LAB_001180b8;
        }
        puVar31 = (uint *)((uint *)0x0);
        puVar5 = (uint *)((uint *)0x0);
      }
      if ((int)puVar5 + __n != 0) {
        *(uint *)((int)puVar5 + __n) = uVar13;
        *(uint *)((int)puVar5 + __n + 4) = uVar44;
      }
      if (uVar2 == 0) {
        local_5c8 = (uint *)((uint *)(__n + 8 + (int)puVar5));
        if (__src != (uint *)0x0) goto LAB_001180e2;
      }
      else {
        memmove(puVar5,__src,__n);
        local_5c8 = (uint *)((uint *)(__n + 8 + (int)puVar5));
LAB_001180e2:
        operator_delete(__src);
      }
      uVar13 = uVar13 + 1;
      iVar9 = iVar9 + 0x42c;
      __src = (uint *)(puVar5);
      if (uVar11 == uVar13) goto LAB_001180f4;
    }
    if (local_5c8 != (uint *)0x0) {
      *local_5c8 = uVar13;
      local_5c8[1] = uVar44;
    }
    uVar13 = uVar13 + 1;
    local_5c8 = (uint *)(local_5c8 + 2);
    iVar9 = iVar9 + 0x42c;
  } while (uVar11 != uVar13);
LAB_001180f4:
  if (__src == local_5c8) {
    local_574 = (int *)((int *)0x0);
    local_570 = (uint *)((uint *)0x0);
    local_56c = (uint *)((uint *)0x0);
  }
  else {
    FUN_00101c84((undefined4 *)(__src),(undefined4 *)(local_5c8),(int)((0x1f - LZCOUNT((int)local_5c8 - (int)__src >> 3)) * 2),(undefined4)(0));
    if ((int)local_5c8 - (int)__src < 0x88) {
      FUN_00100f0c((undefined4 *)(__src),(undefined4 *)(local_5c8));
    }
    else {
      puVar31 = (uint *)(__src + 0x20);
      FUN_00100f0c((undefined4 *)(__src),(undefined4 *)(puVar31));
      if (puVar31 != local_5c8) {
        puVar5 = (uint *)(__src + 0x1e);
        do {
          fVar43 = BITCAST(float, puVar5[3]);
          uVar13 = puVar5[2];
          if (BITCAST(float, puVar5[1]) <= fVar43) {
            puVar6 = (uint *)(puVar31);
          }
          else {
            puVar20 = (uint *)(puVar5);
            do {
              puVar6 = (uint *)(puVar20);
              puVar6[2] = *puVar6;
              puVar6[3] = puVar6[1];
              puVar20 = (uint *)(puVar6 + -2);
            } while (fVar43 < BITCAST(float, puVar6[-1]));
          }
          *puVar6 = uVar13;
          puVar31 = (uint *)(puVar31 + 2);
          puVar6[1] = BITCAST(uint, fVar43);
          puVar5 = (uint *)(puVar5 + 2);
        } while (puVar31 != local_5c8);
      }
    }
    local_4f0[0] = -1;
    local_4f0[1] = 0xffffffff;
    local_4f0[2] = 0xffffffff;
    local_4f0[3] = 0;
    local_4f0[4] = 0;
    local_4f0[5] = 1;
    local_4f0[6] = 1;
    local_4f0[7] = 1;
    local_4f0[8] = 0xffffffff;
    local_4f0[9] = 0;
    local_4f0[10] = 1;
    local_4f0[0xb] = 0xffffffff;
    local_4f0[0xc] = 1;
    local_4f0[0xd] = 0xffffffff;
    local_4f0[0xe] = 0;
    local_4f0[0xf] = 1;
    puVar31 = (uint *)(__src + 2);
    local_574 = (int *)((int *)0x0);
    local_570 = (uint *)((uint *)0x0);
    local_56c = (uint *)((uint *)0x0);
    do {
      puVar6 = (uint *)(local_56c);
      puVar5 = (uint *)(local_570);
      puVar35 = (undefined1 *)((undefined1 *)*__src);
      local_520[0] = (undefined1 *)(puVar35);
      if ((local_5c8 == puVar31) || ((uint)((int)local_5c8 - (int)puVar31) >> 3 == 0)) {
        if (local_570 != local_56c) goto LAB_00118208;
LAB_001187d4:
        FUN_00033a18((int *)((int *)&local_574),(undefined4 *)(local_520));
      }
      else {
        memmove(__src,puVar31,(int)local_5c8 - (int)puVar31);
        if (puVar5 == puVar6) goto LAB_001187d4;
LAB_00118208:
        if (puVar5 != (uint *)0x0) {
          *puVar5 = (uint)puVar35;
        }
        local_570 = (uint *)(puVar5 + 1);
      }
      local_5c8 = (uint *)(local_5c8 + -2);
      local_45c = (int **)((int **)0x0);
      local_458 = (int **)((int **)0x0);
      local_454 = (int **)((int **)0x0);
      local_450 = 0;
      local_44c = 0;
      local_448 = (undefined4 *)((undefined4 *)0x0);
      local_444 = (int *)((int *)0x0);
      local_440 = (int *)((int *)0x0);
      local_43c = (int *)((int *)0x0);
      local_438 = 0;
      FUN_00101bcc((undefined4 *)(&local_45c));
      local_484 = (int **)((int **)0x0);
      local_480 = (int **)((int **)0x0);
      local_47c = (int *)((int *)0x0);
      local_478 = 0;
      local_474 = 0;
      local_470 = (undefined4 *)((undefined4 *)0x0);
      local_46c = (int *)((int *)0x0);
      local_468 = (int *)((int *)0x0);
      local_464 = (int *)((int *)0x0);
      local_460 = 0;
      FUN_00101bcc((undefined4 *)(&local_484));
      ppiVar17 = (int **)(local_458);
      ppiVar12 = (int **)(local_45c);
      iVar9 = local_460;
      puVar34 = (undefined4 *)(local_470);
      ppiVar15 = (int **)(local_484);
      if (local_45c != (int **)0x0) {
        local_47c = (int *)((int *)local_454);
        local_478 = local_450;
        local_474 = local_44c;
        local_470 = (undefined4 *)(local_448);
        local_46c = (int *)(local_444);
        local_468 = (int *)(local_440);
        local_464 = (int *)(local_43c);
        local_460 = local_438;
        local_45c = (int **)(local_484);
        local_484 = (int **)(ppiVar12);
        local_458 = (int **)(local_480);
        local_480 = (int **)(ppiVar17);
        if (ppiVar15 != (int **)0x0) {
          puVar33 = (undefined4 *)((undefined4 *)(iVar9 + 4));
          if (puVar34 < puVar33) {
            puVar16 = (undefined4 *)((undefined4 *)(iVar9 + -0x18));
            puVar26 = (undefined4 *)(puVar34 + 1);
            bVar41 = puVar26 <= puVar16;
            bVar40 = puVar16 == puVar26;
            if (bVar41 && !bVar40) {
              bVar41 = (undefined4 *)0x1a < puVar33;
              bVar40 = puVar33 == (undefined4 *)0x1b;
            }
            if (!bVar41 || bVar40) goto LAB_0011836e;
            do {
              puVar25 = (undefined4 *)(puVar34 + 8);
              HintPreloadData(puVar34 + 0xe);
              operator_delete((void *)*puVar34);
              operator_delete((void *)puVar34[1]);
              operator_delete((void *)puVar34[2]);
              operator_delete((void *)puVar34[3]);
              operator_delete((void *)puVar34[4]);
              operator_delete((void *)puVar34[5]);
              operator_delete((void *)puVar34[6]);
              operator_delete((void *)puVar34[7]);
              puVar26 = (undefined4 *)(puVar34 + 9);
              puVar34 = (undefined4 *)(puVar25);
            } while (puVar26 < puVar16);
            operator_delete((void *)*puVar25);
            puVar34 = (undefined4 *)(puVar26);
            while (puVar34 < puVar33) {
              puVar26 = (undefined4 *)(puVar34 + 1);
LAB_0011836e:
              operator_delete((void *)*puVar34);
              puVar34 = (undefined4 *)(puVar26);
            }
          }
          operator_delete(local_45c);
        }
      }
      p_Var24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)((int)local_58c + (int)local_520[0] * 0x18 + 4));
      for (p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)local_58c + (int)local_520[0] * 0x18 + 0xc));
          pbVar14 = (byte *)(local_580), p_Var24 != p_Var4;
          p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var4))) {
        ppiVar15 = (int **)((int **)((int)*(short *)(p_Var4 + 0x10) + uVar42));
        bVar41 = -1 < (int)ppiVar15;
        bVar40 = ppiVar15 == (int **)0x0;
        if (bVar41) {
          bVar40 = ppiVar39 == ppiVar15;
        }
        uVar13 = uVar42;
        if (!bVar40 && (bVar41 && (int)ppiVar15 <= (int)ppiVar39)) {
          uVar13 = 1;
        }
        if (bVar40 || (!bVar41 || (int)ppiVar39 < (int)ppiVar15)) {
          uVar13 = 0;
        }
        ppiVar12 = (int **)((int **)(iVar38 - *(short *)(p_Var4 + 0x12)));
        if ((int)ppiVar12 < 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = uVar13 & 1;
        }
        if (iVar36 <= (int)ppiVar12) {
          uVar13 = 0;
        }
        if (uVar13 != 0) {
          ppiVar17 = (int **)((int **)((int)ppiVar12 * (int)ppiVar39 + (int)ppiVar15));
          bVar8 = local_580[(int)ppiVar17];
          if (-1 < (int)((uint)bVar8 << 0x18)) {
            if (-1 < (int)((uint)bVar8 << 0x1a)) {
              local_45c = (int **)(ppiVar15);
              local_458 = (int **)(ppiVar12);
              if (local_46c == local_464 + -2) {
                FUN_00117cec((int *)((int *)&local_484),(undefined4 *)(&local_45c));
              }
              else {
                if (local_46c != (int *)0x0) {
                  *local_46c = (int)ppiVar15;
                  local_46c[1] = (int)ppiVar12;
                }
                local_46c = (int *)(local_46c + 2);
              }
              bVar8 = pbVar14[(int)ppiVar17];
            }
            pbVar14[(int)ppiVar17] = bVar8 | 0x60;
          }
        }
      }
      while (local_46c != local_47c) {
        if (local_46c == local_468) {
          iVar22 = *(int *)(*(int *)(local_460 + -4) + 0x1f8);
          iVar9 = *(int *)(*(int *)(local_460 + -4) + 0x1fc);
          operator_delete(local_46c);
          local_468 = (int *)(*(int **)(local_460 + -4));
          local_460 = local_460 + -4;
          local_464 = (int *)(local_468 + 0x80);
          local_46c = (int *)(local_468 + 0x7e);
        }
        else {
          iVar22 = local_46c[-2];
          iVar9 = local_46c[-1];
          local_46c = (int *)(local_46c + -2);
        }
        iVar30 = iVar9 * (int)ppiVar39 + iVar22;
        uVar13 = (uint)local_580[iVar30];
        pbVar14 = (byte *)(local_580 + iVar30);
        if (-1 < (int)(uVar13 << 0x19)) {
          local_508[0] = (undefined1 *)((undefined1 *)(uVar13 & 0x1f));
          if (local_508[0] != (undefined1 *)0x1f) {
            if (local_570 == local_56c) {
              FUN_00033a18((int *)((int *)&local_574),(undefined4 *)(local_508));
            }
            else {
              if (local_570 != (uint *)0x0) {
                *local_570 = (uint)local_508[0];
              }
              local_570 = (uint *)(local_570 + 1);
            }
            puVar35 = (undefined1 *)(local_508[0]);
            iVar19 = (int)local_5c8 - (int)__src;
            if (iVar19 >> 5 < 1) {
              puVar5 = (uint *)(__src);
LAB_0011859c:
              iVar19 = iVar19 >> 3;
              if (iVar19 == 2) {
LAB_0011876c:
                if ((undefined1 *)*puVar5 != local_508[0]) {
                  puVar5 = (uint *)(puVar5 + 2);
LAB_00118774:
                  if ((undefined1 *)*puVar5 != local_508[0]) goto LAB_001185ae;
                }
LAB_0011877c:
                puVar6 = (uint *)(puVar5);
                goto LAB_0011863c;
              }
              if (iVar19 == 3) {
                if ((undefined1 *)*puVar5 != local_508[0]) {
                  puVar5 = (uint *)(puVar5 + 2);
                  goto LAB_0011876c;
                }
                goto LAB_0011877c;
              }
              if (iVar19 == 1) goto LAB_00118774;
            }
            else {
              puVar6 = (uint *)(__src);
              if ((undefined1 *)*__src != local_508[0]) {
                if ((undefined1 *)__src[2] == local_508[0]) {
                  puVar6 = (uint *)(puVar31);
                }
                else if ((undefined1 *)__src[4] == local_508[0]) {
                  puVar6 = (uint *)(__src + 4);
                }
                else {
                  if ((undefined1 *)__src[6] != local_508[0]) {
                    puVar5 = (uint *)(__src + (iVar19 >> 5) * 8);
                    puVar20 = (uint *)(__src);
                    while (puVar6 = (uint *)(puVar20 + 8), puVar5 != puVar6) {
                      if ((undefined1 *)puVar20[8] == local_508[0]) goto LAB_0011863c;
                      if ((undefined1 *)puVar20[10] == local_508[0]) {
                        puVar6 = (uint *)(puVar20 + 10);
                        goto LAB_0011863c;
                      }
                      if ((undefined1 *)puVar20[0xc] == local_508[0]) {
                        puVar6 = (uint *)(puVar20 + 0xc);
                        goto LAB_0011863c;
                      }
                      if ((undefined1 *)puVar20[0xe] == local_508[0]) {
                        puVar6 = (uint *)(puVar20 + 0xe);
                        goto LAB_0011863c;
                      }
                      puVar20 = (uint *)(puVar6);
                    }
                    iVar19 = (int)local_5c8 - (int)puVar5;
                    goto LAB_0011859c;
                  }
                  puVar6 = (uint *)(__src + 6);
                }
              }
LAB_0011863c:
              if (local_5c8 != puVar6) {
                puVar5 = (uint *)(puVar6 + 2);
                if ((local_5c8 != puVar5) && ((uint)((int)local_5c8 - (int)puVar5) >> 3 != 0)) {
                  memmove(puVar6,puVar5,(int)local_5c8 - (int)puVar5);
                }
                local_5c8 = (uint *)(local_5c8 + -2);
              }
            }
LAB_001185ae:
            p_Var24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)((int)local_58c + (int)puVar35 * 0x18 + 4));
            for (p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)local_58c + (int)puVar35 * 0x18 + 0xc));
                pbVar14 = (byte *)(local_580), p_Var24 != p_Var4;
                p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var4))) {
              ppiVar15 = (int **)((int **)((int)*(short *)(p_Var4 + 0x10) + uVar42));
              bVar41 = -1 < (int)ppiVar15;
              bVar40 = ppiVar15 == (int **)0x0;
              if (bVar41) {
                bVar40 = ppiVar39 == ppiVar15;
              }
              uVar13 = uVar42;
              if (!bVar40 && (bVar41 && (int)ppiVar15 <= (int)ppiVar39)) {
                uVar13 = 1;
              }
              if (bVar40 || (!bVar41 || (int)ppiVar39 < (int)ppiVar15)) {
                uVar13 = 0;
              }
              ppiVar12 = (int **)((int **)(iVar38 - *(short *)(p_Var4 + 0x12)));
              if ((int)ppiVar12 < 0) {
                uVar13 = 0;
              }
              else {
                uVar13 = uVar13 & 1;
              }
              if (iVar36 <= (int)ppiVar12) {
                uVar13 = 0;
              }
              if (uVar13 != 0) {
                ppiVar17 = (int **)((int **)((int)ppiVar12 * (int)ppiVar39 + (int)ppiVar15));
                bVar8 = local_580[(int)ppiVar17];
                if (-1 < (int)((uint)bVar8 << 0x18)) {
                  if (-1 < (int)((uint)bVar8 << 0x1a)) {
                    local_45c = (int **)(ppiVar15);
                    local_458 = (int **)(ppiVar12);
                    if (local_46c == local_464 + -2) {
                      FUN_00117cec((int *)((int *)&local_484),(undefined4 *)(&local_45c));
                    }
                    else {
                      if (local_46c != (int *)0x0) {
                        *local_46c = (int)ppiVar15;
                        local_46c[1] = (int)ppiVar12;
                      }
                      local_46c = (int *)(local_46c + 2);
                    }
                    bVar8 = pbVar14[(int)ppiVar17];
                  }
                  pbVar14[(int)ppiVar17] = bVar8 | 0x60;
                }
              }
            }
            if (local_5c8 == __src) {
              if (local_484 == (int **)0x0) goto LAB_00118812;
              goto LAB_001186a6;
            }
            pbVar14 = (byte *)(local_580 + iVar30);
          }
          uVar13 = (uint)*pbVar14;
        }
        pbVar18 = (byte *)((byte *)(uVar13 | 0xffffff80));
        iVar30 = 0;
        *pbVar14 = (byte)pbVar18;
        do {
          ppiVar15 = (int **)((int **)(local_4f0[iVar30 + 8] + iVar22));
          bVar41 = -1 < (int)ppiVar15;
          bVar40 = ppiVar15 == (int **)0x0;
          if (bVar41) {
            bVar40 = ppiVar39 == ppiVar15;
          }
          ppiVar12 = (int **)((int **)(local_4f0[iVar30] + iVar9));
          if (!bVar40 && (bVar41 && (int)ppiVar15 <= (int)ppiVar39)) {
            pbVar18 = (byte *)((byte *)0x1);
          }
          if (bVar40 || (!bVar41 || (int)ppiVar39 < (int)ppiVar15)) {
            pbVar18 = (byte *)((byte *)0x0);
          }
          if ((int)ppiVar12 < 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = (uint)pbVar18 & 1;
          }
          if (iVar36 <= (int)ppiVar12) {
            uVar13 = 0;
          }
          pbVar18 = (byte *)((byte *)0x0);
          if (uVar13 != 0) {
            ppiVar17 = (int **)((int **)((int)ppiVar12 * (int)ppiVar39 + (int)ppiVar15));
            pbVar18 = (byte *)((byte *)((int)ppiVar17 + (int)local_580));
            if ((local_580[(int)ppiVar17] & 0xa0) == 0) {
              local_45c = (int **)(ppiVar15);
              local_458 = (int **)(ppiVar12);
              if (local_46c == local_464 + -2) {
                FUN_00117cec((int *)((int *)&local_484),(undefined4 *)(&local_45c));
                pbVar18 = (byte *)(local_580 + (int)ppiVar17);
              }
              else {
                if (local_46c != (int *)0x0) {
                  *local_46c = (int)ppiVar15;
                  local_46c[1] = (int)ppiVar12;
                }
                local_46c = (int *)(local_46c + 2);
              }
              *pbVar18 = *pbVar18 | 0x20;
            }
          }
          iVar30 = iVar30 + 1;
        } while (iVar30 != 8);
      }
      if (local_484 != (int **)0x0) {
LAB_001186a6:
        puVar34 = (undefined4 *)((undefined4 *)(local_460 + 4));
        if (local_470 < puVar34) {
          puVar33 = (undefined4 *)((undefined4 *)(local_460 + -0x18));
          puVar16 = (undefined4 *)(local_470 + 1);
          bVar41 = puVar16 <= puVar33;
          bVar40 = puVar33 == puVar16;
          if (bVar41 && !bVar40) {
            bVar41 = (undefined4 *)0x1a < puVar34;
            bVar40 = puVar34 == (undefined4 *)0x1b;
          }
          puVar26 = (undefined4 *)(local_470);
          puVar25 = (undefined4 *)(local_470);
          if (!bVar41 || bVar40) goto LAB_0011872e;
          do {
            puVar16 = (undefined4 *)(puVar25 + 8);
            HintPreloadData(puVar25 + 0xe);
            operator_delete((void *)*puVar25);
            operator_delete((void *)puVar25[1]);
            operator_delete((void *)puVar25[2]);
            operator_delete((void *)puVar25[3]);
            operator_delete((void *)puVar25[4]);
            operator_delete((void *)puVar25[5]);
            operator_delete((void *)puVar25[6]);
            operator_delete((void *)puVar25[7]);
            puVar26 = (undefined4 *)(puVar25 + 9);
            puVar25 = (undefined4 *)(puVar16);
          } while (puVar26 < puVar33);
          operator_delete((void *)*puVar16);
          while (puVar26 < puVar34) {
            puVar16 = (undefined4 *)(puVar26 + 1);
LAB_0011872e:
            operator_delete((void *)*puVar26);
            puVar26 = (undefined4 *)(puVar16);
          }
        }
        operator_delete(local_484);
      }
    } while (__src != local_5c8);
  }
LAB_00118812:
  local_5b0 = (undefined1 **)(local_520);
  FUN_001019b8((uint *)((uint *)local_5b0),(char *)("3"));
  FUN_000723e8((int *)(piVar1),(undefined4 *)(local_5b0));
  if (local_520[0] != auStack_518) {
    operator_delete(local_520[0]);
  }
  pvVar10 = (void *)((void *)*param_4);
  local_5d8 = param_4[1] - (int)pvVar10;
  pcVar37 = (char *)((char *)(((int)local_5d8 >> 2) * -0x57403d5d));
  if (pcVar37 == (char *)0x0) {
    local_5e8 = (int *)((int *)0x0);
    local_5e0 = 0;
  }
  else {
    if ("ed map" < pcVar37) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_5e8 = (int *)(operator_new(local_5d8));
    memset(&local_45c,0,0x42c);
    piVar27 = (int *)(local_5e8);
    do {
      memcpy(piVar27,&local_45c,0x42c);
      piVar7 = (int *)(local_574);
      pcVar37 = (char *)(pcVar37 + -1);
      piVar27 = (int *)(piVar27 + 0x10b);
    } while (pcVar37 != (char *)0x0);
    pvVar10 = (void *)((void *)*param_4);
    local_5e0 = (int)local_5e8 + local_5d8;
    iVar36 = (param_4[1] - (int)pvVar10 >> 2) * -0x57403d5d;
    local_5d8 = local_5e0;
    if (0 < iVar36) {
      iVar38 = 0;
      if (8 < iVar36) {
        iVar9 = 1;
        __dest = (int *)(local_5e8 + 0x42c);
        iVar38 = 0;
        piVar27 = (int *)(local_5e8);
        piVar21 = (int *)(local_574);
        do {
          HintPreloadData(piVar27 + 0xb79);
          HintPreloadData(piVar27 + 0xc84);
          HintPreloadData(piVar27 + 0xe9a);
          HintPreloadData(piVar27 + 0x10b0);
          HintPreloadData(piVar27 + 0x11bb);
          HintPreloadData(piVar27 + 0xd8f);
          HintPreloadData(piVar27 + 0xfa5);
          HintPreloadData(piVar27 + 0x12c6);
          memcpy(piVar27,(void *)(*piVar21 * 0x42c + (int)pvVar10),0x42c);
          *piVar27 = iVar38;
          memcpy(piVar27 + 0x10b,(void *)(piVar21[1] * 0x42c + (int)pvVar10),0x42c);
          piVar27[0x10b] = iVar9;
          iVar9 = iVar9 + 8;
          memcpy(piVar27 + 0x216,(void *)(piVar21[2] * 0x42c + (int)pvVar10),0x42c);
          piVar27[0x216] = iVar38 + 2;
          memcpy(piVar27 + 0x321,(void *)(piVar21[3] * 0x42c + (int)pvVar10),0x42c);
          piVar27[0x321] = iVar38 + 3;
          memcpy(__dest,(void *)(piVar21[4] * 0x42c + (int)pvVar10),0x42c);
          *__dest = iVar38 + 4;
          memcpy(__dest + 0x10b,(void *)(piVar21[5] * 0x42c + (int)pvVar10),0x42c);
          __dest[0x10b] = iVar38 + 5;
          memcpy(__dest + 0x216,(void *)(piVar21[6] * 0x42c + (int)pvVar10),0x42c);
          __dest[0x216] = iVar38 + 6;
          memcpy(__dest + 0x321,(void *)(piVar21[7] * 0x42c + (int)pvVar10),0x42c);
          __dest[0x321] = iVar38 + 7;
          piVar27 = (int *)(piVar27 + 0x858);
          __dest = (int *)(__dest + 0x858);
          iVar38 = iVar38 + 8;
          piVar21 = (int *)(piVar21 + 8);
        } while (iVar9 < iVar36 + -7);
      }
      piVar21 = (int *)(local_5e8 + iVar38 * 0x10b);
      piVar27 = (int *)(piVar7 + iVar38);
      do {
        piVar7 = (int *)(memcpy(piVar21,(void *)(*piVar27 * 0x42c + (int)pvVar10),0x42c));
        piVar21 = (int *)(piVar7 + 0x10b);
        *piVar7 = iVar38;
        iVar38 = iVar38 + 1;
        piVar27 = (int *)(piVar27 + 1);
      } while (iVar38 < iVar36);
    }
  }
  *param_4 = (int)local_5e8;
  param_4[1] = local_5e0;
  param_4[2] = local_5d8;
  FUN_001019b8((uint *)((uint *)local_508),(char *)("4"));
  FUN_000723e8((int *)(piVar1),(undefined4 *)(local_508));
  if (local_508[0] != auStack_500) {
    operator_delete(local_508[0]);
  }
  ceres_24f8a8((undefined4 *)(auStack_594),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x975));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_594)));
  std____ostream_insert_char_std__char_traits_char(poVar3," t(sort_room_by_map)=",0x15);
  FUN_00029584((uint *)((uint *)&local_484),(int *)(piVar1));
  std____ostream_insert_char_std__char_traits_char(poVar3,(char *)local_484,(int)local_480);
  if (local_484 != &local_47c) {
    operator_delete(local_484);
  }
  ceres_24ff84((undefined4 *)(auStack_594));
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  if (local_574 != (int *)0x0) {
    operator_delete(local_574);
  }
  if (__src != (uint *)0x0) {
    operator_delete(__src);
  }
  if (local_580 != (byte *)0x0) {
    operator_delete(local_580);
  }
  pvVar10 = (void *)(local_588);
  pvVar28 = (void *)(local_58c);
  if (local_58c != local_588) {
    do {
      pvVar29 = (void *)((void *)((int)pvVar28 + 0x18));
      FUN_0002fc74((undefined4)(pvVar28),(void *)(*(void **)((int)pvVar28 + 8)));
      pvVar28 = (void *)(pvVar29);
    } while (pvVar10 != pvVar29);
    pvVar10 = (void *)(local_58c);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  FUN_00063450((undefined4 *)(piVar1));
  return;
}

