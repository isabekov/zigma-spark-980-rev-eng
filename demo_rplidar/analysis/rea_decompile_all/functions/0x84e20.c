// rea decompile_all
// name: FUN_00084e20
// address: 0x84e20
// body: available
// range: 0x84e20-0x84fad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x84faa to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00084f3a) */
/* WARNING: Removing unreachable block (ram,0x00084f4e) */

undefined4 FUN_00084e20(int param_1,undefined4 param_2)

{
  int iVar1;
  string *psVar2;
  ostream *poVar3;
  pthread_mutex_t *__mutex;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [16];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xf18);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0xe54) == 0) && (*(int *)(param_1 + 0xe58) == 0)) {
      FUN_0024f8a8(local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2c0f
                  );
      poVar3 = (ostream *)FUN_0024ffcc(local_40);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar3,"is_robot_trapped, map invalid",0x1d);
      FUN_0024ff84(local_40);
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
    if (iVar1 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x1148);
      uVar4 = *(undefined4 *)(param_1 + 0x114c);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
      iVar1 = FUN_0004badc("HOSLAM_SAVE_TRAPPED_INFO",1);
      if (iVar1 != 0) {
        iVar1 = pthread_mutex_lock(__mutex);
        if (iVar1 != 0) goto LAB_00084faa;
        FUN_0004d808(local_88);
        FUN_0004bec4(local_70);
        FUN_0002c208(local_58,local_88,local_70);
        psVar2 = (string *)std::__cxx11::string::append((char *)local_58);
        std::__cxx11::string::string((string *)local_40,psVar2);
        FUN_0014eb24(uVar5,uVar4,(string *)local_40,param_1 + 0xe20);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        if (local_58[0] != auStack_50) {
          operator_delete(local_58[0]);
        }
        if (local_70[0] != auStack_68) {
          operator_delete(local_70[0]);
        }
        if (local_88[0] != auStack_80) {
          operator_delete(local_88[0]);
        }
        pthread_mutex_unlock(__mutex);
      }
      uVar4 = FUN_00084444(uVar5,uVar4,param_1,param_1 + 0xe20,__mutex,param_2);
      return uVar4;
    }
  }
LAB_00084faa:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar1);
}

