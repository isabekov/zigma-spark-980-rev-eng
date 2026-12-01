// rea decompile_all
// name: FUN_001759c8
// address: 0x1759c8
// body: available
// range: 0x7cfb0-0x7d143 inclusive
// range: 0x1759c8-0x175a1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7d140 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001759c8(void)

{
  undefined4 *puVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  float local_cc;
  float local_c8;
  undefined1 auStack_c4 [8];
  undefined1 *local_bc;
  int local_b8;
  undefined1 auStack_b4 [16];
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_0047e434), iVar3 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  local_6c = (void *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_74 = 0;
  local_70 = 0;
  local_8c = 0xffffffff;
  local_88 = 0xffffffff;
  FUN_0004b88c(&local_bc);
  if (0x14 < 0x7fffffffU - local_b8) {
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_bc,0x3d08a4);
    puVar4 = puVar1 + 2;
    local_a4 = (undefined4 *)*puVar1;
    if (local_a4 == puVar4) {
      local_9c = *puVar4;
      uStack_98 = puVar1[3];
      uStack_94 = puVar1[4];
      uStack_90 = puVar1[5];
      local_a4 = &local_9c;
    }
    else {
      local_9c = puVar1[2];
    }
    local_a0 = puVar1[1];
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar4;
    FUN_0014f474(&local_a4,&local_6c,auStack_dc,auStack_d4,&local_8c,&local_cc);
    if (local_a4 != &local_9c) {
      operator_delete(local_a4);
    }
    if (local_bc != auStack_b4) {
      operator_delete(local_bc);
    }
    FUN_0007c688(&DAT_0047e440,&local_6c,auStack_dc,auStack_d4,&local_8c,&local_cc);
    if ((ABS(local_cc - 1.89094) < 1e-05) && (ABS(local_c8 - 1.6) < 1e-05)) {
      FUN_0024f8a8(&local_a4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x29d2
                  );
      poVar2 = (ostream *)FUN_0024ffcc(&local_a4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"RunOpenEnterTest OK",0x13);
      FUN_0024ff84(&local_a4);
      if (local_54 != (void *)0x0) {
        operator_delete(local_54);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      return;
    }
    FUN_002524a8(auStack_c4,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x29d0);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_c4);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,
               "Assert failed: std::abs(enter.x - 1.89094f) < 0.00001f && std::abs(enter.y - 1.6f) < 0.00001f"
               ,0x5d);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," oep_1_simple_case fail",0x17);
    FUN_002524ee(auStack_c4);
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}

