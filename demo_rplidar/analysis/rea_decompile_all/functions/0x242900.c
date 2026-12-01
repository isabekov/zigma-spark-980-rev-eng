// rea decompile_all
// name: FUN_00242900
// address: 0x242900
// body: available
// range: 0x242900-0x2429c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2429c0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00242900(int param_1,undefined4 *param_2)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [12];
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    FUN_002524a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/global_trajectory_builder.cc"
                 ,0x81);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Check failed: local_trajectory_builder_ ",0x28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Can\'t SetInitPose without local_trajectory_builder_ present.",0x3c);
    iVar1 = FUN_002524ee(auStack_28);
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(iVar3 + 0x484));
    if (iVar1 == 0) {
      uVar4 = param_2[1];
      *(undefined4 *)(iVar3 + 0x440) = *param_2;
      *(undefined4 *)(iVar3 + 0x444) = uVar4;
      uVar4 = param_2[3];
      *(undefined4 *)(iVar3 + 0x448) = param_2[2];
      *(undefined4 *)(iVar3 + 0x44c) = uVar4;
      uVar4 = param_2[5];
      *(undefined4 *)(iVar3 + 0x450) = param_2[4];
      *(undefined4 *)(iVar3 + 0x454) = uVar4;
      uVar4 = param_2[9];
      *(undefined4 *)(iVar3 + 0x460) = param_2[8];
      *(undefined4 *)(iVar3 + 0x464) = uVar4;
      uVar4 = param_2[0xb];
      *(undefined4 *)(iVar3 + 0x468) = param_2[10];
      *(undefined4 *)(iVar3 + 0x46c) = uVar4;
      uVar4 = param_2[0xd];
      *(undefined4 *)(iVar3 + 0x470) = param_2[0xc];
      *(undefined4 *)(iVar3 + 0x474) = uVar4;
      uVar4 = param_2[0xf];
      *(undefined4 *)(iVar3 + 0x478) = param_2[0xe];
      *(undefined4 *)(iVar3 + 0x47c) = uVar4;
      *(undefined1 *)(iVar3 + 0x480) = 1;
      pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x484));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar1);
}

