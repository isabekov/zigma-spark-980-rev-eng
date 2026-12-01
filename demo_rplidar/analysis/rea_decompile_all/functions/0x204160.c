// rea decompile_all
// name: FUN_00204160
// address: 0x204160
// body: available
// range: 0x204160-0x2043ed inclusive
// range: 0x204404-0x204821 inclusive
// range: 0x204824-0x204827 inclusive
// range: 0x204850-0x204853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x204824 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x204850 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00204160(int param_1,float *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  float *pfVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined4 *puVar8;
  ostream *poVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined4 extraout_r1;
  undefined4 uVar13;
  undefined2 *puVar14;
  int iVar15;
  undefined2 *puVar16;
  double *pdVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  undefined1 *puVar22;
  int unaff_r5;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar26;
  double *pdVar27;
  undefined2 *puVar28;
  undefined2 *puVar29;
  undefined2 *puVar30;
  undefined4 uVar31;
  undefined2 *puVar32;
  undefined4 uVar33;
  undefined2 *puVar34;
  undefined2 *puVar35;
  bool bVar36;
  uint in_fpscr;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined8 unaff_d8;
  double unaff_d9;
  longlong lVar42;
  double local_160 [10];
  char *local_10c;
  code *local_108;
  pthread_mutex_t *local_104;
  int local_100;
  int local_fc;
  undefined8 local_f8;
  int local_f0;
  void *local_ec;
  void *local_e8;
  int local_e4;
  int local_e0;
  float *local_dc;
  double *local_d8;
  int local_d4;
  int local_d0;
  uint local_cc;
  undefined2 *local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  uint local_b4;
  undefined2 *local_b0;
  undefined2 *local_ac;
  int local_a8;
  int local_a4;
  undefined2 *local_a0;
  int local_9c;
  undefined2 *local_98;
  void *local_94;
  void *local_90;
  undefined2 *local_8c;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [12];
  
  local_d8 = local_160;
  local_dc = param_2;
  if (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x58)) {
    puVar22 = auStack_40;
    FUN_002524a8(puVar22,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                 ,0xa5);
    poVar9 = (ostream *)FUN_0024ffcc(puVar22);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar9,"Check failed: update_indices_.empty() ",0x26);
    goto LAB_0020478e;
  }
  local_f8 = FUN_00201e94();
  pfVar3 = local_dc;
  local_f0 = *(int *)(param_1 + 0x30);
  local_fc = *(int *)(param_1 + 0x34);
  lVar5 = lround((*(double *)(param_1 + 0x28) - (double)local_dc[1]) / *(double *)(param_1 + 0x10) -
                 0.5);
  lVar6 = lround((*(double *)(param_1 + 0x20) - (double)*pfVar3) / *(double *)(param_1 + 0x10) - 0.5
                );
  if (-1 < lVar5) {
    bVar36 = lVar6 == 0;
    if (-1 < lVar6) {
      bVar36 = *(int *)(param_1 + 0x30) == lVar5;
    }
    if ((!bVar36 && (-1 < lVar6 && lVar5 <= *(int *)(param_1 + 0x30))) &&
       (lVar6 < *(int *)(param_1 + 0x34))) {
LAB_002045ce:
      *(undefined1 *)(param_1 + 0x84) = 0;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x84) = 1;
  local_104 = *(pthread_mutex_t **)(param_1 + 0x7c);
  local_108 = __pthread_key_create;
  iVar7 = pthread_mutex_lock(local_104);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  unaff_d8 = 0;
  unaff_d9 = 0.5;
  local_10c = "resolution_ > 0.";
  do {
    pfVar3 = local_dc;
    lVar5 = lround((*(double *)(param_1 + 0x28) - (double)local_dc[1]) / *(double *)(param_1 + 0x10)
                   - unaff_d9);
    lVar6 = lround((*(double *)(param_1 + 0x20) - (double)*pfVar3) / *(double *)(param_1 + 0x10) -
                   unaff_d9);
    pdVar4 = local_d8;
    iVar7 = *(int *)(param_1 + 0x30);
    if ((lVar5 < 0) || (iVar7 <= lVar5)) {
      iVar23 = *(int *)(param_1 + 0x34);
    }
    else {
      iVar23 = *(int *)(param_1 + 0x34);
      if ((-1 < lVar6) && (lVar6 < iVar23)) {
        if (local_108 != (code *)0x0) {
          pthread_mutex_unlock(local_104);
        }
        goto LAB_002045ce;
      }
    }
    dVar41 = *(double *)(param_1 + 0x10);
    iVar20 = iVar7 << 1;
    local_e0 = iVar7 / 2;
    local_e4 = iVar23 / 2;
    dVar39 = *(double *)(param_1 + 0x28);
    unaff_r5 = iVar23 << 1;
    dVar40 = *(double *)(param_1 + 0x20);
    dVar37 = (double)VectorSignedToFloat(local_e0,(byte)(in_fpscr >> 0x16) & 3);
    dVar38 = (double)VectorSignedToFloat(local_e4,(byte)(in_fpscr >> 0x16) & 3);
    pdVar17 = local_d8 + 6;
    pdVar27 = local_d8 + 2;
    *local_d8 = dVar41;
    uVar21 = in_fpscr & 0xfffffff | (uint)(dVar41 < 0.0) << 0x1f | (uint)(dVar41 == 0.0) << 0x1e;
    in_fpscr = uVar21 | (uint)NAN(dVar41) << 0x1c;
    bVar2 = (byte)(uVar21 >> 0x18);
    pdVar4[7] = dVar39 + dVar37 * dVar41;
    local_60 = unaff_d8;
    pdVar4[6] = dVar40 + dVar38 * dVar41;
    uVar10 = *(undefined4 *)((int)pdVar4 + 0x34);
    uVar13 = *(undefined4 *)(pdVar4 + 7);
    uVar18 = *(undefined4 *)((int)pdVar4 + 0x3c);
    *(undefined4 *)pdVar27 = *(undefined4 *)pdVar17;
    *(undefined4 *)((int)pdVar4 + 0x14) = uVar10;
    *(undefined4 *)(pdVar4 + 3) = uVar13;
    *(undefined4 *)((int)pdVar4 + 0x1c) = uVar18;
    pdVar4 = local_d8;
    *(int *)(local_d8 + 4) = iVar20;
    *(int *)((int)pdVar4 + 0x24) = unaff_r5;
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      local_84 = FUN_00203b18(pdVar4,&local_60,local_10c);
      if (local_84 != 0) {
        puVar22 = auStack_40;
        FUN_002524ca(puVar22,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                     ,0x2d,&local_84);
        FUN_0024ffcc(puVar22);
        goto LAB_0020478e;
      }
    }
    dVar37 = (double)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
    uVar21 = in_fpscr & 0xfffffff | (uint)(dVar37 < 0.0) << 0x1f | (uint)(dVar37 == 0.0) << 0x1e;
    in_fpscr = uVar21 | (uint)NAN(dVar37) << 0x1c;
    bVar2 = (byte)(uVar21 >> 0x18);
    local_74 = iVar20;
    local_68 = unaff_d8;
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_00204794;
    while( true ) {
      dVar37 = (double)VectorSignedToFloat(unaff_r5,(byte)(in_fpscr >> 0x16) & 3);
      uVar21 = in_fpscr & 0xfffffff | (uint)(dVar37 < 0.0) << 0x1f | (uint)(dVar37 == 0.0) << 0x1e;
      in_fpscr = uVar21 | (uint)NAN(dVar37) << 0x1c;
      bVar2 = (byte)(uVar21 >> 0x18);
      local_78 = unaff_r5;
      local_70 = unaff_d8;
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
      local_7c = FUN_00203b60(&local_78,&local_70,"cell_limits.num_y_cells > 0.");
      if (local_7c == 0) break;
      puVar22 = auStack_50;
      FUN_002524ca(puVar22,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2f,&local_7c);
      FUN_0024ffcc(puVar22);
LAB_0020478e:
      while( true ) {
        FUN_002524ee(puVar22);
LAB_00204794:
        local_80 = FUN_00203b60(&local_74,&local_68,"cell_limits.num_x_cells > 0.");
        if (local_80 == 0) break;
        puVar22 = auStack_48;
        FUN_002524ca(puVar22,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                     ,0x2e,&local_80);
        FUN_0024ffcc(puVar22);
      }
    }
    local_b8 = *(int *)(local_d8 + 4);
    uVar21 = *(int *)((int)local_d8 + 0x24) * local_b8;
    local_bc = local_b8 * local_e4 + local_e0;
    if (uVar21 == 0) {
      local_ec = (void *)0x0;
      local_e8 = (void *)0x0;
      local_94 = (void *)0x0;
      local_90 = (void *)0x0;
    }
    else {
      if ((int)uVar21 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      uVar24 = uVar21 * 2;
      local_90 = operator_new(uVar24);
      local_e8 = (void *)((int)local_90 + uVar24);
      memset(local_90,0,uVar24);
      local_94 = operator_new(uVar21);
      local_ec = (void *)((int)local_94 + uVar21);
      memset(local_94,0,uVar21);
    }
    local_c0 = *(int *)(param_1 + 0x34);
    if (local_c0 < 1) {
      local_b0 = *(undefined2 **)(param_1 + 0x40);
      local_a0 = *(undefined2 **)(param_1 + 0x60);
    }
    else {
      uVar21 = *(uint *)(param_1 + 0x30);
      local_b0 = *(undefined2 **)(param_1 + 0x40);
      local_a0 = *(undefined2 **)(param_1 + 0x60);
      if (0 < (int)uVar21) {
        local_8c = local_b0 + 4;
        iVar7 = 0;
        local_a4 = 0;
        puVar35 = (undefined2 *)((int)local_90 + local_bc * 2);
        local_c8 = (undefined2 *)((int)local_94 + local_bc);
        local_a8 = uVar21 * 2;
        local_c4 = local_b8 * 2;
        puVar14 = local_b0;
        puVar28 = local_a0;
        puVar30 = local_c8;
        puVar32 = local_c8;
        local_98 = puVar35;
        do {
          puVar34 = (undefined2 *)(uVar21 + (int)puVar28);
          local_ac = puVar14 + uVar21;
          local_9c = (int)puVar30 - (int)local_c8;
          if ((puVar35 < local_8c && puVar14 < puVar35 + 4 ||
              (uVar21 < 10 ||
              (puVar28 < puVar32 + 2 && puVar32 < puVar28 + 2 ||
              puVar32 < local_ac && puVar14 < (undefined2 *)(uVar21 + (int)puVar32)))) ||
              puVar35 < puVar34 && puVar28 < puVar35 + uVar21) {
            puVar12 = puVar30;
            puVar16 = local_98;
            do {
              *puVar16 = *puVar14;
              puVar29 = (undefined2 *)((int)puVar28 + 1);
              *(undefined1 *)puVar12 = *(undefined1 *)puVar28;
              puVar12 = (undefined2 *)((int)puVar12 + 1);
              puVar16 = puVar16 + 1;
              puVar14 = puVar14 + 1;
              puVar28 = puVar29;
            } while (puVar29 != puVar34);
          }
          else {
            iVar23 = ((int)puVar14 << 0x1e) >> 0x1f;
            iVar20 = -iVar23;
            if (iVar20 != 0) {
              *local_98 = local_8c[-4];
              *(undefined1 *)puVar30 = *(undefined1 *)puVar28;
            }
            local_b4 = (uint)(iVar20 != 0);
            local_d0 = uVar21 + iVar23;
            uVar24 = (local_d0 - 4U >> 2) + 1;
            local_d4 = uVar24 * 4;
            puVar14 = local_b0 + ((iVar7 + 4) - iVar23);
            uVar25 = 0;
            puVar8 = (undefined4 *)((int)puVar32 + iVar20);
            puVar11 = (undefined4 *)(puVar35 + -iVar23);
            puVar19 = (undefined4 *)(iVar20 + iVar7 + (int)local_a0);
            do {
              puVar1 = (undefined4 *)(puVar14 + -4);
              uVar25 = uVar25 + 1;
              uVar10 = *(undefined4 *)(puVar14 + -2);
              puVar14 = puVar14 + 4;
              *puVar11 = *puVar1;
              puVar11[1] = uVar10;
              *puVar8 = *puVar19;
              puVar8 = puVar8 + 1;
              puVar11 = puVar11 + 2;
              puVar19 = puVar19 + 1;
            } while (uVar25 < uVar24);
            iVar23 = local_b4 + local_d4;
            local_cc = uVar21;
            if (local_d0 != local_d4) {
              local_b4 = iVar7 + iVar23;
              local_cc = local_bc + iVar23 + local_9c;
              iVar20 = iVar23 + 1;
              *(undefined2 *)((int)local_90 + local_cc * 2) = local_b0[local_b4];
              *(undefined1 *)((int)local_94 + local_cc) = *(undefined1 *)((int)local_a0 + local_b4);
              if (iVar20 < (int)uVar21) {
                iVar23 = iVar23 + 2;
                iVar15 = iVar20 + local_bc + local_9c;
                *(undefined2 *)((int)local_90 + iVar15 * 2) = local_b0[iVar20 + iVar7];
                *(undefined1 *)((int)local_94 + iVar15) =
                     *(undefined1 *)((int)local_a0 + iVar20 + iVar7);
                if (iVar23 < (int)uVar21) {
                  iVar20 = iVar23 + local_bc + local_9c;
                  *(undefined2 *)((int)local_90 + iVar20 * 2) = local_b0[iVar7 + iVar23];
                  *(undefined1 *)((int)local_94 + iVar20) =
                       *(undefined1 *)((int)local_a0 + iVar7 + iVar23);
                }
              }
            }
          }
          iVar7 = iVar7 + uVar21;
          local_a4 = local_a4 + 1;
          puVar32 = (undefined2 *)((int)puVar32 + local_b8);
          puVar30 = (undefined2 *)((int)puVar30 + local_b8);
          puVar35 = puVar35 + local_b8;
          local_8c = local_8c + uVar21;
          local_98 = local_98 + local_b8;
          puVar14 = local_ac;
          puVar28 = puVar34;
        } while (local_c0 != local_a4);
        local_100 = param_1;
      }
    }
    *(void **)(param_1 + 0x44) = local_e8;
    *(void **)(param_1 + 0x48) = local_e8;
    *(void **)(param_1 + 0x40) = local_90;
    *(void **)(param_1 + 0x60) = local_94;
    uVar10 = *(undefined4 *)(local_d8 + 4);
    uVar13 = *(undefined4 *)((int)local_d8 + 0x24);
    uVar18 = *(undefined4 *)local_d8;
    uVar26 = *(undefined4 *)((int)local_d8 + 4);
    uVar31 = *(undefined4 *)(local_d8 + 2);
    uVar33 = *(undefined4 *)((int)local_d8 + 0x14);
    *(void **)(param_1 + 100) = local_ec;
    *(undefined4 *)(param_1 + 0x10) = uVar18;
    *(undefined4 *)(param_1 + 0x14) = uVar26;
    *(void **)(param_1 + 0x68) = local_ec;
    uVar18 = *(undefined4 *)(local_d8 + 3);
    uVar26 = *(undefined4 *)((int)local_d8 + 0x1c);
    *(undefined4 *)(param_1 + 0x20) = uVar31;
    *(undefined4 *)(param_1 + 0x24) = uVar33;
    *(undefined4 *)(param_1 + 0x28) = uVar18;
    *(undefined4 *)(param_1 + 0x2c) = uVar26;
    *(undefined4 *)(param_1 + 0x30) = uVar10;
    *(undefined4 *)(param_1 + 0x34) = uVar13;
    if (*(int *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x74)) {
      if (*(int *)(param_1 + 0x70) <= *(int *)(param_1 + 0x78)) {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + local_e0;
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + local_e4;
        *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + local_e0;
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + local_e4;
      }
    }
    lVar42 = FUN_00201e94();
    FUN_0024f8a8(auStack_58,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                 ,0xcb);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_58);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"GrowLimits (",0xc);
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,local_f0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,local_fc);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,")->(",4);
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(int *)(param_1 + 0x30));
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(int *)(param_1 + 0x34));
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"),t=",4);
    __aeabi_uldivmod((int)(lVar42 - local_f8),(int)((ulonglong)(lVar42 - local_f8) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar9));
    FUN_0024ff84(auStack_58);
    if (local_a0 != (undefined2 *)0x0) {
      operator_delete(local_a0);
    }
    if (local_b0 != (undefined2 *)0x0) {
      operator_delete(local_b0);
    }
  } while( true );
}

