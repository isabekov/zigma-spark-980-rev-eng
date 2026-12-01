// rea decompile_all
// name: FUN_000cb080
// address: 0xcb080
// body: available
// range: 0xcb080-0xcb461 inclusive
// range: 0xcb4b0-0xcb567 inclusive
// range: 0xcb58c-0xcba69 inclusive
// range: 0xcbae8-0xcbc75 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcbc28 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cb080(float param_1,float param_2,float param_3,int param_4,char *param_5,
                 undefined1 *param_6,undefined4 *param_7,float *param_8,undefined4 *param_9)

{
  uint uVar1;
  ostream *poVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  byte bVar15;
  char *pcVar16;
  bool bVar17;
  uint in_fpscr;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 in_d0;
  double dVar24;
  double dVar25;
  float extraout_s9;
  float extraout_s10;
  float extraout_s11;
  float extraout_s12;
  float fVar26;
  int local_f0;
  int local_ec;
  float *local_e4;
  float *local_e0;
  int local_d4;
  char *local_d0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  float local_8c;
  int *local_88;
  float local_84;
  float local_80;
  int *local_7c;
  undefined4 local_78;
  float local_74;
  int *piStack_70;
  code *local_6c;
  int *local_68;
  float local_64;
  code *local_60;
  code *local_5c;
  
  if ((*(int *)(param_4 + 0x34) == 0) && (*(int *)(param_4 + 0x38) == 0)) {
    *param_5 = DAT_0048f800;
    *param_6 = DAT_0048f8d0;
    *param_7 = DAT_0048f80c;
    *param_8 = DAT_0048f810;
    *param_9 = DAT_0048f814;
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/dock_avoid/dock_avoid.cpp"
                 ,0xc5);
    poVar2 = (ostream *)FUN_0024ffcc(&local_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," map invalid",0xc);
    FUN_0024ff84(&local_68);
    return;
  }
  local_8c = (float)in_d0;
  local_88 = (int *)((ulonglong)in_d0 >> 0x20);
  local_84 = param_1;
  if (DAT_0048f800 == '\0') {
    local_74 = local_8c;
    piStack_70 = local_88;
    local_6c = (code *)param_1;
    memset(&DAT_0048f800,0,0xd4);
    DAT_0048f8cc = -1.0;
    fVar26 = param_1 + param_2 + 3.1415927;
    uVar12 = in_fpscr & 0xfffffff;
    uVar18 = uVar12 | (uint)(fVar26 < 6.2831855) << 0x1f | (uint)(fVar26 == 6.2831855) << 0x1e;
    in_fpscr = uVar18 | (uint)NAN(fVar26) << 0x1c;
    bVar14 = (byte)(uVar18 >> 0x18);
    if ((bool)(bVar14 >> 6 & 1) || bVar14 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      in_fpscr = uVar12;
      if (fVar26 < 0.0) {
        fVar20 = floorf(-fVar26 / 6.2831855);
        fVar26 = fVar26 + (fVar20 + 1.0) * 6.2831855;
        in_fpscr = uVar12;
      }
    }
    else {
      fVar20 = floorf(fVar26 / 6.2831855);
      fVar26 = fVar26 - fVar20 * 6.2831855;
    }
    local_6c = (code *)(fVar26 - 3.1415927);
    FUN_001fbd2c(0x3f266667,&local_74,&local_68);
    local_60 = local_6c;
    DAT_0048f804 = (float)local_68 - 0.65000004;
    DAT_0048f808 = local_64 + 0.65000004;
    DAT_0048f80c = local_68;
    DAT_0048f810 = local_64;
    DAT_0048f814 = local_6c;
    DAT_0048f800 = '\x01';
    FUN_0024f8a8(&local_80,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/dock_avoid/dock_avoid.cpp"
                 ,0x50);
    poVar2 = (ostream *)FUN_0024ffcc(&local_80);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"virtual_dock_area:",0x12);
    poVar2 = std::ostream::_M_insert<double>((double)(float)local_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    std::ostream::_M_insert<double>((double)local_64);
    FUN_0024ff84(&local_80);
  }
  local_e0 = &local_8c;
  local_e4 = &local_80;
  fVar26 = param_2 + local_84 + 3.1415927;
  uVar12 = in_fpscr & 0xfffffff;
  uVar1 = uVar12 | (uint)(fVar26 < 6.2831855) << 0x1f | (uint)(fVar26 == 6.2831855) << 0x1e;
  uVar18 = uVar1 | (uint)NAN(fVar26) << 0x1c;
  bVar14 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar14 >> 6 & 1) || bVar14 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) {
    uVar18 = uVar12;
    if (fVar26 < 0.0) {
      fVar20 = floorf(-fVar26 / 6.2831855);
      fVar26 = fVar26 + (fVar20 + 1.0) * 6.2831855;
      uVar18 = uVar12;
    }
  }
  else {
    fVar20 = floorf(fVar26 / 6.2831855);
    fVar26 = fVar26 - fVar20 * 6.2831855;
  }
  fVar23 = DAT_0048f808;
  fVar20 = DAT_0048f804;
  uVar12 = 0;
  local_d4 = 0;
  local_84 = fVar26 - 3.1415927;
  local_d0 = &DAT_0048f819;
  local_78 = 0;
  do {
    fVar26 = (float)VectorSignedToFloat(local_d4,(byte)(uVar18 >> 0x16) & 3);
    local_ec = 0;
    local_7c = (int *)(fVar23 - fVar26 * 0.1);
    pcVar16 = local_d0;
    do {
      fVar26 = (float)VectorSignedToFloat(local_ec,(byte)(uVar18 >> 0x16) & 3);
      local_80 = fVar20 + fVar26 * 0.1;
      fVar26 = (float)FUN_001fb9d0(local_e4,local_e0);
      fVar21 = atan2f((float)local_7c - (float)local_88,local_80 - local_8c);
      fVar21 = (fVar21 - local_84) + 3.1415927;
      uVar18 = uVar18 & 0xfffffff;
      uVar1 = uVar18 | (uint)(fVar21 < 6.2831855) << 0x1f | (uint)(fVar21 == 6.2831855) << 0x1e;
      uVar19 = uVar1 | (uint)NAN(fVar21) << 0x1c;
      bVar14 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar14 >> 6 & 1) || bVar14 >> 7 != ((byte)(uVar19 >> 0x1c) & 1)) {
        if (fVar21 < 0.0) {
          fVar22 = floorf(-fVar21 / 6.2831855);
          fVar21 = fVar21 + (fVar22 + 1.0) * 6.2831855;
        }
      }
      else {
        fVar22 = floorf(fVar21 / 6.2831855);
        fVar21 = fVar21 - fVar22 * 6.2831855;
        uVar18 = uVar19;
      }
      uVar18 = uVar18 & 0xfffffff;
      if ((1.3000001 <= fVar26) || (param_3 * 0.5 <= ABS(fVar21 - 3.1415927))) {
LAB_000cb208:
        cVar6 = *pcVar16;
      }
      else {
        local_bc = *(undefined4 *)(param_4 + 0x34);
        local_b8 = *(undefined4 *)(param_4 + 0x38);
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
           (iVar11 = __cxa_guard_acquire(&DAT_0047e3f0), iVar11 != 0)) {
          FUN_000501cc(&DAT_0047e3f4);
          __cxa_guard_release(&DAT_0047e3f0);
          __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
        }
        local_64 = -local_80;
        local_68 = local_7c;
        FUN_00050304(&local_a4,&DAT_0047e3f4,param_4,&local_68);
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
           (iVar11 = __cxa_guard_acquire(&DAT_0047e3f0), iVar11 != 0)) {
          FUN_000501cc(&DAT_0047e3f4);
          __cxa_guard_release(&DAT_0047e3f0);
          __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
        }
        local_64 = -local_8c;
        local_68 = local_88;
        FUN_00050304(&local_9c,&DAT_0047e3f4,param_4,&local_68);
        iVar8 = local_98;
        iVar3 = local_9c;
        iVar13 = local_a0;
        iVar11 = local_a4;
        local_90 = &local_b8;
        local_60 = (code *)0x0;
        local_94 = &local_bc;
        local_68 = operator_new(0xc);
        iVar3 = iVar3 - iVar11;
        local_ac = (float)VectorSignedToFloat(iVar11,(byte)(uVar18 >> 0x16) & 3);
        iVar8 = iVar8 - iVar13;
        dVar24 = (double)VectorSignedToFloat(iVar3,(byte)(uVar18 >> 0x16) & 3);
        dVar25 = (double)VectorSignedToFloat(iVar8,(byte)(uVar18 >> 0x16) & 3);
        local_a8 = (float)VectorSignedToFloat(iVar13,(byte)(uVar18 >> 0x16) & 3);
        dVar24 = ABS(dVar24);
        dVar25 = ABS(dVar25);
        uVar12 = uVar18 & 0xfffffff | (uint)(dVar24 < dVar25) << 0x1f |
                 (uint)(dVar24 == dVar25) << 0x1e;
        uVar18 = uVar12 | (uint)(NAN(dVar24) || NAN(dVar25)) << 0x1c;
        bVar14 = (byte)(uVar12 >> 0x18);
        local_5c = FUN_000caf5c + 1;
        local_68[1] = param_4;
        local_68[2] = (int)&local_bc;
        *local_68 = (int)&local_94;
        local_60 = FUN_000cafd4 + 1;
        if ((bool)(bVar14 >> 6 & 1) || bVar14 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) {
          local_f0 = (int)(longlong)dVar25;
        }
        else {
          local_f0 = (int)(longlong)dVar24;
        }
        fVar26 = (float)VectorSignedToFloat(local_f0,(byte)(uVar18 >> 0x16) & 3);
        local_b4 = (float)VectorSignedToFloat(iVar3,(byte)(uVar18 >> 0x16) & 3);
        local_b0 = (float)VectorSignedToFloat(iVar8,(byte)(uVar18 >> 0x16) & 3);
        local_b4 = local_b4 / fVar26;
        local_b0 = local_b0 / fVar26;
        iVar11 = FUN_000caf5c(&local_68,&local_ac,&local_a8,&local_b4,&local_b0);
        if (iVar11 != 0) {
          pcVar10 = FUN_000cafd4 + 1;
LAB_000cb412:
          uVar12 = 1;
          (*pcVar10)(&local_68,&local_68,3);
          goto LAB_000cb208;
        }
        if (local_f0 != 0) {
          local_ac = extraout_s11 + extraout_s9;
          local_a8 = extraout_s12 + extraout_s10;
          iVar11 = 0;
          pcVar10 = FUN_000caf5c + 1;
          while (uVar12 = (*pcVar10)(&local_68,&local_ac,&local_a8,&local_b4,&local_b0), uVar12 == 0
                ) {
            iVar11 = iVar11 + 1;
            if (local_f0 == iVar11) {
              pcVar10 = local_60;
              if (local_60 != (code *)0x0) goto LAB_000cb4c8;
              goto LAB_000cb4d0;
            }
            local_ac = local_ac + local_b4;
            local_a8 = local_a8 + local_b0;
            if (local_60 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            pcVar10 = local_5c;
          }
          pcVar10 = local_60;
          if (local_60 == (code *)0x0) goto LAB_000cb208;
          goto LAB_000cb412;
        }
        pcVar10 = FUN_000cafd4 + 1;
LAB_000cb4c8:
        (*pcVar10)(&local_68,&local_68,3);
LAB_000cb4d0:
        uVar12 = (uint)DAT_0048f801;
        cVar6 = *pcVar16;
        if (uVar12 == 0) {
          uVar12 = 1;
          cVar7 = cVar6 + '\x01';
          cVar6 = cVar6 + '\x01';
          *pcVar16 = cVar7;
        }
      }
      if (cVar6 == -1) {
        DAT_0048f801 = 1;
      }
      pcVar16 = pcVar16 + 1;
      local_ec = local_ec + 1;
    } while (local_ec != 0xd);
    local_d4 = local_d4 + 1;
    local_d0 = local_d0 + 0xd;
  } while (local_d4 != 0xd);
  if (uVar12 == 0) {
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/dock_avoid/dock_avoid.cpp"
                 ,0xec);
    poVar2 = (ostream *)FUN_0024ffcc(&local_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"miss vda!",9);
    FUN_0024ff84(&local_68);
    if ((byte)(DAT_0048f818 + 1) < 2) {
      DAT_0048f818 = DAT_0048f818 + 1;
      goto LAB_000cb99e;
    }
    memset(&DAT_0048f800,0,0xd4);
    DAT_0048f8cc = -1.0;
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/dock_avoid/dock_avoid.cpp"
                 ,0x40);
    poVar2 = (ostream *)FUN_0024ffcc(&local_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"clear_virtual_dock_area",0x17);
  }
  else {
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/dock_avoid/dock_avoid.cpp"
                 ,0xe7);
    poVar2 = (ostream *)FUN_0024ffcc(&local_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"inser ",6);
    poVar2 = std::ostream::_M_insert<double>((double)(param_2 * 180.0) / 3.141592653589793);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," to vda!",8);
    FUN_0024ff84(&local_68);
    iVar11 = 0;
    iVar3 = 0;
    iVar9 = 0x48f83f;
    DAT_0048f818 = 0;
    iVar8 = 0;
    iVar13 = 0;
    bVar14 = 0;
    do {
      while( true ) {
        iVar5 = iVar8;
        bVar15 = *(byte *)(iVar9 + -0x26);
        if (bVar15 <= bVar14) break;
        bVar4 = *(byte *)(iVar9 + -0x25);
        iVar11 = 1;
        iVar3 = 0;
        bVar17 = bVar4 == bVar15;
        iVar13 = iVar5;
        bVar14 = bVar15;
        if (bVar15 < bVar4) goto LAB_000cb6ae;
LAB_000cb5a2:
        if (bVar17) {
          iVar3 = iVar3 + 1;
          iVar13 = iVar13 + iVar5;
          iVar11 = iVar11 + 1;
        }
        bVar15 = *(byte *)(iVar9 + -0x24);
        bVar17 = bVar14 == bVar15;
        if (bVar15 <= bVar14) goto LAB_000cb5b4;
LAB_000cb6be:
        bVar14 = *(byte *)(iVar9 + -0x23);
        iVar11 = 1;
        iVar3 = 2;
        bVar17 = bVar14 == bVar15;
        iVar13 = iVar5;
        if (bVar15 < bVar14) goto LAB_000cb6ce;
LAB_000cb5ca:
        if (bVar17) {
          iVar3 = iVar3 + 3;
          iVar13 = iVar13 + iVar5;
          iVar11 = iVar11 + 1;
        }
        bVar4 = *(byte *)(iVar9 + -0x22);
        bVar17 = bVar15 == bVar4;
        if (bVar4 <= bVar15) goto LAB_000cb5dc;
LAB_000cb6de:
        bVar14 = *(byte *)(iVar9 + -0x21);
        iVar11 = 1;
        iVar3 = 4;
        bVar17 = bVar4 == bVar14;
        iVar13 = iVar5;
        bVar15 = bVar4;
        if (bVar4 < bVar14) goto LAB_000cb6ec;
LAB_000cb5f0:
        if (bVar17) {
          iVar3 = iVar3 + 5;
          iVar13 = iVar13 + iVar5;
          iVar11 = iVar11 + 1;
          bVar15 = bVar14;
        }
        bVar14 = bVar15;
        bVar15 = *(byte *)(iVar9 + -0x20);
        bVar17 = bVar14 == bVar15;
        if (bVar15 <= bVar14) goto LAB_000cb604;
LAB_000cb6fa:
        bVar4 = *(byte *)(iVar9 + -0x1f);
        iVar11 = 1;
        iVar3 = 6;
        bVar17 = bVar15 == bVar4;
        iVar13 = iVar5;
        bVar14 = bVar15;
        if (bVar15 < bVar4) goto LAB_000cb708;
LAB_000cb618:
        if (bVar17) {
          iVar3 = iVar3 + 7;
          iVar13 = iVar13 + iVar5;
          iVar11 = iVar11 + 1;
          bVar14 = bVar4;
        }
        bVar4 = bVar14;
        bVar14 = *(byte *)(iVar9 + -0x1e);
        bVar17 = bVar4 == bVar14;
        if (bVar14 <= bVar4) goto LAB_000cb62c;
LAB_000cb716:
        bVar15 = *(byte *)(iVar9 + -0x1d);
        iVar11 = 1;
        iVar3 = 8;
        bVar17 = bVar14 == bVar15;
        iVar13 = iVar5;
        bVar4 = bVar14;
        if (bVar14 < bVar15) goto LAB_000cb724;
LAB_000cb640:
        if (bVar17) {
          iVar3 = iVar3 + 9;
          iVar13 = iVar13 + iVar5;
          iVar11 = iVar11 + 1;
          bVar4 = bVar15;
        }
        bVar15 = bVar4;
        bVar4 = *(byte *)(iVar9 + -0x1c);
        bVar17 = bVar15 == bVar4;
        if (bVar4 <= bVar15) goto LAB_000cb654;
LAB_000cb732:
        bVar14 = *(byte *)(iVar9 + -0x1b);
        iVar11 = 1;
        iVar3 = 10;
        bVar17 = bVar4 == bVar14;
        iVar13 = iVar5;
        bVar15 = bVar4;
        if (bVar4 < bVar14) goto LAB_000cb740;
LAB_000cb668:
        if (bVar17) {
          iVar3 = iVar3 + 0xb;
          iVar13 = iVar13 + iVar5;
          iVar11 = iVar11 + 1;
          bVar15 = bVar14;
        }
        bVar14 = bVar15;
        bVar15 = *(byte *)(iVar9 + -0x1a);
        HintPreloadData(iVar9);
        bVar17 = bVar14 == bVar15;
        if (bVar15 <= bVar14) goto LAB_000cb680;
LAB_000cb752:
        iVar11 = 1;
        iVar3 = 0xc;
        iVar9 = iVar9 + 0xd;
        iVar8 = iVar5 + 1;
        iVar13 = iVar5;
        bVar14 = bVar15;
        if (iVar5 + 1 == 0xd) goto LAB_000cb766;
      }
      if (bVar15 == bVar14) {
        iVar13 = iVar13 + iVar5;
        iVar11 = iVar11 + 1;
      }
      bVar4 = *(byte *)(iVar9 + -0x25);
      bVar17 = bVar4 == bVar14;
      if (bVar4 <= bVar14) goto LAB_000cb5a2;
LAB_000cb6ae:
      bVar15 = *(byte *)(iVar9 + -0x24);
      iVar11 = 1;
      iVar3 = 1;
      bVar17 = bVar4 == bVar15;
      iVar13 = iVar5;
      bVar14 = bVar4;
      if (bVar4 < bVar15) goto LAB_000cb6be;
LAB_000cb5b4:
      if (bVar17) {
        iVar3 = iVar3 + 2;
        iVar13 = iVar13 + iVar5;
        iVar11 = iVar11 + 1;
        bVar14 = bVar15;
      }
      bVar15 = bVar14;
      bVar14 = *(byte *)(iVar9 + -0x23);
      bVar17 = bVar14 == bVar15;
      if (bVar14 <= bVar15) goto LAB_000cb5ca;
LAB_000cb6ce:
      bVar4 = *(byte *)(iVar9 + -0x22);
      iVar11 = 1;
      iVar3 = 3;
      bVar17 = bVar14 == bVar4;
      iVar13 = iVar5;
      bVar15 = bVar14;
      if (bVar14 < bVar4) goto LAB_000cb6de;
LAB_000cb5dc:
      if (bVar17) {
        iVar3 = iVar3 + 4;
        iVar13 = iVar13 + iVar5;
        iVar11 = iVar11 + 1;
        bVar15 = bVar4;
      }
      bVar14 = *(byte *)(iVar9 + -0x21);
      bVar17 = bVar15 == bVar14;
      if (bVar14 <= bVar15) goto LAB_000cb5f0;
LAB_000cb6ec:
      bVar15 = *(byte *)(iVar9 + -0x20);
      iVar11 = 1;
      iVar3 = 5;
      bVar17 = bVar14 == bVar15;
      iVar13 = iVar5;
      if (bVar14 < bVar15) goto LAB_000cb6fa;
LAB_000cb604:
      if (bVar17) {
        iVar3 = iVar3 + 6;
        iVar13 = iVar13 + iVar5;
        iVar11 = iVar11 + 1;
        bVar14 = bVar15;
      }
      bVar4 = *(byte *)(iVar9 + -0x1f);
      bVar17 = bVar14 == bVar4;
      if (bVar4 <= bVar14) goto LAB_000cb618;
LAB_000cb708:
      bVar14 = *(byte *)(iVar9 + -0x1e);
      iVar11 = 1;
      iVar3 = 7;
      bVar17 = bVar4 == bVar14;
      iVar13 = iVar5;
      if (bVar4 < bVar14) goto LAB_000cb716;
LAB_000cb62c:
      if (bVar17) {
        iVar3 = iVar3 + 8;
        iVar13 = iVar13 + iVar5;
        iVar11 = iVar11 + 1;
        bVar4 = bVar14;
      }
      bVar15 = *(byte *)(iVar9 + -0x1d);
      bVar17 = bVar4 == bVar15;
      if (bVar15 <= bVar4) goto LAB_000cb640;
LAB_000cb724:
      bVar4 = *(byte *)(iVar9 + -0x1c);
      iVar11 = 1;
      iVar3 = 9;
      bVar17 = bVar15 == bVar4;
      iVar13 = iVar5;
      if (bVar15 < bVar4) goto LAB_000cb732;
LAB_000cb654:
      if (bVar17) {
        iVar3 = iVar3 + 10;
        iVar13 = iVar13 + iVar5;
        iVar11 = iVar11 + 1;
        bVar15 = bVar4;
      }
      bVar14 = *(byte *)(iVar9 + -0x1b);
      bVar17 = bVar15 == bVar14;
      if (bVar14 <= bVar15) goto LAB_000cb668;
LAB_000cb740:
      bVar15 = *(byte *)(iVar9 + -0x1a);
      iVar11 = 1;
      iVar3 = 0xb;
      HintPreloadData(iVar9);
      bVar17 = bVar14 == bVar15;
      iVar13 = iVar5;
      if (bVar14 < bVar15) goto LAB_000cb752;
LAB_000cb680:
      if (bVar17) {
        iVar3 = iVar3 + 0xc;
        iVar13 = iVar13 + iVar5;
        iVar11 = iVar11 + 1;
        bVar14 = bVar15;
      }
      iVar9 = iVar9 + 0xd;
      iVar8 = iVar5 + 1;
    } while (iVar5 + 1 != 0xd);
LAB_000cb766:
    iVar3 = __aeabi_idiv(iVar3,iVar11);
    iVar11 = __aeabi_idiv(iVar13,iVar11);
    uVar18 = uVar18 & 0xfffffff;
    if ((DAT_0048f8cc < 0.0) || (fVar26 = DAT_0048f8cc, DAT_0048f8cc < 0.6981317)) {
      fVar23 = atan2f((float)local_88 - (DAT_0048f808 - 0.65000004),
                      local_8c - (DAT_0048f804 + 0.65000004));
      fVar20 = DAT_0048f8cc;
      uVar18 = uVar18 & 0xfffffff;
      if (0.0 <= DAT_0048f8cc) {
        fVar26 = (fVar23 - DAT_0048f8c4) + 3.1415927;
        uVar1 = uVar18 | (uint)(fVar26 < 6.2831855) << 0x1f | (uint)(fVar26 == 6.2831855) << 0x1e;
        uVar12 = uVar1 | (uint)NAN(fVar26) << 0x1c;
        bVar14 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar14 >> 6 & 1) || bVar14 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
          uVar12 = uVar18;
          if (fVar26 < 0.0) {
            fVar21 = floorf(-fVar26 / 6.2831855);
            fVar26 = fVar26 + (fVar21 + 1.0) * 6.2831855;
            uVar12 = uVar18;
          }
        }
        else {
          fVar21 = floorf(fVar26 / 6.2831855);
          fVar26 = fVar26 - fVar21 * 6.2831855;
        }
        fVar26 = ABS(fVar26 - 3.1415927);
        fVar21 = (fVar23 - DAT_0048f8c8) + 3.1415927;
        uVar12 = uVar12 & 0xfffffff;
        uVar1 = uVar12 | (uint)(fVar21 < 6.2831855) << 0x1f | (uint)(fVar21 == 6.2831855) << 0x1e;
        uVar18 = uVar1 | (uint)NAN(fVar21) << 0x1c;
        bVar14 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar14 >> 6 & 1) || bVar14 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) {
          uVar18 = uVar12;
          if (fVar21 < 0.0) {
            fVar22 = floorf(-fVar21 / 6.2831855);
            fVar21 = fVar21 + (fVar22 + 1.0) * 6.2831855;
            uVar18 = uVar12;
          }
        }
        else {
          fVar22 = floorf(fVar21 / 6.2831855);
          fVar21 = fVar21 - fVar22 * 6.2831855;
        }
        uVar18 = uVar18 & 0xfffffff;
        if (fVar26 <= fVar20) {
          fVar26 = ABS(fVar21 - 3.1415927);
          if (fVar20 < fVar26) {
            DAT_0048f8c4 = fVar23;
            DAT_0048f8cc = fVar26;
          }
          else {
            fVar26 = fVar20;
          }
        }
        else {
          DAT_0048f8c8 = fVar23;
          DAT_0048f8cc = fVar26;
        }
        goto LAB_000cb89c;
      }
      DAT_0048f8cc = 0.0;
      DAT_0048f8c4 = fVar23;
      DAT_0048f8c8 = fVar23;
LAB_000cbbf4:
      DAT_0048f80c = (int *)(DAT_0048f804 + 0.65000004);
      DAT_0048f810 = DAT_0048f808 - 0.65000004;
    }
    else {
LAB_000cb89c:
      uVar12 = uVar18 | (uint)(fVar26 < 0.6981317) << 0x1f;
      uVar18 = uVar12 | (uint)NAN(fVar26) << 0x1c;
      if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar18 >> 0x1c) & 1)) goto LAB_000cbbf4;
      fVar26 = (float)VectorSignedToFloat(iVar3,(byte)(uVar18 >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat(iVar11,(byte)(uVar18 >> 0x16) & 3);
      DAT_0048f8d0 = 1;
      DAT_0048f80c = (int *)(DAT_0048f804 + fVar26 * 0.1);
      DAT_0048f810 = DAT_0048f808 - fVar20 * 0.1;
    }
    DAT_0048f814 = (code *)0x0;
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/dock_avoid/dock_avoid.cpp"
                 ,0x88);
    poVar2 = (ostream *)FUN_0024ffcc(&local_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"dpose:grid(",0xb);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar11);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"),dp(",5);
    fVar26 = (float)VectorSignedToFloat(iVar3,(byte)(uVar18 >> 0x16) & 3);
    poVar2 = std::ostream::_M_insert<double>((double)(DAT_0048f804 + fVar26 * 0.1));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    fVar26 = (float)VectorSignedToFloat(iVar11,(byte)(uVar18 >> 0x16) & 3);
    poVar2 = std::ostream::_M_insert<double>((double)(DAT_0048f808 - fVar26 * 0.1));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"),ear(",6);
    poVar2 = std::ostream::_M_insert<double>((double)DAT_0048f8cc);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  }
  FUN_0024ff84(&local_68);
LAB_000cb99e:
  *param_5 = DAT_0048f800;
  *param_6 = DAT_0048f8d0;
  *param_7 = DAT_0048f80c;
  *param_8 = DAT_0048f810;
  *param_9 = DAT_0048f814;
  return;
}

