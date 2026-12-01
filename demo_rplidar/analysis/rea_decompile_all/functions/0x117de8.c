// rea decompile_all
// name: FUN_00117de8
// address: 0x117de8
// body: available
// range: 0x117de8-0x1187f1 inclusive
// range: 0x118808-0x118b17 inclusive
// range: 0x118b8a-0x118b99 inclusive
// range: 0x118ba4-0x118be3 inclusive
// range: 0x118bea-0x118bef inclusive
// range: 0x118c10-0x118c51 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x118b8a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00117de8(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  ostream *poVar2;
  _Rb_tree_node_base *p_Var3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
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
  undefined1 *extraout_r3;
  int iVar22;
  undefined4 uVar23;
  _Rb_tree_node_base *p_Var24;
  size_t __n;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int *__dest;
  void *pvVar27;
  void *pvVar28;
  int iVar29;
  uint *puVar30;
  uint uVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  void *pvVar34;
  undefined1 *unaff_r6;
  undefined1 *puVar35;
  int iVar36;
  int **unaff_r8;
  uint uVar37;
  char *pcVar38;
  int *__dest_00;
  int iVar39;
  uint *__src;
  int **ppiVar40;
  bool bVar41;
  bool bVar42;
  uint in_fpscr;
  uint uVar43;
  float fVar44;
  uint local_5e0;
  uint local_5d8;
  uint *local_5c8;
  undefined1 **local_5b0;
  undefined1 auStack_59c [8];
  undefined1 auStack_594 [8];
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
  int local_4f0 [16];
  undefined1 auStack_4b0 [44];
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
  
  FUN_0024f8a8(&local_45c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x8c9);
  poVar2 = (ostream *)FUN_0024ffcc(&local_45c);
  std::operator<<(poVar2,"RoomCleaning::sort_room_by_map()");
  FUN_0024ff84(&local_45c);
  FUN_000b1878(auStack_4b0);
  iVar39 = param_4[1];
  iVar36 = *param_4;
  puVar35 = (undefined1 *)(iVar39 - iVar36 >> 2);
  uVar13 = (int)puVar35 * -0x57403d5d;
  if (0x1c < uVar13 - 2) {
    FUN_0024f8a8(auStack_59c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x8cf);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_59c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"room size exceed, size=",0x17);
    std::ostream::operator<<(poVar2,uVar13);
    FUN_0024ff84(auStack_59c);
    FUN_00063450(auStack_4b0);
    return;
  }
  bVar41 = iVar39 != iVar36;
  if (bVar41) {
    unaff_r6 = auStack_568;
  }
  local_58c = (void *)0x0;
  if (bVar41) {
    unaff_r8 = (int **)0x0;
  }
  local_588 = (void *)0x0;
  if (bVar41) {
    puVar35 = auStack_564;
  }
  local_584 = (void *)0x0;
  while (bVar41) {
    iVar9 = *(int *)(iVar36 + 4);
    HintPreloadData(iVar36 + 0x85c);
    local_45c = unaff_r8;
    local_458 = unaff_r8;
    if (0 < iVar9) {
      iVar22 = iVar36 + 0x3c;
      iVar29 = 0;
      ppiVar40 = (int **)0x0;
      ppiVar15 = (int **)0x0;
      local_454 = unaff_r8;
      do {
        if (ppiVar15 == ppiVar40) {
          FUN_000a5cf0(&local_45c,iVar22 + -0x34,iVar22 + -0x30);
          iVar9 = *(int *)(iVar36 + 4);
          if (iVar9 <= iVar29 + 1) break;
        }
        else {
          fVar44 = *(float *)(iVar22 + -0x30);
          HintPreloadData(iVar22);
          if (ppiVar15 != (int **)0x0) {
            *(double *)ppiVar15 = (double)*(float *)(iVar22 + -0x34);
            *(double *)(ppiVar15 + 2) = (double)fVar44;
          }
          local_458 = ppiVar15 + 4;
          if (iVar9 <= iVar29 + 1) break;
        }
        iVar29 = iVar29 + 1;
        iVar22 = iVar22 + 8;
        ppiVar40 = local_454;
        ppiVar15 = local_458;
      } while( true );
    }
    FUN_000ca058(*(undefined4 *)(param_1 + 0x2c),unaff_r6,&local_45c);
    if (local_588 == local_584) {
      FUN_0010f000(&local_58c,unaff_r6);
      uVar10 = *(undefined4 *)(unaff_r6 + 8);
    }
    else {
      if (local_588 == (void *)0x0) {
        uVar10 = *(undefined4 *)(unaff_r6 + 8);
      }
      else {
        *(int ***)((int)local_588 + 4) = unaff_r8;
        iVar22 = (int)local_588 + 4;
        *(int ***)((int)local_588 + 8) = unaff_r8;
        iVar9 = *(int *)(unaff_r6 + 8);
        *(int *)((int)local_588 + 0xc) = iVar22;
        *(int *)((int)local_588 + 0x10) = iVar22;
        *(int ***)((int)local_588 + 0x14) = unaff_r8;
        uVar10 = 0;
        if (iVar9 != 0) {
          *(int *)((int)local_588 + 8) = iVar9;
          uVar23 = *(undefined4 *)(unaff_r6 + 0x14);
          *(undefined4 *)((int)local_588 + 0xc) = *(undefined4 *)(unaff_r6 + 0xc);
          *(undefined4 *)((int)local_588 + 0x10) = *(undefined4 *)(unaff_r6 + 0x10);
          *(int *)(iVar9 + 4) = iVar22;
          uVar10 = 0;
          *(undefined4 *)((int)local_588 + 0x14) = uVar23;
          *(int ***)(unaff_r6 + 8) = unaff_r8;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar35;
          *(undefined1 **)(unaff_r6 + 0x10) = puVar35;
          *(int ***)(unaff_r6 + 0x14) = unaff_r8;
        }
      }
      local_588 = (void *)((int)local_588 + 0x18);
    }
    FUN_0002fc74(unaff_r6,uVar10);
    if (local_45c != (int **)0x0) {
      operator_delete(local_45c);
    }
    iVar36 = iVar36 + 0x42c;
    bVar41 = iVar36 != iVar39;
  }
  iVar36 = *(int *)(param_2 + 0x38);
  ppiVar40 = *(int ***)(param_2 + 0x34);
  fVar44 = (float)VectorSignedToFloat(iVar36 + -1,(byte)(in_fpscr >> 0x16) & 3);
  uVar43 = (uint)*(float *)(param_2 + 0x2c);
  iVar39 = (int)(fVar44 - *(float *)(param_2 + 0x30));
  FUN_0002d528(&local_580,param_2);
  for (pbVar14 = local_580; pbVar14 != local_57c; pbVar14 = pbVar14 + 1) {
    bVar8 = *pbVar14;
    uVar11 = (uint)bVar8;
    bVar41 = SBORROW4(uVar11,0x80);
    iVar9 = uVar11 - 0x80;
    bVar42 = uVar11 == 0x80;
    if (!bVar42) {
      bVar41 = SBORROW4(uVar11,0x6d);
      iVar9 = uVar11 - 0x6d;
    }
    if ((bVar42 || uVar11 == 0x6d) || iVar9 < 0 != bVar41) {
      bVar8 = 0x80;
    }
    if ((!bVar42 && uVar11 != 0x6d) && iVar9 < 0 == bVar41) {
      bVar8 = 0x1f;
    }
    *pbVar14 = bVar8;
  }
  FUN_001019b8(local_550,"1");
  FUN_000723e8(auStack_4b0,local_550);
  if (local_550[0] != auStack_548) {
    operator_delete(local_550[0]);
  }
  iVar22 = 0;
  uVar37 = 0;
  uVar11 = uVar43;
  iVar9 = iVar39;
  do {
    p_Var24 = (_Rb_tree_node_base *)((int)local_58c + iVar22 + 4);
    for (p_Var3 = *(_Rb_tree_node_base **)((int)local_58c + iVar22 + 0xc); p_Var3 != p_Var24;
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
      ppiVar15 = (int **)((int)*(short *)(p_Var3 + 0x10) + uVar43);
      bVar41 = ppiVar15 == (int **)0x0;
      if (-1 < (int)ppiVar15) {
        bVar41 = ppiVar40 == ppiVar15;
      }
      if (!bVar41 && (-1 < (int)ppiVar15 && (int)ppiVar15 <= (int)ppiVar40)) {
        iVar29 = iVar39 - *(short *)(p_Var3 + 0x12);
        bVar41 = iVar29 == 0;
        if (-1 < iVar29) {
          bVar41 = iVar36 == iVar29;
        }
        if ((!bVar41 && (-1 < iVar29 && iVar29 <= iVar36)) &&
           (ppiVar15 = (int **)(iVar29 * (int)ppiVar40 + (int)ppiVar15),
           -1 < (char)local_580[(int)ppiVar15])) {
          local_580[(int)ppiVar15] = (byte)uVar37;
        }
      }
    }
    uVar37 = uVar37 + 1;
    iVar22 = iVar22 + 0x18;
  } while (uVar37 != uVar13);
  FUN_001019b8(local_538,"2");
  FUN_000723e8(auStack_4b0,local_538);
  if (local_538[0] != auStack_530) {
    operator_delete(local_538[0]);
  }
  iVar39 = 0;
  puVar30 = (uint *)0x0;
  local_5c8 = (uint *)0x0;
  uVar13 = 0;
  __src = (uint *)0x0;
  do {
    while (uVar43 = *(uint *)(*param_4 + iVar39 + 0x3a0), puVar30 == local_5c8) {
      __n = (int)puVar30 - (int)__src;
      uVar1 = (int)__n >> 3;
      if (uVar1 == 0) {
        uVar31 = 8;
LAB_001180b8:
        puVar4 = operator_new(uVar31);
        puVar30 = (uint *)(uVar31 + (int)puVar4);
      }
      else {
        if ((CARRY4(uVar1,uVar1)) || (0x1fffffff < uVar1 * 2)) {
          uVar31 = 0xfffffff8;
          goto LAB_001180b8;
        }
        if (uVar1 * 2 != 0) {
          uVar31 = uVar1 << 4;
          goto LAB_001180b8;
        }
        puVar30 = (uint *)0x0;
        puVar4 = (uint *)0x0;
      }
      if ((int)puVar4 + __n != 0) {
        *(uint *)((int)puVar4 + __n) = uVar13;
        *(uint *)((int)puVar4 + __n + 4) = uVar43;
      }
      if (uVar1 == 0) {
        local_5c8 = (uint *)(__n + 8 + (int)puVar4);
        if (__src != (uint *)0x0) goto LAB_001180e2;
      }
      else {
        memmove(puVar4,__src,__n);
        local_5c8 = (uint *)(__n + 8 + (int)puVar4);
LAB_001180e2:
        operator_delete(__src);
      }
      uVar13 = uVar13 + 1;
      iVar39 = iVar39 + 0x42c;
      __src = puVar4;
      if (uVar37 == uVar13) goto LAB_001180f4;
    }
    if (local_5c8 != (uint *)0x0) {
      *local_5c8 = uVar13;
      local_5c8[1] = uVar43;
    }
    uVar13 = uVar13 + 1;
    local_5c8 = local_5c8 + 2;
    iVar39 = iVar39 + 0x42c;
  } while (uVar37 != uVar13);
LAB_001180f4:
  if (__src == local_5c8) {
    local_574 = (int *)0x0;
    local_570 = (uint *)0x0;
    local_56c = (uint *)0x0;
  }
  else {
    FUN_00101c84(__src,local_5c8,(0x1f - LZCOUNT((int)local_5c8 - (int)__src >> 3)) * 2,0);
    if ((int)local_5c8 - (int)__src < 0x88) {
      FUN_00100f0c(__src,local_5c8);
    }
    else {
      puVar30 = __src + 0x20;
      FUN_00100f0c(__src,puVar30);
      if (puVar30 != local_5c8) {
        puVar4 = __src + 0x1e;
        do {
          fVar44 = (float)puVar4[3];
          uVar13 = puVar4[2];
          if ((float)puVar4[1] <= fVar44) {
            puVar5 = puVar30;
          }
          else {
            puVar20 = puVar4;
            do {
              puVar5 = puVar20;
              puVar5[2] = *puVar5;
              puVar5[3] = puVar5[1];
              puVar20 = puVar5 + -2;
            } while (fVar44 < (float)puVar5[-1]);
          }
          *puVar5 = uVar13;
          puVar30 = puVar30 + 2;
          puVar5[1] = (uint)fVar44;
          puVar4 = puVar4 + 2;
        } while (puVar30 != local_5c8);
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
    puVar30 = __src + 2;
    local_574 = (int *)0x0;
    local_570 = (uint *)0x0;
    local_56c = (uint *)0x0;
    do {
      puVar5 = local_56c;
      puVar4 = local_570;
      puVar35 = (undefined1 *)*__src;
      local_520[0] = puVar35;
      if ((local_5c8 == puVar30) || ((uint)((int)local_5c8 - (int)puVar30) >> 3 == 0)) {
        if (local_570 != local_56c) goto LAB_00118208;
LAB_001187d4:
        FUN_00033a18(&local_574,local_520);
      }
      else {
        memmove(__src,puVar30,(int)local_5c8 - (int)puVar30);
        if (puVar4 == puVar5) goto LAB_001187d4;
LAB_00118208:
        if (puVar4 != (uint *)0x0) {
          *puVar4 = (uint)puVar35;
        }
        local_570 = puVar4 + 1;
      }
      local_5c8 = local_5c8 + -2;
      local_45c = (int **)0x0;
      local_458 = (int **)0x0;
      local_454 = (int **)0x0;
      local_450 = 0;
      local_44c = 0;
      local_448 = (undefined4 *)0x0;
      local_444 = (int *)0x0;
      local_440 = (int *)0x0;
      local_43c = (int *)0x0;
      local_438 = 0;
      FUN_00101bcc(&local_45c);
      local_484 = (int **)0x0;
      local_480 = (int **)0x0;
      local_47c = (int *)0x0;
      local_478 = 0;
      local_474 = 0;
      local_470 = (undefined4 *)0x0;
      local_46c = (int *)0x0;
      local_468 = (int *)0x0;
      local_464 = (int *)0x0;
      local_460 = 0;
      FUN_00101bcc(&local_484);
      ppiVar17 = local_458;
      ppiVar12 = local_45c;
      iVar39 = local_460;
      puVar33 = local_470;
      ppiVar15 = local_484;
      if (local_45c != (int **)0x0) {
        local_47c = (int *)local_454;
        local_478 = local_450;
        local_474 = local_44c;
        local_470 = local_448;
        local_46c = local_444;
        local_468 = local_440;
        local_464 = local_43c;
        local_460 = local_438;
        local_45c = local_484;
        local_484 = ppiVar12;
        local_458 = local_480;
        local_480 = ppiVar17;
        if (ppiVar15 != (int **)0x0) {
          puVar32 = (undefined4 *)(iVar39 + 4);
          if (puVar33 < puVar32) {
            puVar16 = (undefined4 *)(iVar39 + -0x18);
            puVar26 = puVar33 + 1;
            bVar42 = puVar26 <= puVar16;
            bVar41 = puVar16 == puVar26;
            if (bVar42 && !bVar41) {
              bVar42 = (undefined4 *)0x1a < puVar32;
              bVar41 = puVar32 == (undefined4 *)0x1b;
            }
            if (!bVar42 || bVar41) goto LAB_0011836e;
            do {
              puVar25 = puVar33 + 8;
              HintPreloadData(puVar33 + 0xe);
              operator_delete((void *)*puVar33);
              operator_delete((void *)puVar33[1]);
              operator_delete((void *)puVar33[2]);
              operator_delete((void *)puVar33[3]);
              operator_delete((void *)puVar33[4]);
              operator_delete((void *)puVar33[5]);
              operator_delete((void *)puVar33[6]);
              operator_delete((void *)puVar33[7]);
              puVar26 = puVar33 + 9;
              puVar33 = puVar25;
            } while (puVar26 < puVar16);
            operator_delete((void *)*puVar25);
            puVar33 = puVar26;
            while (puVar33 < puVar32) {
              puVar26 = puVar33 + 1;
LAB_0011836e:
              operator_delete((void *)*puVar33);
              puVar33 = puVar26;
            }
          }
          operator_delete(local_45c);
        }
      }
      p_Var24 = (_Rb_tree_node_base *)((int)local_58c + (int)local_520[0] * 0x18 + 4);
      for (p_Var3 = *(_Rb_tree_node_base **)((int)local_58c + (int)local_520[0] * 0x18 + 0xc);
          pbVar14 = local_580, p_Var24 != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
        ppiVar15 = (int **)((int)*(short *)(p_Var3 + 0x10) + uVar11);
        bVar42 = -1 < (int)ppiVar15;
        bVar41 = ppiVar15 == (int **)0x0;
        if (bVar42) {
          bVar41 = ppiVar40 == ppiVar15;
        }
        uVar13 = uVar11;
        if (!bVar41 && (bVar42 && (int)ppiVar15 <= (int)ppiVar40)) {
          uVar13 = 1;
        }
        if (bVar41 || (!bVar42 || (int)ppiVar40 < (int)ppiVar15)) {
          uVar13 = 0;
        }
        ppiVar12 = (int **)(iVar9 - *(short *)(p_Var3 + 0x12));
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
          ppiVar17 = (int **)((int)ppiVar12 * (int)ppiVar40 + (int)ppiVar15);
          bVar8 = local_580[(int)ppiVar17];
          if (-1 < (int)((uint)bVar8 << 0x18)) {
            if (-1 < (int)((uint)bVar8 << 0x1a)) {
              local_45c = ppiVar15;
              local_458 = ppiVar12;
              if (local_46c == local_464 + -2) {
                FUN_00117cec(&local_484);
              }
              else {
                if (local_46c != (int *)0x0) {
                  *local_46c = (int)ppiVar15;
                  local_46c[1] = (int)ppiVar12;
                }
                local_46c = local_46c + 2;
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
          iVar39 = *(int *)(*(int *)(local_460 + -4) + 0x1fc);
          operator_delete(local_46c);
          local_468 = *(int **)(local_460 + -4);
          local_460 = local_460 + -4;
          local_464 = local_468 + 0x80;
          local_46c = local_468 + 0x7e;
        }
        else {
          iVar22 = local_46c[-2];
          iVar39 = local_46c[-1];
          local_46c = local_46c + -2;
        }
        iVar29 = iVar39 * (int)ppiVar40 + iVar22;
        uVar13 = (uint)local_580[iVar29];
        pbVar14 = local_580 + iVar29;
        if (-1 < (int)(uVar13 << 0x19)) {
          local_508[0] = (undefined1 *)(uVar13 & 0x1f);
          if (local_508[0] != (undefined1 *)0x1f) {
            if (local_570 == local_56c) {
              FUN_00033a18(&local_574,local_508);
            }
            else {
              if (local_570 != (uint *)0x0) {
                *local_570 = (uint)local_508[0];
              }
              local_570 = local_570 + 1;
            }
            puVar35 = local_508[0];
            iVar19 = (int)local_5c8 - (int)__src;
            if (iVar19 >> 5 < 1) {
              puVar4 = __src;
LAB_0011859c:
              iVar19 = iVar19 >> 3;
              if (iVar19 == 2) {
LAB_0011876c:
                if ((undefined1 *)*puVar4 != local_508[0]) {
                  puVar4 = puVar4 + 2;
LAB_00118774:
                  if ((undefined1 *)*puVar4 != local_508[0]) goto LAB_001185ae;
                }
LAB_0011877c:
                puVar5 = puVar4;
                goto LAB_0011863c;
              }
              if (iVar19 == 3) {
                if ((undefined1 *)*puVar4 != local_508[0]) {
                  puVar4 = puVar4 + 2;
                  goto LAB_0011876c;
                }
                goto LAB_0011877c;
              }
              if (iVar19 == 1) goto LAB_00118774;
            }
            else {
              puVar5 = __src;
              if ((undefined1 *)*__src != local_508[0]) {
                if ((undefined1 *)__src[2] == local_508[0]) {
                  puVar5 = puVar30;
                }
                else if ((undefined1 *)__src[4] == local_508[0]) {
                  puVar5 = __src + 4;
                }
                else {
                  if ((undefined1 *)__src[6] != local_508[0]) {
                    puVar4 = __src + (iVar19 >> 5) * 8;
                    puVar20 = __src;
                    while (puVar5 = puVar20 + 8, puVar4 != puVar5) {
                      if ((undefined1 *)puVar20[8] == local_508[0]) goto LAB_0011863c;
                      if ((undefined1 *)puVar20[10] == local_508[0]) {
                        puVar5 = puVar20 + 10;
                        goto LAB_0011863c;
                      }
                      if ((undefined1 *)puVar20[0xc] == local_508[0]) {
                        puVar5 = puVar20 + 0xc;
                        goto LAB_0011863c;
                      }
                      if ((undefined1 *)puVar20[0xe] == local_508[0]) {
                        puVar5 = puVar20 + 0xe;
                        goto LAB_0011863c;
                      }
                      puVar20 = puVar5;
                    }
                    iVar19 = (int)local_5c8 - (int)puVar4;
                    goto LAB_0011859c;
                  }
                  puVar5 = __src + 6;
                }
              }
LAB_0011863c:
              if (local_5c8 != puVar5) {
                puVar4 = puVar5 + 2;
                if ((local_5c8 != puVar4) && ((uint)((int)local_5c8 - (int)puVar4) >> 3 != 0)) {
                  memmove(puVar5,puVar4,(int)local_5c8 - (int)puVar4);
                }
                local_5c8 = local_5c8 + -2;
              }
            }
LAB_001185ae:
            p_Var24 = (_Rb_tree_node_base *)((int)local_58c + (int)puVar35 * 0x18 + 4);
            for (p_Var3 = *(_Rb_tree_node_base **)((int)local_58c + (int)puVar35 * 0x18 + 0xc);
                pbVar14 = local_580, p_Var24 != p_Var3;
                p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
              ppiVar15 = (int **)((int)*(short *)(p_Var3 + 0x10) + uVar11);
              bVar42 = -1 < (int)ppiVar15;
              bVar41 = ppiVar15 == (int **)0x0;
              if (bVar42) {
                bVar41 = ppiVar40 == ppiVar15;
              }
              uVar13 = uVar11;
              if (!bVar41 && (bVar42 && (int)ppiVar15 <= (int)ppiVar40)) {
                uVar13 = 1;
              }
              if (bVar41 || (!bVar42 || (int)ppiVar40 < (int)ppiVar15)) {
                uVar13 = 0;
              }
              ppiVar12 = (int **)(iVar9 - *(short *)(p_Var3 + 0x12));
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
                ppiVar17 = (int **)((int)ppiVar12 * (int)ppiVar40 + (int)ppiVar15);
                bVar8 = local_580[(int)ppiVar17];
                if (-1 < (int)((uint)bVar8 << 0x18)) {
                  if (-1 < (int)((uint)bVar8 << 0x1a)) {
                    local_45c = ppiVar15;
                    local_458 = ppiVar12;
                    if (local_46c == local_464 + -2) {
                      FUN_00117cec(&local_484);
                    }
                    else {
                      if (local_46c != (int *)0x0) {
                        *local_46c = (int)ppiVar15;
                        local_46c[1] = (int)ppiVar12;
                      }
                      local_46c = local_46c + 2;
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
            pbVar14 = local_580 + iVar29;
          }
          uVar13 = (uint)*pbVar14;
        }
        pbVar18 = (byte *)(uVar13 | 0xffffff80);
        iVar29 = 0;
        *pbVar14 = (byte)pbVar18;
        do {
          ppiVar15 = (int **)(local_4f0[iVar29 + 8] + iVar22);
          bVar42 = -1 < (int)ppiVar15;
          bVar41 = ppiVar15 == (int **)0x0;
          if (bVar42) {
            bVar41 = ppiVar40 == ppiVar15;
          }
          ppiVar12 = (int **)(local_4f0[iVar29] + iVar39);
          if (!bVar41 && (bVar42 && (int)ppiVar15 <= (int)ppiVar40)) {
            pbVar18 = (byte *)0x1;
          }
          if (bVar41 || (!bVar42 || (int)ppiVar40 < (int)ppiVar15)) {
            pbVar18 = (byte *)0x0;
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
          pbVar18 = (byte *)0x0;
          if (uVar13 != 0) {
            ppiVar17 = (int **)((int)ppiVar12 * (int)ppiVar40 + (int)ppiVar15);
            pbVar18 = (byte *)((int)ppiVar17 + (int)local_580);
            if ((local_580[(int)ppiVar17] & 0xa0) == 0) {
              local_45c = ppiVar15;
              local_458 = ppiVar12;
              if (local_46c == local_464 + -2) {
                FUN_00117cec(&local_484,&local_45c);
                pbVar18 = local_580 + (int)ppiVar17;
              }
              else {
                if (local_46c != (int *)0x0) {
                  *local_46c = (int)ppiVar15;
                  local_46c[1] = (int)ppiVar12;
                }
                local_46c = local_46c + 2;
              }
              *pbVar18 = *pbVar18 | 0x20;
            }
          }
          iVar29 = iVar29 + 1;
        } while (iVar29 != 8);
      }
      if (local_484 != (int **)0x0) {
LAB_001186a6:
        puVar33 = (undefined4 *)(local_460 + 4);
        if (local_470 < puVar33) {
          puVar32 = (undefined4 *)(local_460 + -0x18);
          puVar16 = local_470 + 1;
          bVar42 = puVar16 <= puVar32;
          bVar41 = puVar32 == puVar16;
          if (bVar42 && !bVar41) {
            bVar42 = (undefined4 *)0x1a < puVar33;
            bVar41 = puVar33 == (undefined4 *)0x1b;
          }
          puVar26 = local_470;
          puVar25 = local_470;
          if (!bVar42 || bVar41) goto LAB_0011872e;
          do {
            puVar16 = puVar25 + 8;
            HintPreloadData(puVar25 + 0xe);
            operator_delete((void *)*puVar25);
            operator_delete((void *)puVar25[1]);
            operator_delete((void *)puVar25[2]);
            operator_delete((void *)puVar25[3]);
            operator_delete((void *)puVar25[4]);
            operator_delete((void *)puVar25[5]);
            operator_delete((void *)puVar25[6]);
            operator_delete((void *)puVar25[7]);
            puVar26 = puVar25 + 9;
            puVar25 = puVar16;
          } while (puVar26 < puVar32);
          operator_delete((void *)*puVar16);
          while (puVar26 < puVar33) {
            puVar16 = puVar26 + 1;
LAB_0011872e:
            operator_delete((void *)*puVar26);
            puVar26 = puVar16;
          }
        }
        operator_delete(local_484);
      }
    } while (__src != local_5c8);
  }
LAB_00118812:
  local_5b0 = local_520;
  FUN_001019b8(local_5b0,"3");
  FUN_000723e8(auStack_4b0,local_5b0);
  if (local_520[0] != auStack_518) {
    operator_delete(local_520[0]);
  }
  pvVar34 = (void *)*param_4;
  local_5d8 = param_4[1] - (int)pvVar34;
  pcVar38 = (char *)(((int)local_5d8 >> 2) * -0x57403d5d);
  if (pcVar38 == (char *)0x0) {
    __dest = (int *)0x0;
    iVar36 = 0;
    local_5e0 = 0;
  }
  else {
    if ("ed map" < pcVar38) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    piVar6 = operator_new(local_5d8);
    __dest = piVar6;
    memset(&local_45c,0,0x42c);
    do {
      memcpy(piVar6,&local_45c,0x42c);
      piVar7 = local_574;
      pcVar38 = pcVar38 + -1;
      piVar6 = piVar6 + 0x10b;
    } while (pcVar38 != (char *)0x0);
    pvVar34 = (void *)*param_4;
    local_5e0 = (int)__dest + local_5d8;
    iVar36 = (param_4[1] - (int)pvVar34 >> 2) * -0x57403d5d;
    local_5d8 = local_5e0;
    if (0 < iVar36) {
      iVar9 = iVar36 + -7;
      iVar39 = 0;
      piVar6 = __dest;
      if (8 < iVar36) {
        iVar22 = 1;
        __dest_00 = __dest + 0x42c;
        iVar39 = 0;
        piVar21 = local_574;
        do {
          HintPreloadData(__dest + 0xb79);
          HintPreloadData(__dest + 0xc84);
          HintPreloadData(__dest + 0xe9a);
          HintPreloadData(__dest + 0x10b0);
          HintPreloadData(__dest + 0x11bb);
          HintPreloadData(__dest + 0xd8f);
          HintPreloadData(__dest + 0xfa5);
          HintPreloadData(__dest + 0x12c6);
          memcpy(__dest,(void *)(*piVar21 * 0x42c + (int)pvVar34),0x42c);
          *__dest = iVar39;
          memcpy(__dest + 0x10b,(void *)(piVar21[1] * 0x42c + (int)pvVar34),0x42c);
          __dest[0x10b] = iVar22;
          iVar22 = iVar22 + 8;
          memcpy(__dest + 0x216,(void *)(piVar21[2] * 0x42c + (int)pvVar34),0x42c);
          __dest[0x216] = iVar39 + 2;
          memcpy(__dest + 0x321,(void *)(piVar21[3] * 0x42c + (int)pvVar34),0x42c);
          __dest[0x321] = iVar39 + 3;
          memcpy(__dest_00,(void *)(piVar21[4] * 0x42c + (int)pvVar34),0x42c);
          *__dest_00 = iVar39 + 4;
          memcpy(__dest_00 + 0x10b,(void *)(piVar21[5] * 0x42c + (int)pvVar34),0x42c);
          __dest_00[0x10b] = iVar39 + 5;
          memcpy(__dest_00 + 0x216,(void *)(piVar21[6] * 0x42c + (int)pvVar34),0x42c);
          __dest_00[0x216] = iVar39 + 6;
          memcpy(__dest_00 + 0x321,(void *)(piVar21[7] * 0x42c + (int)pvVar34),0x42c);
          __dest_00[0x321] = iVar39 + 7;
          __dest = __dest + 0x858;
          __dest_00 = __dest_00 + 0x858;
          iVar39 = iVar39 + 8;
          piVar21 = piVar21 + 8;
        } while (iVar22 < iVar9);
      }
      __dest = piVar6;
      piVar21 = __dest + iVar39 * 0x10b;
      piVar6 = piVar7 + iVar39;
      do {
        piVar7 = memcpy(piVar21,(void *)(*piVar6 * 0x42c + (int)pvVar34),0x42c);
        piVar21 = piVar7 + 0x10b;
        *piVar7 = iVar39;
        iVar39 = iVar39 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar39 < iVar36);
    }
  }
  *param_4 = (int)__dest;
  param_4[1] = local_5e0;
  param_4[2] = local_5d8;
  FUN_001019b8(local_508,"4");
  FUN_000723e8(auStack_4b0,local_508);
  puVar35 = auStack_500;
  if (local_508[0] != puVar35) {
    operator_delete(local_508[0]);
    puVar35 = extraout_r3;
  }
  FUN_0024f8a8(auStack_594,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x975,puVar35,__dest,iVar36);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_594);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," t(sort_room_by_map)=",0x15);
  FUN_00029584(&local_484,auStack_4b0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)local_484,(int)local_480);
  if (local_484 != &local_47c) {
    operator_delete(local_484);
  }
  FUN_0024ff84(auStack_594);
  if (pvVar34 != (void *)0x0) {
    operator_delete(pvVar34);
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
  pvVar34 = local_588;
  pvVar27 = local_58c;
  if (local_58c != local_588) {
    do {
      pvVar28 = (void *)((int)pvVar27 + 0x18);
      FUN_0002fc74(pvVar27,*(undefined4 *)((int)pvVar27 + 8));
      pvVar27 = pvVar28;
    } while (pvVar34 != pvVar28);
    pvVar34 = local_58c;
  }
  if (pvVar34 != (void *)0x0) {
    operator_delete(pvVar34);
  }
  FUN_00063450(auStack_4b0);
  return;
}

