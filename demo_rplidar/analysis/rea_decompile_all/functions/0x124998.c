// rea decompile_all
// name: FUN_00124998
// address: 0x124998
// body: available
// range: 0x124998-0x124e77 inclusive
// range: 0x124ebc-0x1256e7 inclusive
// range: 0x125710-0x125a8b inclusive
// range: 0x125aa0-0x125e77 inclusive
// range: 0x125eac-0x12612f inclusive
// range: 0x12615c-0x1265bd inclusive
// range: 0x126640-0x12666b inclusive
// range: 0x1266c2-0x1266cd inclusive
// range: 0x1266ec-0x1266f3 inclusive
// range: 0x126706-0x12671b inclusive
// range: 0x1267ba-0x1267c1 inclusive
// range: 0x126816-0x126825 inclusive
// range: 0x126832-0x126851 inclusive
// range: 0x12686a-0x126877 inclusive
// range: 0x12688a-0x12688f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1266ca to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1267ba to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1267be to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126832 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00124998(int param_1,int param_2,int *param_3,int param_4,undefined1 param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  ostream *poVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  long lVar13;
  _Rb_tree_node_base *p_Var14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  undefined **ppuVar18;
  int *******pppppppiVar19;
  int iVar20;
  char *pcVar21;
  int *******pppppppiVar22;
  float *pfVar23;
  void *pvVar24;
  int iVar25;
  int ******ppppppiVar26;
  int ******ppppppiVar27;
  char *pcVar28;
  char *pcVar29;
  char *pcVar31;
  char *pcVar30;
  int *******pppppppiVar32;
  float *pfVar33;
  byte bVar34;
  uint uVar35;
  undefined4 uVar36;
  int iVar37;
  int *******pppppppiVar38;
  size_t __n;
  int iVar39;
  int ******ppppppiVar40;
  int ******ppppppiVar41;
  int *******pppppppiVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  int *****pppppiVar45;
  uint uVar46;
  int ******ppppppiVar47;
  int iVar48;
  int *****pppppiVar49;
  int iVar50;
  int iVar51;
  bool bVar52;
  bool bVar53;
  uint in_fpscr;
  uint uVar54;
  undefined4 uVar55;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar56;
  double __y;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  undefined *puVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  int ******local_c1c;
  int *local_c10;
  int ******local_c0c;
  char *local_bf4;
  uint local_bec;
  int local_be0;
  int local_bdc;
  int *******local_bd4;
  int local_bb0;
  int local_bac;
  int local_ba8;
  int local_ba4;
  undefined1 auStack_ba0 [8];
  undefined1 auStack_b98 [8];
  undefined1 auStack_b90 [8];
  undefined1 auStack_b88 [8];
  undefined1 auStack_b80 [8];
  undefined1 auStack_b78 [8];
  undefined1 auStack_b70 [8];
  undefined1 auStack_b68 [8];
  undefined1 auStack_b60 [8];
  undefined1 auStack_b58 [8];
  undefined1 auStack_b50 [8];
  undefined1 auStack_b48 [8];
  undefined1 auStack_b40 [8];
  undefined1 auStack_b38 [8];
  int ******local_b30;
  undefined4 local_b2c;
  void *local_b28;
  void *local_b24;
  void *local_b20;
  undefined1 *local_b1c;
  undefined1 *local_b18;
  undefined1 *local_b14;
  float *local_b10;
  float *local_b0c;
  undefined4 local_b08;
  int local_b04;
  int local_b00;
  undefined4 local_afc;
  undefined4 *local_af8;
  undefined4 *local_af4;
  undefined4 *local_af0;
  char *local_aec;
  int iStack_ae8;
  int ******local_ae0;
  int ******local_adc;
  int *******local_ad8;
  void *local_ad4;
  undefined4 *local_ad0;
  undefined4 *local_acc;
  int *******local_ac8;
  int *******local_ac4;
  int *******local_ac0;
  void *local_abc;
  undefined4 local_ab8;
  undefined4 local_ab4;
  float local_ab0;
  float local_aac;
  float local_aa8;
  float local_aa4;
  undefined1 *local_aa0 [2];
  undefined1 auStack_a98 [16];
  undefined1 *local_a88 [2];
  undefined1 auStack_a80 [16];
  undefined1 *local_a70 [2];
  undefined1 auStack_a68 [16];
  undefined1 *local_a58 [2];
  undefined1 auStack_a50 [16];
  undefined1 *local_a40 [2];
  undefined1 auStack_a38 [16];
  undefined1 *local_a28 [2];
  undefined1 auStack_a20 [16];
  undefined1 *local_a10 [2];
  undefined1 auStack_a08 [16];
  undefined1 auStack_9f8 [4];
  _Rb_tree_node_base a_Stack_9f4 [4];
  undefined4 local_9f0;
  _Rb_tree_node_base *local_9ec;
  undefined4 local_9e4;
  undefined1 *local_9e0 [2];
  undefined1 auStack_9d8 [16];
  undefined1 auStack_9c8 [8];
  undefined4 local_9c0;
  undefined1 *local_9b0 [2];
  undefined1 auStack_9a8 [16];
  int ******local_998;
  int local_994;
  int *****local_990 [4];
  int *******local_980;
  int *******local_97c;
  int *******local_978 [4];
  int ******local_968;
  int ******local_964;
  int *****local_960 [4];
  undefined1 auStack_950 [40];
  undefined4 local_928;
  undefined4 local_924;
  int local_920;
  int local_91c;
  int local_918;
  undefined4 local_914;
  undefined4 local_910;
  undefined4 local_90c;
  undefined4 local_908;
  undefined4 local_904;
  int *local_900;
  int *local_8fc;
  int local_8f8;
  undefined4 local_8f4;
  int local_8f0;
  undefined4 local_8ec;
  int local_8e8;
  undefined4 local_8e4;
  int local_8e0;
  undefined4 local_8dc;
  undefined4 local_8d8;
  undefined4 local_8d4;
  undefined4 local_8d0;
  undefined4 local_8cc;
  int *local_8c8;
  int *local_8c4;
  int local_8c0;
  undefined4 local_8bc;
  int *local_8b8;
  undefined4 local_8b4;
  undefined **local_7d8;
  int local_7d4;
  int *******local_7d0;
  undefined4 local_7cc;
  undefined4 local_7c8;
  int *******local_6f8;
  int *******local_6f4;
  int *******local_6f0;
  undefined4 local_6ec;
  undefined4 local_6e8;
  int *******local_470;
  int *******local_46c;
  int *******local_468;
  int *******local_464;
  int *******local_460;
  undefined4 local_45c;
  undefined1 auStack_368 [648];
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float local_cc;
  undefined1 local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  byte local_b4;
  undefined1 auStack_b0 [96];
  undefined1 local_50;
  undefined1 local_4f;
  
  FUN_0024f8a8(&local_470,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1166);
  poVar9 = (ostream *)FUN_0024ffcc(&local_470);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar9,"RoomCleaning::merge_room(room_id=",0x21);
  poVar9 = (ostream *)std::ostream::operator<<(poVar9,*param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,", ",2);
  poVar9 = (ostream *)std::ostream::operator<<(poVar9,param_3[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,", is_engaged=",0xd);
  poVar9 = std::ostream::_M_insert<bool>(SUB41(poVar9,0));
  std::operator<<(poVar9,")");
  FUN_0024ff84(&local_470);
  FUN_000b1878(auStack_950);
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  if (param_4 == 0) {
    local_c10 = (int *)(param_1 + 0x6c);
  }
  else {
    local_c10 = (int *)(param_1 + 0x60);
  }
  FUN_001019b8(local_aa0,"1");
  FUN_000723e8(auStack_950,local_aa0);
  if (local_aa0[0] != auStack_a98) {
    operator_delete(local_aa0[0]);
  }
  iVar16 = param_3[1];
  *(int *)(param_1 + 0x15c) = *param_3;
  *(int *)(param_1 + 0x160) = iVar16;
  iVar16 = FUN_0004be1c();
  if (iVar16 != 0) {
    FUN_0004d808(local_a88);
    FUN_0004bec4(local_a70);
    FUN_0002c208(&local_470,local_a88,local_a70);
    if (local_a70[0] != auStack_a68) {
      operator_delete(local_a70[0]);
    }
    if (local_a88[0] != auStack_a80) {
      operator_delete(local_a88[0]);
    }
    local_7d8 = (undefined **)0x0;
    FUN_00101b94(&local_6f8,&local_7d8);
    FUN_00069ad0(local_a58,&local_470,".fmerge");
    FUN_0014dc64(local_a58,param_2,&local_6f8);
    if (local_a58[0] != auStack_a50) {
      operator_delete(local_a58[0]);
    }
    FUN_00069ad0(local_a40,&local_470,&DAT_003da0a4);
    FUN_00106dbc(param_1,local_a40);
    if (local_a40[0] != auStack_a38) {
      operator_delete(local_a40[0]);
    }
    if (local_6f8 != (int *******)0x0) {
      operator_delete(local_6f8);
    }
    if ((int ********)local_470 != &local_468) {
      operator_delete(local_470);
    }
  }
  if ((*(int *)(param_2 + 0x34) == 0) || (*(int *)(param_2 + 0x38) == 0)) {
    FUN_0024f8a8(auStack_ba0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1179);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_ba0);
    std::operator<<(poVar9," map fail");
    uVar36 = 0xffffffff;
    FUN_0024ff84(auStack_ba0);
    goto LAB_00124bf0;
  }
  uVar10 = FUN_00103668(param_1,local_c10,*param_3);
  uVar11 = FUN_00103668(param_1,local_c10,param_3[1]);
  pvVar24 = (void *)((uint)(uVar10 == uVar11) | uVar11 >> 0x1f | uVar10 >> 0x1f);
  if (pvVar24 != (void *)0x0) {
    FUN_0024f8a8(auStack_b98,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1180);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_b98);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9," id fail, idx=",0xe);
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,", ",2);
    std::ostream::operator<<(poVar9,uVar11);
    uVar36 = 0xfffffffe;
    FUN_0024ff84(auStack_b98);
    goto LAB_00124bf0;
  }
  iVar39 = *local_c10;
  iVar16 = uVar10 * 0x42c;
  iVar48 = iVar39 + iVar16;
  uVar35 = *(int *)(iVar48 + 4) * 8;
  local_b24 = pvVar24;
  if (uVar35 == 0) {
    local_b28 = (void *)0x0;
  }
  else {
    local_b28 = pvVar24;
    local_b20 = pvVar24;
    if (0x1fffffff < (uint)((int)uVar35 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_b28 = operator_new(uVar35);
    iVar39 = *local_c10;
  }
  pvVar24 = (void *)((int)local_b28 + uVar35);
  local_b20 = pvVar24;
  if ((int)uVar35 >> 3 != 0) {
    memmove(local_b28,(void *)(iVar48 + 8),uVar35);
  }
  local_be0 = uVar11 * 0x42c;
  local_b1c = (undefined1 *)0x0;
  local_b18 = (undefined1 *)0x0;
  local_b14 = (undefined1 *)0x0;
  uVar35 = *(int *)(iVar39 + local_be0 + 4) * 8;
  puVar44 = (undefined1 *)((int)uVar35 >> 3);
  puVar12 = puVar44;
  local_b24 = pvVar24;
  if (uVar35 != 0) {
    if (&DAT_1fffffff < puVar44) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar12 = operator_new(uVar35);
  }
  puVar43 = puVar12 + uVar35;
  local_b1c = puVar12;
  local_b14 = puVar43;
  if (puVar44 != (undefined1 *)0x0) {
    memmove(puVar12,(void *)(iVar39 + local_be0 + 8),uVar35);
  }
  local_b18 = puVar43;
  FUN_000ca590(0x3d4ccccd,&local_b28,&local_b28,0,0,0);
  FUN_000ca590(0x3d4ccccd,&local_b1c,&local_b1c,0,0,0);
  iVar39 = FUN_0010bbd0(&local_b28,&local_b1c);
  if (iVar39 == 0) {
    FUN_0024f8a8(auStack_b90,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x119f);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_b90);
    std::operator<<(poVar9,"polygons are not connected");
    uVar36 = 0xfffffffd;
    FUN_0024ff84(auStack_b90);
  }
  else {
    local_998 = (int ******)0x0;
    local_994 = 0;
    local_990[0] = (int *****)0x0;
    FUN_00109750(&local_998,&local_b28);
    FUN_001098c4(&local_998,&local_b1c);
    iVar48 = 0;
    fVar59 = *(float *)(param_2 + 0x30);
    fVar58 = *(float *)(param_2 + 0x2c);
    local_980 = (int *******)0x0;
    local_97c = (int *******)0x0;
    iVar39 = local_994 - (int)local_998;
    fVar63 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
    local_978[0] = (int *******)0x0;
    fVar65 = *(float *)(param_2 + 0x3c);
    if ((iVar39 >> 2) * -0x55555555 < 1) {
LAB_00124e42:
      FUN_0024f8a8(auStack_b88,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x11a9);
      poVar9 = (ostream *)FUN_0024ffcc(auStack_b88);
      std::operator<<(poVar9,"polygons are connected ,but not reached");
      FUN_0024ff84(auStack_b88);
    }
    else {
      do {
        local_470 = (int *******)0x0;
        local_46c = (int *******)0x0;
        local_468 = (int *******)0x0;
        if (local_97c == local_978[0]) {
          FUN_0010e1bc(&local_980,&local_470);
          if (local_470 != (int *******)0x0) {
            operator_delete(local_470);
          }
        }
        else {
          if (local_97c != (int *******)0x0) {
            *local_97c = (int ******)0x0;
            local_97c[1] = (int ******)0x0;
            local_97c[2] = (int ******)0x0;
            *local_97c = (int ******)0x0;
            local_97c[1] = (int ******)0x0;
            local_97c[2] = (int ******)0x0;
          }
          local_97c = local_97c + 3;
        }
        iVar25 = *(int *)((int)local_998 + iVar48);
        iVar50 = *(int *)((int)local_998 + iVar48 + 4) - iVar25;
        if (7 < iVar50) {
          iVar37 = 0;
          do {
            lVar13 = lroundf(*(float *)(iVar25 + iVar37) / fVar65);
            pppppiVar45 = (int *****)((int)fVar58 + lVar13);
            lVar13 = lroundf(*(float *)(*(int *)((int)local_998 + iVar48) + iVar37 + 4) / fVar65);
            pppppppiVar32 = local_97c;
            pppppiVar49 = (int *****)((int)(fVar63 - fVar59) - lVar13);
            ppppppiVar26 = local_97c[-2];
            if (ppppppiVar26 == local_97c[-1]) {
              ppppppiVar40 = local_97c[-3];
              iVar25 = (int)ppppppiVar26 - (int)ppppppiVar40;
              uVar35 = iVar25 >> 3;
              if (uVar35 == 0) {
                local_c1c = (int ******)0x8;
LAB_00124eda:
                ppppppiVar27 = operator_new((uint)local_c1c);
                ppppppiVar26 = pppppppiVar32[-2];
                local_c0c = (int ******)((int)local_c1c + (int)ppppppiVar27);
                ppppppiVar40 = pppppppiVar32[-3];
                local_c1c = ppppppiVar27 + 2;
                iVar25 = (int)ppppppiVar26 - (int)ppppppiVar40;
              }
              else {
                if ((CARRY4(uVar35,uVar35)) || (0x1fffffff < uVar35 * 2)) {
                  local_c1c = (int ******)0xfffffff8;
                  goto LAB_00124eda;
                }
                if (uVar35 * 2 != 0) {
                  local_c1c = (int ******)(uVar35 << 4);
                  goto LAB_00124eda;
                }
                local_c1c = (int ******)&DAT_00000008;
                ppppppiVar27 = (int ******)0x0;
                local_c0c = (int ******)0x0;
              }
              if ((int)ppppppiVar27 + iVar25 != 0) {
                *(int ******)((int)ppppppiVar27 + iVar25) = pppppiVar45;
                *(int ******)((int)ppppppiVar27 + iVar25 + 4) = pppppiVar49;
              }
              if (ppppppiVar26 != ppppppiVar40) {
                ppppppiVar47 = ppppppiVar40;
                ppppppiVar41 = ppppppiVar27;
                do {
                  if (ppppppiVar41 != (int ******)0x0) {
                    *ppppppiVar41 = *ppppppiVar47;
                    ppppppiVar41[1] = ppppppiVar47[1];
                  }
                  ppppppiVar47 = ppppppiVar47 + 2;
                  ppppppiVar41 = ppppppiVar41 + 2;
                } while (ppppppiVar47 != ppppppiVar26);
                local_c1c = (int ******)
                            ((int)ppppppiVar27 +
                            ((int)ppppppiVar47 - (int)(ppppppiVar40 + 2) & 0xfffffff8U) + 0x10);
              }
              if (ppppppiVar40 != (int ******)0x0) {
                operator_delete(ppppppiVar40);
              }
              pppppppiVar32[-3] = ppppppiVar27;
              pppppppiVar32[-2] = local_c1c;
              pppppppiVar32[-1] = local_c0c;
            }
            else {
              if (ppppppiVar26 != (int ******)0x0) {
                *ppppppiVar26 = pppppiVar45;
                ppppppiVar26[1] = pppppiVar49;
              }
              local_97c[-2] = ppppppiVar26 + 2;
            }
            iVar37 = iVar37 + 8;
            if (iVar50 == iVar37) break;
            iVar25 = *(int *)((int)local_998 + iVar48);
          } while( true );
        }
        pppppppiVar32 = local_980;
        iVar48 = iVar48 + 0xc;
      } while (iVar39 != iVar48);
      if (((int)local_97c - (int)local_980 >> 2) * -0x55555555 != 2) goto LAB_00124e42;
      ppppppiVar26 = *(int *******)(param_2 + 0x34);
      if ((*local_980 == local_980[1]) || (local_980[3] == local_980[4])) {
        local_968 = (int ******)0x0;
        local_964 = (int ******)0x0;
        local_960[0] = (int *****)0x0;
LAB_001256b2:
        puVar12 = auStack_b80;
        FUN_0024f8a8(puVar12,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x11af);
        poVar9 = (ostream *)FUN_0024ffcc(puVar12);
        std::operator<<(poVar9,"polygons are connected ,but not reached");
      }
      else {
        local_b30 = ppppppiVar26;
        local_b2c = *(undefined4 *)(param_2 + 0x38);
        FUN_002a365c(&local_7d8,&local_b30,0);
        local_928 = 0x42ff0000;
        local_900 = &local_920;
        local_8fc = &local_8f8;
        local_8f4 = 0;
        local_8f8 = 0;
        local_91c = 0;
        local_920 = 0;
        local_924 = 0;
        local_908 = 0;
        local_90c = 0;
        local_910 = 0;
        local_918 = 0;
        local_914 = 0;
        local_904 = 0;
        (**(code **)(*local_7d8 + 0xc))(local_7d8,&local_7d8,&local_928,0xffffffff);
        FUN_00069330(&local_7d8);
        local_470 = (int *******)ppppppiVar26;
        FUN_002a365c(&local_8b8,&local_470,0);
        local_8f0 = 0x42ff0000;
        local_8c8 = &local_8e8;
        local_8c4 = &local_8c0;
        local_8bc = 0;
        local_8c0 = 0;
        local_8e4 = 0;
        local_8e8 = 0;
        local_8ec = 0;
        local_8d0 = 0;
        local_8d4 = 0;
        local_8d8 = 0;
        local_8e0 = 0;
        local_8dc = 0;
        local_8cc = 0;
        (**(code **)(*local_8b8 + 0xc))(local_8b8,&local_8b8,&local_8f0,0xffffffff);
        FUN_00069330(&local_8b8);
        local_ac8 = (int *******)0x0;
        local_ac4 = (int *******)0x0;
        local_ac0 = (int *******)0x0;
        FUN_000542d8(&local_ac8,pppppppiVar32);
        pppppppiVar22 = local_ac4;
        if (local_ac4 == local_ac0) {
          FUN_000542d8(&local_ac8,pppppppiVar32 + 3);
        }
        else {
          if (local_ac4 != (int *******)0x0) {
            ppppppiVar40 = pppppppiVar32[4];
            ppppppiVar26 = pppppppiVar32[3];
            *local_ac4 = (int ******)0x0;
            local_ac4[1] = (int ******)0x0;
            uVar35 = (int)ppppppiVar40 - (int)ppppppiVar26;
            local_ac4[2] = (int ******)0x0;
            if ((int)uVar35 >> 3 == 0) {
              ppppppiVar26 = (int ******)0x0;
            }
            else {
              if (0x1fffffff < (uint)((int)uVar35 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              ppppppiVar26 = operator_new(uVar35);
            }
            *pppppppiVar22 = ppppppiVar26;
            pppppppiVar22[2] = (int ******)(uVar35 + (int)ppppppiVar26);
            pppppppiVar22[1] = ppppppiVar26;
            ppppppiVar40 = pppppppiVar32[3];
            ppppppiVar27 = pppppppiVar32[4];
            if (ppppppiVar40 != ppppppiVar27) {
              ppppppiVar47 = ppppppiVar40;
              ppppppiVar41 = ppppppiVar26;
              do {
                if (ppppppiVar41 != (int ******)0x0) {
                  *ppppppiVar41 = *ppppppiVar47;
                  ppppppiVar41[1] = ppppppiVar47[1];
                }
                ppppppiVar47 = ppppppiVar47 + 2;
                ppppppiVar41 = ppppppiVar41 + 2;
              } while (ppppppiVar27 != ppppppiVar47);
              ppppppiVar26 = (int ******)
                             ((int)ppppppiVar26 +
                             ((int)ppppppiVar27 - (int)(ppppppiVar40 + 2) & 0xfffffff8U) + 8);
            }
            pppppppiVar22[1] = ppppppiVar26;
          }
          local_ac4 = local_ac4 + 3;
        }
        FUN_002829f4(&local_6f8,&local_928);
        local_7d4 = 0x8004000c;
        local_7cc = 0;
        local_7c8 = 0;
        local_7d8 = &PTR_DAT_00465190;
        local_7d0 = (int *******)&local_ac8;
        memset(&local_470,0,0x20);
        local_470 = (int *******)0x0;
        uVar36 = FUN_00282bf4();
        local_8b4 = 0;
        FUN_0035b1b0(&local_6f8,&local_7d8,0,&local_470,0xffffffff,8,uVar36,0x7fffffff,&local_8b8);
        FUN_002829f4(&local_6f8,&local_928);
        local_7d8 = &PTR_DAT_00465190;
        local_7d4 = 0x8004000c;
        local_7cc = 0;
        local_7c8 = 0;
        local_7d0 = (int *******)&local_ac8;
        memset(&local_470,0,0x20);
        local_470 = (int *******)0x0;
        uVar36 = FUN_00282bf4();
        local_8b4 = 0;
        FUN_0035b1b0(&local_6f8,&local_7d8,1,&local_470,0xffffffff,8,uVar36,0x7fffffff,&local_8b8);
        local_468 = local_ac0;
        local_46c = local_ac4;
        local_470 = local_ac8;
        local_ac4 = (int *******)0x0;
        local_ac8 = (int *******)0x0;
        local_ac0 = (int *******)0x0;
        FUN_00051af0(&local_470);
        if (2 < local_920) {
          local_c0c = (int ******)0x2;
          do {
            if (2 < local_91c) {
              iVar39 = 2;
              do {
                iVar25 = iVar39 + -1;
                iVar48 = *local_8fc;
                iVar50 = ((int)local_c0c + -1) * iVar48 + local_918;
                cVar1 = *(char *)(iVar50 + iVar25);
                if (cVar1 != '\0') {
                  iVar37 = iVar39 + -2;
                  iVar51 = iVar48 * ((int)local_c0c + -2) + local_918;
                  bVar34 = *(char *)(iVar51 + iVar37) != '\0' && cVar1 != *(char *)(iVar51 + iVar37)
                  ;
                  if (*(char *)(iVar51 + iVar25) != '\0' && cVar1 != *(char *)(iVar51 + iVar25)) {
                    bVar34 = bVar34 + 1;
                  }
                  if (*(char *)(iVar51 + iVar39) != '\0' && cVar1 != *(char *)(iVar51 + iVar39)) {
                    bVar34 = bVar34 + 1;
                  }
                  if (*(char *)(iVar50 + iVar37) != '\0' && cVar1 != *(char *)(iVar50 + iVar37)) {
                    bVar34 = bVar34 + 1;
                  }
                  if (*(char *)(iVar50 + iVar39) != '\0' && cVar1 != *(char *)(iVar50 + iVar39)) {
                    bVar34 = bVar34 + 1;
                  }
                  iVar48 = (int)local_c0c * iVar48;
                  cVar2 = *(char *)(iVar37 + local_918 + iVar48);
                  cVar3 = *(char *)(local_918 + iVar25 + iVar48);
                  cVar4 = *(char *)(local_918 + iVar39 + iVar48);
                  if (cVar2 != '\0' && cVar1 != cVar2) {
                    bVar34 = bVar34 + 1;
                  }
                  if (cVar3 != '\0' && cVar1 != cVar3) {
                    bVar34 = bVar34 + 1;
                  }
                  if (cVar4 != '\0' && cVar1 != cVar4) {
                    bVar34 = bVar34 + 1;
                  }
                  if (1 < bVar34) {
                    *(undefined1 *)(*local_8c4 * ((int)local_c0c + -1) + local_8e0 + iVar25) = 0xff;
                  }
                }
                bVar52 = iVar39 < local_91c + -1;
                iVar39 = iVar39 + 1;
              } while (bVar52);
            }
            bVar52 = (int)local_c0c < local_920 + -1;
            local_c0c = (int ******)((int)local_c0c + 1);
          } while (bVar52);
        }
        FUN_00060490(&local_928);
        local_abc = (void *)0x0;
        local_ab8 = 0;
        local_ab4 = 0;
        FUN_002829f4(&local_470,&local_8f0);
        local_6ec = 0;
        local_6f4 = (int *******)0x8004000c;
        local_6e8 = 0;
        local_7cc = 0;
        local_7d8 = (undefined **)&DAT_004651c8;
        local_7c8 = 0;
        local_8b4 = 0;
        local_7d4 = -0x7ffcffe4;
        local_7d0 = &local_abc;
        local_6f0 = (int *******)&local_ac8;
        FUN_0035aa14(&local_470,&local_6f8,&local_7d8,0);
        pvVar24 = local_abc;
        local_abc = (void *)0x0;
        local_ab8 = 0;
        local_ab4 = 0;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
        FUN_00060490(&local_8f0);
        if (local_ac8 == local_ac4) {
          local_968 = (int ******)0x0;
          local_964 = (int ******)0x0;
          local_960[0] = (int *****)0x0;
        }
        else {
          iVar39 = ((int)local_ac4 - (int)local_ac8 >> 2) * -0x55555555;
          if (iVar39 < 2) {
            iVar48 = 0;
          }
          else {
            iVar25 = 0;
            iVar50 = 1;
            do {
              local_464 = (int *******)0x0;
              local_470 = (int *******)&PTR_DAT_00465190;
              local_460 = (int *******)0x0;
              local_46c = (int *******)0x8003000c;
              local_468 = local_ac8 + iVar25 * 3;
              uVar36 = FUN_0035c1c8(&local_470,0);
              local_6ec = 0;
              local_6f0 = local_ac8 + iVar50 * 3;
              local_6e8 = 0;
              local_6f4 = (int *******)0x8003000c;
              uVar55 = FUN_0035c1c8(&local_6f8,0);
              in_fpscr = in_fpscr & 0xfffffff;
              if ((double)CONCAT44(extraout_s1_00,uVar55) <= (double)CONCAT44(extraout_s1,uVar36)) {
              }
              else {
                iVar25 = iVar50;
              }
              iVar48 = iVar25 * 0xc;
              iVar50 = iVar50 + 1;
            } while (iVar39 != iVar50);
          }
          local_968 = *(int *******)((int)local_ac8 + iVar48);
          *(undefined4 *)((int)local_ac8 + iVar48) = 0;
          local_964 = *(int *******)((int)local_ac8 + iVar48 + 4);
          *(undefined4 *)((int)local_ac8 + iVar48 + 4) = 0;
          local_960[0] = *(int ******)((int)local_ac8 + iVar48 + 8);
          *(undefined4 *)((int)local_ac8 + iVar48 + 8) = 0;
        }
        local_bd4 = &local_968;
        if (local_abc != (void *)0x0) {
          operator_delete(local_abc);
        }
        FUN_00051af0(&local_ac8);
        FUN_00050150(&local_8f0);
        FUN_00050150(&local_928);
        if (local_964 == local_968) goto LAB_001256b2;
        local_468 = local_bd4;
        local_464 = (int *******)0x0;
        local_460 = (int *******)0x0;
        local_470 = (int *******)&PTR_DAT_00465190;
        local_46c = (int *******)0x8003000c;
        FUN_0035bfc0(&local_6f8,&local_470);
        __y = (double)VectorSignedToFloat(local_6ec,(byte)(in_fpscr >> 0x16) & 3);
        dVar56 = (double)VectorSignedToFloat(local_6f0,(byte)(in_fpscr >> 0x16) & 3);
        dVar56 = hypot(dVar56,__y);
        fVar63 = *(float *)(param_2 + 0x3c);
        fVar58 = (float)FUN_000a2ae0();
        fVar65 = fVar58 / 2000.0 + fVar58 / 2000.0;
        fVar58 = (float)FUN_00102cf8(&local_b28);
        fVar59 = (float)FUN_00102cf8(&local_b1c);
        FUN_000a2ae0();
        FUN_000a2ae0();
        in_fpscr = in_fpscr & 0xfffffff;
        if (((fVar58 <= fVar65) || (fVar59 <= fVar65)) ||
           (fVar65 <= (float)((double)fVar63 * dVar56))) {
          local_470 = (int *******)local_998;
          local_998 = (int ******)0x0;
          local_994 = 0;
          local_990[0] = (int *****)0x0;
          FUN_00107da0(&local_470);
          local_468 = local_978[0];
          local_46c = local_97c;
          local_470 = local_980;
          local_980 = (int *******)0x0;
          local_97c = (int *******)0x0;
          local_978[0] = (int *******)0x0;
          FUN_00051af0(&local_470);
          pvVar24 = local_b28;
          local_b24 = (void *)0x0;
          local_b20 = (void *)0x0;
          local_b28 = (void *)0x0;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
          puVar12 = local_b1c;
          local_b18 = (undefined1 *)0x0;
          local_b1c = (undefined1 *)0x0;
          local_b14 = (undefined1 *)0x0;
          if (puVar12 != (undefined1 *)0x0) {
            operator_delete(puVar12);
          }
          if (local_968 != (int ******)0x0) {
            operator_delete(local_968);
          }
          FUN_00051af0(&local_980);
          FUN_00107da0(&local_998);
          pvVar24 = local_b28;
          local_b24 = (void *)0x0;
          local_b28 = (void *)0x0;
          local_b20 = (void *)0x0;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
          puVar12 = local_b1c;
          local_b18 = (undefined1 *)0x0;
          local_b1c = (undefined1 *)0x0;
          local_b14 = (undefined1 *)0x0;
          if (puVar12 != (undefined1 *)0x0) {
            operator_delete(puVar12);
          }
          local_b10 = (float *)0x0;
          local_b0c = (float *)0x0;
          local_b08 = 0;
          local_b04 = 0;
          local_b00 = 0;
          local_afc = 0;
          iVar48 = FUN_0010dfdc(param_1,local_c10,*param_3,param_3[1],&local_b10,&local_b04,param_5)
          ;
          iVar39 = local_b00;
          if (iVar48 == 0) {
            FUN_0024f8a8(auStack_b70,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0x11ca);
            poVar9 = (ostream *)FUN_0024ffcc(auStack_b70);
            std::operator<<(poVar9," merge polygon fail");
            uVar36 = 0xfffffffb;
            FUN_0024ff84(auStack_b70);
          }
          else {
            local_af8 = (undefined4 *)0x0;
            local_af4 = (undefined4 *)0x0;
            local_af0 = (undefined4 *)0x0;
            for (iVar48 = local_b04; iVar39 != iVar48; iVar48 = iVar48 + 0xc) {
              if (local_af4 == local_af0) {
                FUN_0010961c(&local_af8);
              }
              else {
                if (local_af4 != (undefined4 *)0x0) {
                  *local_af4 = 0;
                  local_af4[1] = 0;
                  local_af4[2] = 0;
                }
                local_af4 = local_af4 + 3;
              }
              FUN_000ca590(*(undefined4 *)(param_1 + 0x2c),iVar48,local_af4 + -3,0,0,0);
            }
            FUN_001019b8(local_a28,"2");
            FUN_000723e8(auStack_950,local_a28);
            if (local_a28[0] != auStack_a20) {
              operator_delete(local_a28[0]);
            }
            fVar58 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x38) + -1,
                                                (byte)(in_fpscr >> 0x16) & 3);
            iVar25 = (int)*(float *)(param_2 + 0x2c);
            fVar59 = *(float *)(param_2 + 0x3c);
            iVar48 = iVar16 + *local_c10;
            iVar50 = (int)(fVar58 - *(float *)(param_2 + 0x30));
            iVar39 = *local_c10 + local_be0;
            if (local_b10 == local_b0c) {
              local_aa8 = -3.4028235e+38;
              local_ab0 = 3.4028235e+38;
              local_aa4 = local_ab0;
              local_aac = local_aa8;
            }
            else {
              local_aac = -3.4028235e+38;
              pfVar33 = local_b10 + 2;
              local_ab0 = 3.4028235e+38;
              pfVar15 = local_b0c + -6;
              bVar53 = (float *)0x16 < local_b0c;
              bVar52 = local_b0c == (float *)&DAT_00000017;
              if (&DAT_00000017 < local_b0c) {
                bVar53 = pfVar33 <= pfVar15;
                bVar52 = pfVar15 == pfVar33;
              }
              local_aa8 = -3.4028235e+38;
              pfVar23 = local_b10;
              local_aa4 = local_ab0;
              if (bVar53 && !bVar52) {
                do {
                  fVar65 = pfVar33[-2];
                  pfVar23 = pfVar33 + 6;
                  fVar60 = pfVar33[-1];
                  fVar63 = *pfVar33;
                  fVar58 = pfVar33[1];
                  if (fVar65 < local_ab0) {
                    local_ab0 = fVar65;
                  }
                  if (local_aa8 < fVar65) {
                    local_aa8 = fVar65;
                  }
                  fVar65 = pfVar33[2];
                  if (fVar60 < local_aa4) {
                    local_aa4 = fVar60;
                  }
                  if (local_aac < fVar60) {
                    local_aac = fVar60;
                  }
                  fVar60 = pfVar33[3];
                  if (fVar63 < local_ab0) {
                    local_ab0 = fVar63;
                  }
                  if (fVar63 <= local_aa8) {
                    fVar63 = local_aa8;
                  }
                  local_aa8 = pfVar33[4];
                  if (fVar58 < local_aa4) {
                    local_aa4 = fVar58;
                  }
                  if (fVar58 <= local_aac) {
                    fVar58 = local_aac;
                  }
                  local_aac = pfVar33[5];
                  if (fVar65 < local_ab0) {
                    local_ab0 = fVar65;
                  }
                  if (fVar65 <= fVar63) {
                    fVar65 = fVar63;
                  }
                  if (fVar60 < local_aa4) {
                    local_aa4 = fVar60;
                  }
                  if (fVar60 <= fVar58) {
                    fVar60 = fVar58;
                  }
                  if (local_aa8 < local_ab0) {
                    local_ab0 = local_aa8;
                  }
                  if (local_aa8 <= fVar65) {
                    local_aa8 = fVar65;
                  }
                  uVar35 = in_fpscr & 0xfffffff | (uint)(local_aac < fVar60) << 0x1f |
                           (uint)(local_aac == fVar60) << 0x1e;
                  in_fpscr = uVar35 | (uint)(NAN(local_aac) || NAN(fVar60)) << 0x1c;
                  if (local_aac < local_aa4) {
                    local_aa4 = local_aac;
                  }
                  HintPreloadData(pfVar33 + 0x2d);
                  pfVar33 = pfVar33 + 8;
                  bVar34 = (byte)(uVar35 >> 0x18);
                  if ((bool)(bVar34 >> 6 & 1) || bVar34 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                    local_aac = fVar60;
                  }
                } while (pfVar33 < pfVar15);
              }
              do {
                fVar58 = *pfVar23;
                pfVar15 = pfVar23 + 2;
                fVar63 = pfVar23[1];
                if (fVar58 < local_ab0) {
                  local_ab0 = fVar58;
                }
                if (local_aa8 < fVar58) {
                  local_aa8 = fVar58;
                }
                uVar35 = in_fpscr & 0xfffffff | (uint)(fVar63 < local_aac) << 0x1f |
                         (uint)(fVar63 == local_aac) << 0x1e;
                in_fpscr = uVar35 | (uint)(NAN(fVar63) || NAN(local_aac)) << 0x1c;
                if (fVar63 < local_aa4) {
                  local_aa4 = fVar63;
                }
                bVar34 = (byte)(uVar35 >> 0x18);
                if (!(bool)(bVar34 >> 6 & 1) && bVar34 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  local_aac = fVar63;
                }
                pfVar23 = pfVar15;
              } while (local_b0c != pfVar15);
            }
            local_aa8 = local_aa8 - local_ab0;
            local_aa4 = local_aac - local_aa4;
            FUN_00103988(&local_aec,param_1,param_2,&local_ab0,&local_bb0,&local_bac,&local_ba8,
                         &local_ba4);
            uVar35 = iStack_ae8 - (int)local_aec;
            if (uVar35 == 0) {
              local_bf4 = (char *)0x0;
            }
            else {
              local_bf4 = operator_new(uVar35);
              memset(local_bf4,0,uVar35);
            }
            FUN_001019b8(local_a10,"3");
            FUN_000723e8(auStack_950,local_a10);
            if (local_a10[0] != auStack_a08) {
              operator_delete(local_a10[0]);
            }
            FUN_00109d54(fVar59,auStack_9f8,iVar48);
            iVar7 = local_ba4;
            iVar6 = local_ba8;
            iVar51 = local_bac;
            iVar37 = local_bb0;
            fVar58 = (float)VectorUnsignedToFloat(local_9e4,(byte)(in_fpscr >> 0x16) & 3);
            fVar58 = fVar58 * fVar59 * fVar59;
            for (p_Var14 = local_9ec; p_Var14 != a_Stack_9f4;
                p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var14)) {
              iVar20 = (*(short *)(p_Var14 + 0x10) + iVar25) - iVar6;
              if (-1 < iVar20) {
                iVar17 = iVar50;
                if (iVar20 < iVar37) {
                  iVar17 = 1;
                }
                pcVar28 = (char *)((iVar50 - *(short *)(p_Var14 + 0x12)) - iVar7);
                if (iVar37 <= iVar20) {
                  iVar17 = 0;
                }
                if ((int)pcVar28 < 0) {
                  iVar17 = 0;
                }
                if (iVar17 != 0) {
                  pcVar29 = pcVar28;
                  if ((int)pcVar28 < iVar51) {
                    pcVar29 = local_bf4 + iVar37 * (int)pcVar28;
                  }
                  if ((int)pcVar28 < iVar51) {
                    pcVar29[iVar20] = 'd';
                  }
                }
              }
            }
            local_46c = (int *******)0x0;
            local_468 = (int *******)0x0;
            local_45c = 0;
            local_464 = (int *******)&local_46c;
            local_460 = (int *******)&local_46c;
            FUN_001087b4(auStack_9f8,&local_470);
            FUN_0002fc74(&local_470,local_468);
            FUN_001019b8(local_9e0,"4");
            FUN_000723e8(auStack_950,local_9e0);
            if (local_9e0[0] != auStack_9d8) {
              operator_delete(local_9e0[0]);
            }
            FUN_00109d54(fVar59,auStack_9c8,iVar39);
            FUN_001087b4(auStack_9f8,auStack_9c8);
            FUN_0002fc74(auStack_9c8,local_9c0);
            iVar7 = local_ba4;
            iVar6 = local_ba8;
            iVar51 = local_bac;
            iVar37 = local_bb0;
            fVar63 = (float)VectorUnsignedToFloat(local_9e4,(byte)(in_fpscr >> 0x16) & 3);
            fVar63 = fVar63 * fVar59 * fVar59;
            for (p_Var14 = local_9ec; p_Var14 != a_Stack_9f4;
                p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var14)) {
              iVar20 = (*(short *)(p_Var14 + 0x10) + iVar25) - iVar6;
              if (-1 < iVar20) {
                iVar17 = iVar50;
                if (iVar20 < iVar37) {
                  iVar17 = 1;
                }
                pcVar28 = (char *)((iVar50 - *(short *)(p_Var14 + 0x12)) - iVar7);
                if (iVar37 <= iVar20) {
                  iVar17 = 0;
                }
                if ((int)pcVar28 < 0) {
                  iVar17 = 0;
                }
                if (iVar17 != 0) {
                  iVar17 = iVar51;
                  pcVar29 = pcVar28;
                  if ((int)pcVar28 < iVar51) {
                    pcVar29 = local_bf4 + iVar37 * (int)pcVar28;
                    iVar17 = -0x38;
                  }
                  if ((int)pcVar28 < iVar51) {
                    pcVar29[iVar20] = (char)iVar17;
                  }
                }
              }
            }
            local_46c = (int *******)0x0;
            local_468 = (int *******)0x0;
            local_45c = 0;
            local_464 = (int *******)&local_46c;
            local_460 = (int *******)&local_46c;
            FUN_001087b4(auStack_9f8,&local_470);
            FUN_0002fc74(&local_470,local_468);
            FUN_001019b8(local_9b0,"5");
            FUN_000723e8(auStack_950,local_9b0);
            if (local_9b0[0] != auStack_9a8) {
              operator_delete(local_9b0[0]);
            }
            FUN_0024f8a8(auStack_b68,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0x1206);
            poVar9 = (ostream *)FUN_0024ffcc(auStack_b68);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"room area=",10);
            dVar56 = (double)fVar58;
            poVar9 = std::ostream::_M_insert<double>(dVar56);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
            std::ostream::_M_insert<double>((double)fVar63);
            FUN_0024ff84(auStack_b68);
            puVar8 = local_af4;
            fVar58 = fVar58 + fVar63;
            uVar35 = in_fpscr & 0xfffffff | (uint)(fVar58 < 60.0) << 0x1f |
                     (uint)(fVar58 == 60.0) << 0x1e;
            uVar54 = uVar35 | (uint)NAN(fVar58) << 0x1c;
            bVar34 = (byte)(uVar35 >> 0x18);
            puVar5 = local_af8;
            if ((bool)(bVar34 >> 6 & 1) || bVar34 >> 7 != ((byte)(uVar54 >> 0x1c) & 1)) {
              for (; puVar8 != puVar5; puVar5 = puVar5 + 3) {
                FUN_0010822c(&local_7d8,puVar5);
                local_6f8 = (int *******)0x0;
                local_6f4 = (int *******)0x0;
                local_6f0 = (int *******)0x0;
                if (7 < local_7d4 - (int)local_7d8) {
                  iVar37 = 0;
                  do {
                    ppuVar18 = local_7d8 + iVar37 * 2;
                    if (local_6f4 == local_6f0) {
                      FUN_000a5cf0(&local_6f8,ppuVar18,ppuVar18 + 1);
                    }
                    else {
                      puVar61 = ppuVar18[1];
                      if (local_6f4 != (int *******)0x0) {
                        *(double *)local_6f4 = (double)(float)*ppuVar18;
                        *(double *)(local_6f4 + 2) = (double)(float)puVar61;
                      }
                      local_6f4 = local_6f4 + 4;
                    }
                    iVar37 = iVar37 + 1;
                  } while (iVar37 < local_7d4 - (int)local_7d8 >> 3);
                }
                FUN_000ca058(*(undefined4 *)(param_1 + 0x2c),&local_470,&local_6f8);
                FUN_000a5918(auStack_9f8,local_464,&local_46c);
                FUN_0002fc74(&local_470,local_468);
                if (local_6f8 != (int *******)0x0) {
                  operator_delete(local_6f8);
                }
                if (local_7d8 != (undefined **)0x0) {
                  operator_delete(local_7d8);
                }
              }
              for (p_Var14 = local_9ec; p_Var14 != a_Stack_9f4;
                  p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var14)) {
                iVar37 = (*(short *)(p_Var14 + 0x10) + iVar25) - local_ba8;
                if (-1 < iVar37) {
                  uVar46 = (iVar50 - *(short *)(p_Var14 + 0x12)) - local_ba4;
                  uVar35 = ~uVar46 >> 0x1f;
                  if (local_bb0 <= iVar37) {
                    uVar35 = 0;
                  }
                  if (((uVar35 != 0) && ((int)uVar46 < local_bac)) &&
                     (local_bf4[iVar37 + local_bb0 * uVar46] == -0x38)) {
                    FUN_00096e84(local_aec);
                  }
                }
              }
              FUN_001019b8(&local_998,"6");
              FUN_000723e8(auStack_950,&local_998);
              if (local_998 != local_990) {
                operator_delete(local_998);
              }
              if (local_bac < 1) {
                fVar58 = 0.0;
              }
              else {
                iVar50 = 0;
                iVar25 = 0;
                pcVar29 = local_aec;
                pcVar28 = local_bf4;
                do {
                  pcVar28 = pcVar28 + local_bb0;
                  if (0 < local_bb0) {
                    pcVar21 = pcVar29;
                    pcVar31 = pcVar28 + -local_bb0;
                    do {
                      pcVar30 = pcVar31 + 1;
                      if ((*pcVar31 == 'd') && (*pcVar21 == '\x04')) {
                        iVar25 = iVar25 + 1;
                      }
                      pcVar21 = pcVar21 + 1;
                      pcVar31 = pcVar30;
                    } while (pcVar28 != pcVar30);
                  }
                  iVar50 = iVar50 + 1;
                  pcVar29 = pcVar29 + local_bb0;
                } while (iVar50 != local_bac);
                fVar58 = (float)VectorSignedToFloat(iVar25,(byte)(uVar54 >> 0x16) & 3);
              }
              fVar59 = fVar59 * fVar58 * fVar59;
              FUN_0024f8a8(auStack_b58,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                           ,0x1251);
              poVar9 = (ostream *)FUN_0024ffcc(auStack_b58);
              std::__ostream_insert<char,std::char_traits<char>>(poVar9,"ff_area=",8);
              poVar9 = std::ostream::_M_insert<double>((double)fVar59);
              std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
              std::ostream::_M_insert<double>(dVar56);
              FUN_0024ff84(auStack_b58);
              if (0.001 <= fVar59) {
                FUN_00102b7c(&local_b10);
                if (0x107 < (uint)((int)local_b0c - (int)local_b10)) {
                  FUN_0010822c(&local_7d8,&local_b10);
                  FUN_00102bf8(&local_b10);
                  local_6f8 = (int *******)0x0;
                  local_6f4 = (int *******)0x0;
                  local_6f0 = (int *******)0x0;
                  local_470 = (int *******)0x0;
                  local_46c = (int *******)0x0;
                  local_468 = (int *******)0x0;
                  FUN_0010d1e0(param_1,&local_7d8,&local_b10,&local_6f8);
                  pppppppiVar32 = local_6f4;
                  if (local_6f4 == local_6f8) {
                    fVar58 = 0.0;
                  }
                  else {
                    pppppppiVar22 = local_6f8 + 3;
                    pppppppiVar19 = local_6f4 + -3;
                    bVar53 = &SUB_0000000a < local_6f4;
                    bVar52 = local_6f4 == (int *******)0xb;
                    if ((int *******)0xb < local_6f4) {
                      bVar53 = pppppppiVar22 <= pppppppiVar19;
                      bVar52 = pppppppiVar19 == pppppppiVar22;
                    }
                    fVar58 = 0.0;
                    if (bVar53 && !bVar52) {
                      do {
                        pppppppiVar38 = pppppppiVar22;
                        fVar59 = (float)FUN_00100fb8(pppppppiVar38[-3],pppppppiVar38[-2]);
                        HintPreloadData(pppppppiVar38 + 0x1e);
                        fVar63 = (float)FUN_00100fb8(*pppppppiVar38,pppppppiVar38[1]);
                        fVar58 = fVar59 + fVar58 + fVar63;
                        pppppppiVar22 = pppppppiVar38 + 6;
                      } while (pppppppiVar38 + 6 < pppppppiVar19);
                      local_6f8 = pppppppiVar38 + 3;
                      pppppppiVar22 = pppppppiVar38 + 6;
                    }
                    while( true ) {
                      fVar59 = (float)FUN_00100fb8(*local_6f8,local_6f8[1]);
                      fVar58 = fVar58 + fVar59;
                      if (pppppppiVar32 == pppppppiVar22) break;
                      local_6f8 = pppppppiVar22;
                      pppppppiVar22 = pppppppiVar22 + 3;
                    }
                  }
                  pppppppiVar32 = local_46c;
                  if (local_46c != local_470) {
                    pppppppiVar22 = local_470 + 3;
                    pppppppiVar19 = local_46c + -3;
                    bVar53 = &SUB_0000000a < local_46c;
                    bVar52 = local_46c == (int *******)0xb;
                    if ((int *******)0xb < local_46c) {
                      bVar53 = pppppppiVar22 <= pppppppiVar19;
                      bVar52 = pppppppiVar19 == pppppppiVar22;
                    }
                    pppppppiVar38 = local_470;
                    if (bVar53 && !bVar52) {
                      do {
                        pppppppiVar42 = pppppppiVar22;
                        fVar59 = (float)FUN_00100fb8(pppppppiVar42[-3],pppppppiVar42[-2]);
                        HintPreloadData(pppppppiVar42 + 0x1e);
                        fVar63 = (float)FUN_00100fb8(*pppppppiVar42,pppppppiVar42[1]);
                        fVar58 = (fVar58 - fVar59) - fVar63;
                        pppppppiVar22 = pppppppiVar42 + 6;
                      } while (pppppppiVar42 + 6 < pppppppiVar19);
                      pppppppiVar38 = pppppppiVar42 + 3;
                      pppppppiVar22 = pppppppiVar42 + 6;
                    }
                    while( true ) {
                      fVar59 = (float)FUN_00100fb8(*pppppppiVar38,pppppppiVar38[1]);
                      fVar58 = fVar58 - fVar59;
                      if (pppppppiVar32 == pppppppiVar22) break;
                      pppppppiVar38 = pppppppiVar22;
                      pppppppiVar22 = pppppppiVar22 + 3;
                    }
                  }
                  fVar59 = (float)FUN_00100fb8(local_7d8,local_7d4);
                  FUN_0024f8a8(auStack_b48,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                               ,0x126b);
                  poVar9 = (ostream *)FUN_0024ffcc(auStack_b48);
                  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"diff_area=",10);
                  poVar9 = std::ostream::_M_insert<double>((double)fVar58);
                  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
                  std::ostream::_M_insert<double>((double)fVar59);
                  FUN_0024ff84(auStack_b48);
                  if (2.0 < fVar58) {
                    FUN_0024f8a8(auStack_b40,
                                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                 ,0x1277);
                    poVar9 = (ostream *)FUN_0024ffcc(auStack_b40);
                    std::operator<<(poVar9," trim too large");
                    FUN_0024ff84(auStack_b40);
                    FUN_00107da0(&local_470);
                    FUN_00107da0(&local_6f8);
                    if (local_7d8 != (undefined **)0x0) {
                      operator_delete(local_7d8);
                    }
                    uVar36 = 0xfffffff8;
                    goto LAB_00125da4;
                  }
                  FUN_00107da0(&local_470);
                  FUN_00107da0(&local_6f8);
                  if (local_7d8 != (undefined **)0x0) {
                    operator_delete(local_7d8);
                  }
                }
                FUN_001020e0(&local_b10);
                FUN_001019b8(&local_980,"7");
                FUN_000723e8(auStack_950,&local_980);
                if ((int ********)local_980 != local_978) {
                  operator_delete(local_980);
                }
                pppppppiVar32 = (int *******)((int)local_b0c - (int)local_b10 >> 3);
                if (0 < (int)pppppppiVar32) {
                  pppppppiVar19 = (int *******)0x0;
                  pfVar15 = local_b10;
                  pppppppiVar22 = (int *******)&local_6f8;
                  do {
                    pppppppiVar19 = (int *******)((int)pppppppiVar19 + 1);
                    ppppppiVar26 = (int ******)*pfVar15;
                    iVar25 = (int)pppppppiVar19 * 8;
                    if ((int)pppppppiVar32 <= (int)pppppppiVar19) {
                      iVar25 = 0;
                    }
                    ppppppiVar27 = (int ******)pfVar15[1];
                    pppppppiVar22[6] = (int ******)0x0;
                    ppppppiVar47 = *(int *******)(iVar25 + (int)local_b10);
                    pfVar15 = pfVar15 + 2;
                    ppppppiVar40 = (int ******)((undefined4 *)(iVar25 + (int)local_b10))[1];
                    pppppppiVar22[2] = ppppppiVar26;
                    pppppppiVar22[4] = ppppppiVar47;
                    pppppppiVar22[3] = ppppppiVar27;
                    pppppppiVar22 = pppppppiVar22 + 5;
                    *pppppppiVar22 = ppppppiVar40;
                  } while (pppppppiVar32 != pppppppiVar19);
                }
                iVar50 = 0;
                iVar37 = *local_c10;
                local_ae0 = (int ******)0x0;
                local_adc = (int ******)0x0;
                iVar25 = local_c10[1] - iVar37;
                local_ad8 = (int *******)0x0;
                local_ad4 = (void *)0x0;
                local_ad0 = (undefined4 *)0x0;
                local_acc = (undefined4 *)0x0;
                if (0 < (iVar25 >> 2) * -0x57403d5d) {
                  while( true ) {
                    iVar51 = *(int *)(iVar37 + iVar50 + 4);
                    local_470 = (int *******)0x0;
                    local_46c = (int *******)0x0;
                    uVar35 = iVar51 * 8;
                    local_468 = (int *******)0x0;
                    if (uVar35 == 0) {
                      local_470 = (int *******)0x0;
                    }
                    else {
                      if (0x1fffffff < (uint)((int)uVar35 >> 3)) {
                    /* WARNING: Subroutine does not return */
                        std::__throw_bad_alloc();
                      }
                      local_470 = operator_new(uVar35);
                    }
                    pppppppiVar22 = local_470 + iVar51 * 2;
                    if ((int)uVar35 >> 3 != 0) {
                      memmove(local_470,(void *)(iVar37 + iVar50 + 8),uVar35);
                    }
                    local_46c = pppppppiVar22;
                    FUN_001098c4(&local_ae0,&local_470);
                    local_7d8 = (undefined **)(int)*(char *)(*local_c10 + iVar50 + 0x420);
                    FUN_0010b1a0(&local_ad4,&local_7d8);
                    if (local_470 != (int *******)0x0) {
                      operator_delete(local_470);
                    }
                    iVar50 = iVar50 + 0x42c;
                    if (iVar25 == iVar50) break;
                    iVar37 = *local_c10;
                  }
                }
                FUN_001098c4(&local_ae0,&local_b10);
                ppppppiVar40 = local_adc;
                for (ppppppiVar26 = local_ae0; ppppppiVar40 != ppppppiVar26;
                    ppppppiVar26 = ppppppiVar26 + 3) {
                  fVar58 = (float)FUN_000a2ae0();
                  FUN_000ca590(fVar58 / 2000.0,ppppppiVar26,ppppppiVar26,0,0,0);
                }
                local_470 = (int *******)0xffffffff;
                if (local_ad0 == local_acc) {
                  FUN_00033a18(&local_ad4,&local_470);
                }
                else {
                  if (local_ad0 != (undefined4 *)0x0) {
                    *local_ad0 = 0xffffffff;
                  }
                  local_ad0 = local_ad0 + 1;
                }
                FUN_00114918(&local_ae0,&local_ad4);
                local_468 = local_ad8;
                local_470 = (int *******)local_ae0;
                local_46c = (int *******)local_adc;
                local_ae0 = (int ******)0x0;
                local_adc = (int ******)0x0;
                local_ad8 = (int *******)0x0;
                FUN_00107da0(&local_470);
                if (local_b10 == local_b0c) {
                  fVar59 = -3.4028235e+38;
                  fVar58 = 3.4028235e+38;
                  fVar65 = fVar58;
                  fVar63 = fVar59;
                }
                else {
                  pfVar33 = local_b10 + 2;
                  pfVar15 = local_b0c + -6;
                  bVar53 = pfVar33 <= pfVar15;
                  bVar52 = pfVar15 == pfVar33;
                  if (bVar53 && !bVar52) {
                    bVar53 = (float *)0x16 < local_b0c;
                    bVar52 = local_b0c == (float *)&DAT_00000017;
                  }
                  fVar59 = -3.4028235e+38;
                  fVar63 = fVar59;
                  if (!bVar53 || bVar52) {
                    fVar58 = 3.4028235e+38;
                    pfVar23 = local_b10;
                    fVar65 = fVar58;
                  }
                  else {
                    fVar58 = 3.4028235e+38;
                    fVar65 = fVar58;
                    do {
                      fVar57 = pfVar33[-2];
                      pfVar23 = pfVar33 + 6;
                      fVar62 = pfVar33[-1];
                      fVar60 = *pfVar33;
                      fVar64 = pfVar33[1];
                      if (fVar57 < fVar65) {
                        fVar65 = fVar57;
                      }
                      if (fVar63 < fVar57) {
                        fVar63 = fVar57;
                      }
                      fVar57 = pfVar33[2];
                      if (fVar62 < fVar58) {
                        fVar58 = fVar62;
                      }
                      if (fVar59 < fVar62) {
                        fVar59 = fVar62;
                      }
                      fVar62 = pfVar33[3];
                      if (fVar60 < fVar65) {
                        fVar65 = fVar60;
                      }
                      if (fVar60 <= fVar63) {
                        fVar60 = fVar63;
                      }
                      fVar63 = pfVar33[4];
                      if (fVar64 < fVar58) {
                        fVar58 = fVar64;
                      }
                      fVar66 = fVar59;
                      if (fVar59 < fVar64) {
                        fVar66 = fVar64;
                      }
                      fVar59 = pfVar33[5];
                      if (fVar57 < fVar65) {
                        fVar65 = fVar57;
                      }
                      if (fVar57 <= fVar60) {
                        fVar57 = fVar60;
                      }
                      if (fVar62 < fVar58) {
                        fVar58 = fVar62;
                      }
                      if (fVar62 <= fVar66) {
                        fVar62 = fVar66;
                      }
                      if (fVar63 < fVar65) {
                        fVar65 = fVar63;
                      }
                      if (fVar63 <= fVar57) {
                        fVar63 = fVar57;
                      }
                      HintPreloadData(pfVar33 + 0x2d);
                      pfVar33 = pfVar33 + 8;
                      if (fVar59 < fVar58) {
                        fVar58 = fVar59;
                      }
                      if (fVar59 <= fVar62) {
                        fVar59 = fVar62;
                      }
                    } while (pfVar33 < pfVar15);
                  }
                  do {
                    fVar60 = *pfVar23;
                    pfVar15 = pfVar23 + 2;
                    fVar57 = pfVar23[1];
                    if (fVar60 < fVar65) {
                      fVar65 = fVar60;
                    }
                    if (fVar63 < fVar60) {
                      fVar63 = fVar60;
                    }
                    if (fVar57 < fVar58) {
                      fVar58 = fVar57;
                    }
                    if (fVar59 < fVar57) {
                      fVar59 = fVar57;
                    }
                    pfVar23 = pfVar15;
                  } while (local_b0c != pfVar15);
                }
                __n = (int)local_b0c - (int)local_b10;
                local_470 = (int *******)((local_c10[1] - *local_c10 >> 2) * -0x57403d5d);
                local_ab0 = fVar65;
                local_aac = fVar59;
                local_aa8 = fVar63 - fVar65;
                local_aa4 = fVar59 - fVar58;
                memcpy(&local_468,local_b10,__n);
                local_46c = (int *******)((int)__n >> 3);
                local_6f4 = pppppppiVar32;
                memcpy(auStack_368,&local_6f8,0x288);
                local_d0 = fVar65 + (fVar63 - fVar65) * 0.5;
                local_cc = fVar59 - (fVar59 - fVar58) * 0.5;
                local_e0 = local_ab0;
                fStack_dc = local_aac;
                fStack_d8 = local_aa8;
                fStack_d4 = local_aa4;
                local_c8 = 0;
                if (*(char *)(iVar48 + 0x3a8) != '\0') {
                  local_c8 = *(undefined1 *)(iVar39 + 0x3a8);
                }
                local_c4 = *(int *)(iVar39 + 0x3ac);
                if (*(int *)(iVar48 + 0x3ac) <= *(int *)(iVar39 + 0x3ac)) {
                  local_c4 = *(int *)(iVar48 + 0x3ac);
                }
                local_c0 = FUN_00103714(param_1,local_c10);
                bVar34 = *(byte *)(iVar48 + 0x3bc);
                local_bc = *(int *)(iVar39 + 0x3b4);
                if (*(int *)(iVar48 + 0x3b4) <= *(int *)(iVar39 + 0x3b4)) {
                  local_bc = *(int *)(iVar48 + 0x3b4);
                }
                local_b8 = *(int *)(iVar39 + 0x3b8);
                if (*(int *)(iVar48 + 0x3b8) <= *(int *)(iVar39 + 0x3b8)) {
                  local_b8 = *(int *)(iVar48 + 0x3b8);
                }
                if ((bVar34 & 1) != 0) {
                  bVar34 = *(byte *)(iVar39 + 0x3bc);
                }
                local_bec = 0;
                if ((int)((uint)*(byte *)(iVar48 + 0x3bc) << 0x1e) < 0) {
                  local_bec = (*(byte *)(iVar39 + 0x3bc) & 3) >> 1;
                }
                local_b4 = local_b4 & 0xfc | bVar34 & 1 | (byte)(local_bec << 1);
                memset(auStack_b0,0,0x60);
                local_4f = 0;
                local_50 = (undefined1)local_ad0[-1];
                FUN_0010f40c(local_c10,&local_470);
                if ((int)uVar11 < (int)uVar10) {
LAB_00126542:
                  local_bdc = local_be0;
                  local_be0 = iVar16;
                }
                else {
                  local_bdc = iVar16;
                  if ((int)uVar11 <= (int)uVar10) {
                    local_be0 = iVar16;
                    goto LAB_00126542;
                  }
                }
                FUN_0010af70(local_c10,*local_c10 + local_be0);
                FUN_0010af70(local_c10,*local_c10 + local_bdc);
                FUN_00122c78(param_1,local_c10);
                FUN_0024f8a8(auStack_b38,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                             ,0x12af);
                poVar9 = (ostream *)FUN_0024ffcc(auStack_b38);
                std::__ostream_insert<char,std::char_traits<char>>(poVar9," t(merge_room)=",0xf);
                FUN_00029584(local_bd4,auStack_950);
                std::__ostream_insert<char,std::char_traits<char>>
                          (poVar9,(char *)local_968,(int)local_964);
                if (local_968 != local_960) {
                  operator_delete(local_968);
                }
                FUN_0024ff84(auStack_b38);
                uVar36 = local_c0;
                if (local_ad4 != (void *)0x0) {
                  operator_delete(local_ad4);
                }
                FUN_00107da0(&local_ae0);
              }
              else {
                FUN_0024f8a8(auStack_b50,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                             ,0x1254);
                poVar9 = (ostream *)FUN_0024ffcc(auStack_b50);
                std::operator<<(poVar9," connect fail");
                uVar36 = 0xfffffff9;
                FUN_0024ff84(auStack_b50);
              }
            }
            else {
              FUN_0024f8a8(auStack_b60,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                           ,0x1208);
              poVar9 = (ostream *)FUN_0024ffcc(auStack_b60);
              std::operator<<(poVar9," result room too large");
              uVar36 = 0xfffffffa;
              FUN_0024ff84(auStack_b60);
            }
LAB_00125da4:
            FUN_0002fc74(auStack_9f8,local_9f0);
            if (local_bf4 != (char *)0x0) {
              operator_delete(local_bf4);
            }
            if (local_aec != (char *)0x0) {
              operator_delete(local_aec);
            }
            FUN_00107da0(&local_af8);
          }
          FUN_00107da0(&local_b04);
          if (local_b10 != (float *)0x0) {
            operator_delete(local_b10);
          }
          goto LAB_00124bdc;
        }
        puVar12 = auStack_b78;
        FUN_0024f8a8(puVar12,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x11ba);
        poVar9 = (ostream *)FUN_0024ffcc(puVar12);
        std::operator<<(poVar9,"polygons are connected ,but not reached");
      }
      FUN_0024ff84(puVar12);
      if (local_968 != (int ******)0x0) {
        operator_delete(local_968);
      }
    }
    uVar36 = 0xfffffffc;
    FUN_00051af0(&local_980);
    FUN_00107da0(&local_998);
  }
LAB_00124bdc:
  if (local_b1c != (undefined1 *)0x0) {
    operator_delete(local_b1c);
  }
  if (local_b28 != (void *)0x0) {
    operator_delete(local_b28);
  }
LAB_00124bf0:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  FUN_00063450(auStack_950);
  return uVar36;
}

