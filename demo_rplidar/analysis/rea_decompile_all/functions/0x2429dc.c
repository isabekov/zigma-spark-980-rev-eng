// rea decompile_all
// name: FUN_002429dc
// address: 0x2429dc
// body: available
// range: 0x2429dc-0x242b25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x242b22 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002429dc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined1 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  ostream *poVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_38 [12];
  
  iVar5 = *(int *)(param_3 + 0xc);
  if (iVar5 == 0) {
    FUN_002524a8(auStack_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/global_trajectory_builder.cc"
                 ,0x88);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_38);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"Check failed: local_trajectory_builder_ ",0x28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"Can\'t SetHintPose without local_trajectory_builder_ present.",0x3c);
    iVar1 = FUN_002524ee(auStack_38);
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(iVar5 + 0x534));
    if (iVar1 == 0) {
      uVar2 = *param_4;
      uVar4 = param_4[1];
      *(undefined1 *)(iVar5 + 0x49d) = param_5;
      *(undefined4 *)(iVar5 + 0x4a0) = uVar2;
      *(undefined4 *)(iVar5 + 0x4a4) = uVar4;
      uVar2 = param_4[3];
      *(undefined4 *)(iVar5 + 0x4a8) = param_4[2];
      *(undefined4 *)(iVar5 + 0x4ac) = uVar2;
      uVar2 = param_4[5];
      *(undefined4 *)(iVar5 + 0x4b0) = param_4[4];
      *(undefined4 *)(iVar5 + 0x4b4) = uVar2;
      uVar2 = param_4[9];
      *(undefined4 *)(iVar5 + 0x4c0) = param_4[8];
      *(undefined4 *)(iVar5 + 0x4c4) = uVar2;
      uVar2 = param_4[0xb];
      *(undefined4 *)(iVar5 + 0x4c8) = param_4[10];
      *(undefined4 *)(iVar5 + 0x4cc) = uVar2;
      uVar2 = param_4[0xd];
      *(undefined4 *)(iVar5 + 0x4d0) = param_4[0xc];
      *(undefined4 *)(iVar5 + 0x4d4) = uVar2;
      uVar2 = param_4[0xf];
      *(undefined4 *)(iVar5 + 0x4d8) = param_4[0xe];
      *(undefined4 *)(iVar5 + 0x4dc) = uVar2;
      *(undefined1 *)(iVar5 + 0x4e0) = 1;
      if (param_6 != (undefined4 *)0x0) {
        uVar2 = *param_6;
        uVar4 = param_6[1];
        *(undefined1 *)(iVar5 + 0x530) = 1;
        *(undefined4 *)(iVar5 + 0x4f0) = uVar2;
        *(undefined4 *)(iVar5 + 0x4f4) = uVar4;
        uVar2 = param_6[3];
        *(undefined4 *)(iVar5 + 0x4f8) = param_6[2];
        *(undefined4 *)(iVar5 + 0x4fc) = uVar2;
        uVar2 = param_6[5];
        *(undefined4 *)(iVar5 + 0x500) = param_6[4];
        *(undefined4 *)(iVar5 + 0x504) = uVar2;
        uVar2 = param_6[9];
        *(undefined4 *)(iVar5 + 0x510) = param_6[8];
        *(undefined4 *)(iVar5 + 0x514) = uVar2;
        uVar2 = param_6[0xb];
        *(undefined4 *)(iVar5 + 0x518) = param_6[10];
        *(undefined4 *)(iVar5 + 0x51c) = uVar2;
        uVar2 = param_6[0xd];
        *(undefined4 *)(iVar5 + 0x520) = param_6[0xc];
        *(undefined4 *)(iVar5 + 0x524) = uVar2;
        uVar2 = param_6[0xf];
        *(undefined4 *)(iVar5 + 0x528) = param_6[0xe];
        *(undefined4 *)(iVar5 + 0x52c) = uVar2;
      }
      *(undefined4 *)(iVar5 + 0x550) = param_1;
      *(undefined4 *)(iVar5 + 0x54c) = param_2;
      pthread_mutex_unlock((pthread_mutex_t *)(iVar5 + 0x534));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar1);
}

