// rea decompile_all
// name: FUN_00175b98
// address: 0x175b98
// body: available
// range: 0x832f0-0x8355f inclusive
// range: 0x83588-0x8358f inclusive
// range: 0x175b98-0x175beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8355c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8358c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00175b98(void)

{
  undefined4 *puVar1;
  ostream *poVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  void *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 *local_b4;
  int local_b0;
  undefined1 auStack_ac [16];
  undefined1 *local_9c;
  int local_98;
  undefined1 auStack_94 [16];
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_0047e434), iVar3 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_cc = (void *)0x0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = (float *)0x0;
  local_bc = 0;
  local_b8 = 0;
  FUN_0004b88c(&local_b4);
  if (0x7fffffffU - local_b0 < 0x1c) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_b4,0x3d0a24);
  puVar5 = puVar1 + 2;
  local_84 = (undefined4 *)*puVar1;
  if (local_84 == puVar5) {
    local_7c = *puVar5;
    uStack_78 = puVar1[3];
    uStack_74 = puVar1[4];
    uStack_70 = puVar1[5];
    local_84 = &local_7c;
  }
  else {
    local_7c = puVar1[2];
  }
  local_80 = puVar1[1];
  *puVar1 = puVar5;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_0014fc18(&local_84,&local_6c,&local_cc);
  if (local_84 != &local_7c) {
    operator_delete(local_84);
  }
  if (local_b4 != auStack_ac) {
    operator_delete(local_b4);
  }
  FUN_00082968(&DAT_0047e440,&local_6c,&local_cc,&local_c0);
  if ((ABS(*local_c0 - 2.0) < 1e-05) && (ABS(local_c0[1] - 0.25) < 1e-05)) {
    FUN_0004b88c(&local_9c);
    if (0x7fffffffU - local_98 < 0x12) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_9c,0x3d0abc);
    puVar5 = puVar1 + 2;
    local_84 = (undefined4 *)*puVar1;
    if (local_84 == puVar5) {
      local_7c = *puVar5;
      uStack_78 = puVar1[3];
      uStack_74 = puVar1[4];
      uStack_70 = puVar1[5];
      local_84 = &local_7c;
    }
    else {
      local_7c = puVar1[2];
    }
    local_80 = puVar1[1];
    *puVar1 = puVar5;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    FUN_0014fc18(&local_84,&local_6c,&local_cc);
    if (local_84 != &local_7c) {
      operator_delete(local_84);
    }
    if (local_9c != auStack_94) {
      operator_delete(local_9c);
    }
    FUN_00082968(&DAT_0047e440,&local_6c,&local_cc,&local_c0);
    if ((ABS(*local_c0 - 2.4) < 1e-05) && (ABS(local_c0[1] + 0.9) < 1e-05)) {
      FUN_0024f8a8(&local_84,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x29c7
                  );
      poVar2 = (ostream *)FUN_0024ffcc(&local_84);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"RunCenterFreeTest OK",0x14);
      FUN_0024ff84(&local_84);
      if (local_c0 != (float *)0x0) {
        operator_delete(local_c0);
      }
      if (local_cc != (void *)0x0) {
        operator_delete(local_cc);
      }
      FUN_0002aa44(&local_6c);
      return;
    }
    do {
      puVar4 = auStack_d4;
      FUN_002524a8(puVar4,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                   ,0x29c5);
      poVar2 = (ostream *)FUN_0024ffcc(puVar4);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,
                 "Assert failed: std::abs(pos[0] - 2.4f) < 0.00001 && std::abs(pos[1] - (-0.9f)) < 0.00001"
                 ,0x58);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"cfr_2_info_obs fail",0x13);
LAB_00083522:
      FUN_002524ee(puVar4);
    } while( true );
  }
  puVar4 = auStack_dc;
  FUN_002524a8(puVar4,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x29c1);
  poVar2 = (ostream *)FUN_0024ffcc(puVar4);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,
             "Assert failed: std::abs(pos[0] - 2.f) < 0.00001 && std::abs(pos[1] - 0.25) < 0.00001",
             0x54);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"cfr_1_virtual_wall_block fail",0x1d);
  goto LAB_00083522;
}

