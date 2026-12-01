// rea decompile_all
// name: FUN_000cf2d0
// address: 0xcf2d0
// body: available
// range: 0xcf2d0-0xcf4bb inclusive
// range: 0xcf4c6-0xcf519 inclusive
// range: 0xcf560-0xcf901 inclusive
// range: 0xcf93e-0xcf94d inclusive
// range: 0xcf984-0xcf9cf inclusive
// range: 0xcf9d2-0xcfa03 inclusive
// range: 0xcfa06-0xcfa73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcf8fe to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cf2d0(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  ostream *poVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_a4 [2];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  void *local_90;
  int local_8c;
  undefined4 local_88;
  void *local_84;
  int local_80;
  undefined4 local_7c;
  void *local_78;
  float *local_74;
  float *local_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  pfVar9 = (float *)(param_1 + 0xb8);
  FUN_00063910(&DAT_0047e440,pfVar9);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  FUN_0005f1d0(&DAT_0047e440,&local_9c);
  *(undefined4 *)(param_1 + 0xac) = local_9c;
  *(undefined4 *)(param_1 + 0xb0) = local_98;
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0xb4) = local_94;
  local_90 = (void *)0x0;
  *(undefined4 *)(param_1 + 0x2130) = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = (void *)0x0;
  local_80 = 0;
  local_7c = 0;
  local_78 = (void *)0x0;
  local_74 = (float *)0x0;
  local_70 = (float *)0x0;
  local_6c = (void *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)0x0;
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  pfVar10 = pfVar9;
  do {
    fVar16 = *pfVar10;
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar16 == 1.2) << 0x1e;
    in_fpscr = uVar5 | (uint)(1.2 <= fVar16) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar5 >> 0x1e,0)) {
      fVar12 = (float)FUN_000a2ae0();
      fVar12 = fVar12 / 2000.0;
      uVar5 = in_fpscr & 0xfffffff | (uint)(fVar16 < fVar12) << 0x1f |
              (uint)(fVar16 == fVar12) << 0x1e;
      in_fpscr = uVar5 | (uint)(NAN(fVar16) || NAN(fVar12)) << 0x1c;
      bVar3 = (byte)(uVar5 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        if (iVar7 - 0x2eU < 0x5a) {
          FUN_0007548c(&local_90,pfVar10);
          local_a4[0] = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          FUN_0007546c(&local_6c,local_a4);
        }
        if (iVar7 - 0xe1U < 0x5b) {
          FUN_0007548c(&local_84,pfVar10);
          local_a4[0] = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          FUN_0007546c(&local_60,local_a4);
        }
        else if (iVar7 < 0x2e) {
          if (local_74 == local_70) {
            FUN_000347ac(&local_78,pfVar10);
          }
          else {
            if (local_74 != (float *)0x0) {
              *local_74 = *pfVar10;
            }
            local_74 = local_74 + 1;
          }
          local_a4[0] = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          if (local_50 == local_4c) {
            FUN_000347ac(&local_54,local_a4);
          }
          else {
            if (local_50 != (undefined4 *)0x0) {
              *local_50 = local_a4[0];
            }
            local_50 = local_50 + 1;
          }
        }
        if (iVar7 - 0x13cU < 0x2c) {
          FUN_0007548c(&local_78,pfVar10);
          local_a4[0] = VectorSignedToFloat(iVar7 + -0x167,(byte)(in_fpscr >> 0x16) & 3);
          FUN_0007546c(&local_54,local_a4);
        }
      }
    }
    iVar7 = iVar7 + 1;
    pfVar10 = pfVar10 + 1;
  } while (iVar7 != 0x168);
  fVar12 = 0.0;
  iVar11 = 1;
  iVar7 = 0;
  fVar17 = 0.003;
  fVar16 = fVar12;
  do {
    if (iVar7 == 0) {
      if ((uint)(local_80 - (int)local_84) >> 2 == 0) {
        fVar16 = 3080.0;
      }
      else {
        fVar16 = (float)FUN_000cf0c0(&local_84);
        fVar13 = (float)FUN_000cee50(&local_60);
        fVar14 = (float)VectorUnsignedToFloat
                                  (local_80 - (int)local_84 >> 2,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = log10f(fVar13);
        fVar16 = (fVar16 * 0.65 - (fVar13 * 0.35000002) / 3.0) / (fVar14 / 90.0 + 0.0001);
        uVar5 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.003) << 0x1f |
                (uint)(fVar16 == 0.003) << 0x1e;
        in_fpscr = uVar5 | (uint)NAN(fVar16) << 0x1c;
        bVar3 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar16 = fVar17;
        }
      }
    }
    else if (iVar7 == 1) {
      if ((uint)((int)local_74 - (int)local_78) >> 2 == 0) {
        fVar12 = 3080.0;
      }
      else {
        fVar12 = (float)FUN_000cf0c0(&local_78);
        fVar13 = (float)FUN_000cee50(&local_54);
        fVar14 = (float)VectorUnsignedToFloat
                                  ((int)local_74 - (int)local_78 >> 2,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = log10f(fVar13);
        fVar12 = (fVar12 * 0.65 - (fVar13 * 0.35000002) / 3.0) / (fVar14 / 90.0 + 0.0001);
        uVar5 = in_fpscr & 0xfffffff | (uint)(fVar12 < 0.003) << 0x1f |
                (uint)(fVar12 == 0.003) << 0x1e;
        in_fpscr = uVar5 | (uint)NAN(fVar12) << 0x1c;
        bVar3 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar12 = fVar17;
        }
      }
    }
    else {
      if ((uint)(local_8c - (int)local_90) >> 2 == 0) {
        fVar13 = 3080.0;
      }
      else {
        fVar13 = (float)FUN_000cf0c0(&local_90);
        fVar14 = (float)FUN_000cee50(&local_6c);
        fVar15 = (float)VectorUnsignedToFloat
                                  (local_8c - (int)local_90 >> 2,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = log10f(fVar14);
        fVar13 = (fVar13 * 0.65 - (fVar14 * 0.35000002) / 3.0) / (fVar15 / 90.0 + 0.0001);
        uVar5 = in_fpscr & 0xfffffff | (uint)(fVar13 < 0.003) << 0x1f |
                (uint)(fVar13 == 0.003) << 0x1e;
        in_fpscr = uVar5 | (uint)NAN(fVar13) << 0x1c;
        bVar3 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar13 = fVar17;
        }
      }
      if (iVar11 == 3) break;
    }
    iVar7 = iVar7 + 1;
    iVar11 = iVar11 + 1;
  } while( true );
  if (fVar16 <= fVar12) {
    fVar17 = fVar16;
  }
  else {
    fVar17 = fVar12;
  }
  fVar14 = *(float *)(param_1 + 0x2154);
  if (fVar13 < fVar17) {
    fVar17 = fVar13;
  }
  if (fVar12 <= fVar16) {
    fVar12 = fVar16;
  }
  if (fVar12 < fVar13) {
    fVar12 = fVar13;
  }
  *(float *)(param_1 + 0x2150) = fVar14;
  fVar14 = fVar14 * 0.3 + fVar12 * 0.7;
  *(float *)(param_1 + 0x2158) = fVar17;
  *(float *)(param_1 + 0x214c) = fVar12;
  fVar12 = (fVar13 + fVar16) * 0.5;
  *(float *)(param_1 + 0x2154) = fVar14;
  FUN_0024f8a8(local_a4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
               ,0x477);
  poVar4 = (ostream *)FUN_0024ffcc(local_a4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Spac smooth: ",0xd);
  poVar4 = std::ostream::_M_insert<double>((double)fVar14);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  cur: ",7);
  poVar4 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x214c));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  last: ",8);
  poVar4 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x2150));
  piVar8 = *(int **)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x7c);
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std::ostream::put((char)poVar4);
  std::ostream::flush();
  FUN_0024ff84(local_a4);
  fVar17 = *(float *)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x2144) = 0;
  if ((fVar12 <= 0.028) || (0.5 < fVar12)) {
    if (fVar12 < 0.028) {
      *(undefined4 *)(param_1 + 0x2130) = 3;
      *(undefined1 *)(param_1 + 0x2144) = 1;
      fVar16 = (float)FUN_000a2ae0();
      cVar2 = *(char *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x14) = 0x40000000;
      fVar16 = fVar16 / 2000.0 + 0.01;
      *(float *)(param_1 + 0x24) = fVar16 * fVar16;
      goto joined_r0x000cf866;
    }
    if (fVar16 <= 0.5) {
      *(undefined4 *)(param_1 + 0x2130) = 1;
      fVar16 = (float)FUN_000a2ae0();
    }
    else {
      if (0.5 < fVar13) {
        *(undefined4 *)(param_1 + 0x2130) = 0;
        fVar16 = (float)FUN_000a2ae0();
        *(undefined4 *)(param_1 + 0x14) = 0x40600000;
        fVar16 = fVar16 / 2000.0 + 0.04;
        *(float *)(param_1 + 0x24) = fVar16 * fVar16;
        if (*(char *)(param_1 + 0x34) != '\0') {
          *(undefined4 *)(param_1 + 0x14) = 0x40400000;
        }
        cVar2 = *(char *)(param_1 + 0x35);
        goto joined_r0x000cf8a6;
      }
      *(undefined4 *)(param_1 + 0x2130) = 2;
      fVar16 = (float)FUN_000a2ae0();
    }
    cVar2 = *(char *)(param_1 + 0x36);
    *(undefined4 *)(param_1 + 0x14) = 0x40200000;
    fVar16 = fVar16 / 2000.0 + 0.03;
    *(float *)(param_1 + 0x24) = fVar16 * fVar16;
  }
  else {
    *(undefined4 *)(param_1 + 0x2130) = 0;
    fVar16 = (float)FUN_000a2ae0();
    cVar2 = *(char *)(param_1 + 0x35);
    *(undefined4 *)(param_1 + 0x14) = 0x40600000;
    fVar16 = fVar16 / 2000.0 + 0.02;
    *(float *)(param_1 + 0x24) = fVar16 * fVar16;
joined_r0x000cf8a6:
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0x14) = 0x40200000;
    }
    cVar2 = *(char *)(param_1 + 0x36);
  }
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  }
  if (*(char *)(param_1 + 0x37) != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x3fc00000;
  }
  cVar2 = *(char *)(param_1 + 0x38);
joined_r0x000cf866:
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  }
  if (*(char *)(param_1 + 0x39) != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x3f333333;
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x3ecccccd;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x3b);
  if (uVar5 == 0) {
    fVar12 = *(float *)(param_1 + 0x14);
    fVar16 = fVar12 / 10.0;
  }
  else {
    fVar12 = 0.2;
    fVar16 = 0.02;
    *(undefined4 *)(param_1 + 0x14) = 0x3e4ccccd;
  }
  bVar1 = fVar17 != fVar12;
  iVar7 = 0;
  iVar11 = 0;
  if (bVar1) {
    uVar5 = 0;
  }
  *(float *)(param_1 + 0x2c) = fVar16;
  if (!bVar1) {
    uVar5 = *(int *)(param_1 + 0x40) + 1;
  }
  *(uint *)(param_1 + 0x40) = uVar5;
  do {
    while ((fVar16 = *pfVar9, fVar16 <= 1.5 &&
           (fVar12 = (float)FUN_000a2ae0(), fVar12 / 2000.0 < fVar16))) {
      fVar16 = *pfVar9;
      iVar6 = param_1 + iVar11 * 8;
      iVar11 = iVar11 + 1;
      pfVar9 = pfVar9 + 1;
      *(float *)(iVar6 + 0x658) = fVar16;
      *(int *)(iVar6 + 0x65c) = iVar7;
      iVar7 = iVar7 + 1;
      *(int *)(param_1 + 0x1198) = iVar11;
      if (iVar7 == 0x168) goto LAB_000cf7c2;
    }
    iVar7 = iVar7 + 1;
    pfVar9 = pfVar9 + 1;
  } while (iVar7 != 0x168);
LAB_000cf7c2:
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  if (local_84 != (void *)0x0) {
    operator_delete(local_84);
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  return;
}

