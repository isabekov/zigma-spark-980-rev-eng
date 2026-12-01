// rea decompile_all
// name: FUN_0008ea98
// address: 0x8ea98
// body: available
// range: 0x8ea98-0x8ef21 inclusive
// range: 0x8ef80-0x8f1bb inclusive
// range: 0x8f21a-0x8f221 inclusive
// range: 0x8f22c-0x8f233 inclusive
// range: 0x8f236-0x8f239 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8f21e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8f230 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8f236 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0008ea98(float param_1,float param_2,int *param_3,float *param_4,float *param_5,int param_6
                 )

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ostream *poVar4;
  int *__s;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float *pfVar6;
  int *piVar7;
  undefined4 extraout_r1_01;
  uint uVar8;
  undefined1 **ppuVar9;
  undefined1 **ppuVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  bool bVar18;
  uint in_fpscr;
  float fVar19;
  undefined8 in_d0;
  undefined1 *puVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  float local_678;
  float local_674;
  float local_670;
  undefined4 local_66c;
  undefined1 auStack_668 [8];
  undefined1 auStack_660 [8];
  void *local_658;
  float *local_654;
  float *local_650;
  float *local_64c;
  int local_648;
  undefined4 local_644;
  float local_640;
  float local_63c;
  float local_638;
  void *local_634;
  undefined4 local_630;
  undefined4 local_62c;
  undefined1 *local_628;
  int local_624;
  undefined1 auStack_620 [16];
  undefined1 *local_610 [2];
  undefined1 auStack_608 [16];
  undefined1 *local_5f8 [2];
  undefined1 auStack_5f0 [16];
  undefined1 *local_5e0;
  int local_5dc;
  undefined1 auStack_5d8 [16];
  undefined1 *local_5c8;
  int local_5c4;
  undefined1 auStack_5c0 [1432];
  undefined1 *puStack_28;
  
  local_658 = (void *)0x0;
  local_654 = (float *)0x0;
  local_650 = (float *)0x0;
  local_66c = (undefined4)in_d0;
  local_64c = (float *)0x0;
  local_648 = 0;
  local_644 = 0;
  local_670 = (float)((ulonglong)in_d0 >> 0x20);
  local_678 = param_2;
  local_674 = param_1;
  FUN_000347ac(&local_658,&local_66c);
  if (local_654 == local_650) {
    FUN_000347ac(&local_658,&local_670);
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_670;
    }
    local_654 = local_654 + 1;
  }
  if (local_650 == local_654) {
    FUN_000347ac(&local_658,&local_674);
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_674;
    }
    local_654 = local_654 + 1;
  }
  if (local_654 == local_650) {
    FUN_000347ac(&local_658,&local_678);
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_678;
    }
    local_654 = local_654 + 1;
  }
  if (local_650 == local_654) {
    FUN_000347ac(&local_658);
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = *param_4;
    }
    local_654 = local_654 + 1;
  }
  if (local_650 == local_654) {
    FUN_000347ac(&local_658,param_5);
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = *param_5;
    }
    local_654 = local_654 + 1;
  }
  if (*(code **)(*param_3 + 0xc4) == FUN_0005f1d0 + 1) {
    FUN_000294b0((pthread_mutex_t *)(param_3 + 0x455));
    local_640 = (float)param_3[0x452];
    local_638 = (float)param_3[0x454];
    local_63c = (float)param_3[0x453];
    pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x455));
  }
  else {
    (**(code **)(*param_3 + 0xc4))(param_3,&local_640);
  }
  if (local_654 == local_650) {
    FUN_000347ac(&local_658,&local_640);
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_640;
    }
    local_654 = local_654 + 1;
  }
  if (local_650 == local_654) {
    FUN_000347ac(&local_658,&local_63c);
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_63c;
    }
    local_654 = local_654 + 1;
  }
  if (local_650 == local_654) {
    FUN_000347ac(&local_658,&local_638);
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_638;
    }
    local_654 = local_654 + 1;
  }
  fVar19 = (float)FUN_000a2ae0();
  local_5c8 = (undefined1 *)(fVar19 / 2000.0 + 0.05);
  FUN_0007546c(&local_658,&local_5c8);
  local_634 = (void *)0x0;
  local_630 = 0;
  local_62c = 0;
  uVar21 = FUN_0004be44();
  uVar8 = param_3[0x9fc];
  uVar1 = (int)((ulonglong)uVar21 >> 0x20) - param_3[0x9fd];
  uVar2 = (uint)((uint)uVar21 < uVar8);
  bVar18 = uVar1 == uVar2;
  if (uVar1 == uVar2) {
    bVar18 = (uint)uVar21 - uVar8 < 10000000;
  }
  if (bVar18) {
    fVar19 = hypotf(local_640 - (float)param_3[0x9f9],local_63c - (float)param_3[0x9fa]);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar19 < 0.03) {
      fVar19 = (float)FUN_00029504(local_638);
      bVar18 = fVar19 < 0.034906585;
      in_fpscr = in_fpscr & 0xfffffff;
      goto LAB_0008ec1e;
    }
  }
  bVar18 = false;
LAB_0008ec1e:
  FUN_0024f8a8(auStack_668,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3884);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_668);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"near obstacle: time=",0x14);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"/",1);
  FUN_0004be44();
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",pose=(",7);
  poVar4 = std::ostream::_M_insert<double>((double)(float)param_3[0x9f9]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)(float)param_3[0x9fa]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)(float)param_3[0x9fb]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,")(",2);
  poVar4 = std::ostream::_M_insert<double>((double)local_640);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_63c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_638);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
  FUN_0024ff84(auStack_668);
  FUN_0024f8a8(auStack_660,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3887);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_660);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"near obstacle: valid_prl_ranges=",0x20)
  ;
  std::ostream::_M_insert<bool>(SUB41(poVar4,0));
  FUN_0024ff84(auStack_660);
  if (bVar18) {
    __s = operator_new(0x5a0);
    memset(__s,0,0x5a0);
    memset(&local_5c8,0,0x5a0);
    iVar13 = 0;
    iVar17 = param_3[0x9f6] + 100;
    iVar15 = (param_3[0x9f7] - param_3[0x9f6] >> 2) * -0x55555555;
    if (iVar15 != 0) {
      do {
        pfVar11 = *(float **)(iVar17 + -0x60);
        pfVar6 = *(float **)(iVar17 + -100);
        HintPreloadData(iVar17);
        ppuVar9 = &local_5c8;
        piVar7 = __s;
        if ((uint)((int)pfVar11 - (int)pfVar6) >> 2 != 0) {
          do {
            fVar19 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            uVar1 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f |
                    (uint)(fVar19 == 0.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(fVar19) << 0x1c;
            bVar3 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              puVar20 = *ppuVar9;
              *piVar7 = *piVar7 + 1;
              *ppuVar9 = (undefined1 *)((float)puVar20 + fVar19);
            }
            ppuVar9 = ppuVar9 + 1;
            piVar7 = piVar7 + 1;
          } while (pfVar11 != pfVar6);
        }
        iVar13 = iVar13 + 1;
        iVar17 = iVar17 + 0xc;
      } while (iVar13 != iVar15);
    }
    piVar7 = __s + -1;
    ppuVar9 = &local_5c8;
    do {
      piVar7 = piVar7 + 1;
      ppuVar10 = ppuVar9 + 1;
      if (0 < *piVar7) {
        fVar19 = (float)VectorSignedToFloat(*piVar7,(byte)(in_fpscr >> 0x16) & 3);
        *ppuVar9 = (undefined1 *)((float)*ppuVar9 / fVar19);
      }
      ppuVar9 = ppuVar10;
    } while (&puStack_28 != ppuVar10);
    operator_delete(__s);
    FUN_0007a0c0(&local_634,&local_5c8,&puStack_28,0);
  }
  else {
    FUN_000294b0((pthread_mutex_t *)(param_3 + 0x3ba));
    FUN_0007a0c0(&local_634,param_3 + 1,param_3 + 0x169,0);
    pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x3ba));
  }
  puVar12 = (undefined4 *)param_3[0x9f7];
  puVar14 = (undefined4 *)param_3[0x9f6];
  for (puVar16 = puVar14; puVar16 != puVar12; puVar16 = puVar16 + 3) {
    if ((void *)*puVar16 != (void *)0x0) {
      operator_delete((void *)*puVar16);
    }
  }
  param_3[0x9f7] = (int)puVar14;
  param_3[0x9fc] = 0;
  param_3[0x9fd] = 0;
  FUN_000655f8(param_3);
  iVar13 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x3c6));
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar13);
  }
  lVar22 = FUN_0004be44();
  iVar13 = FUN_0004badc("HOSLAM_SAVE_OBS_INFO",1);
  if (iVar13 != 0) {
    FUN_0004d808(local_610);
    FUN_0004bec4(local_5f8);
    FUN_0002c208(&local_628,local_610,local_5f8);
    if (local_5f8[0] != auStack_5f0) {
      operator_delete(local_5f8[0]);
    }
    if (local_610[0] != auStack_608) {
      operator_delete(local_610[0]);
    }
    uVar5 = FUN_00029f14();
    local_5e0 = auStack_5d8;
    FUN_0005e850(&local_5e0,local_628,local_628 + local_624);
    if (0x7fffffffU - local_5dc < 4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&local_5e0,0x3daabc);
    FUN_001073d0(uVar5,&local_5e0,0);
    if (local_5e0 != auStack_5d8) {
      operator_delete(local_5e0);
    }
    local_5c8 = auStack_5c0;
    FUN_0005e850(&local_5c8,local_628,local_628 + local_624);
    if (0x7fffffffU - local_5c4 < 4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&local_5c8,0x3d0dc8);
    FUN_0014e624(&local_5c8,param_3 + 0x388,&local_634,&local_658);
    if (local_5c8 != auStack_5c0) {
      operator_delete(local_5c8);
    }
    if (local_628 != auStack_620) {
      operator_delete(local_628);
    }
  }
  if (param_6 == 0) {
    FUN_00089090(param_3,param_3 + 0x388,&local_634,&local_658,&local_64c,0);
  }
  else {
    FUN_0008c5a0(param_3,param_3 + 0x388,&local_634,&local_658,&local_64c,0);
  }
  FUN_0024f8a8(&local_628,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x38a7);
  poVar4 = (ostream *)FUN_0024ffcc(&local_628);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"get near obstacle t=",0x14);
  lVar23 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar23 - lVar22),(int)((ulonglong)(lVar23 - lVar22) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar4));
  FUN_0024ff84(&local_628);
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x3c6));
  bVar18 = local_648 - (int)local_64c >> 2 == 2;
  if (bVar18) {
    *param_4 = *local_64c;
    *param_5 = local_64c[1];
  }
  if (local_634 != (void *)0x0) {
    operator_delete(local_634);
  }
  if (local_64c != (float *)0x0) {
    operator_delete(local_64c);
  }
  if (local_658 != (void *)0x0) {
    operator_delete(local_658);
  }
  return bVar18;
}

