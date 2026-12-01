// rea decompile_all
// name: FUN_00241460
// address: 0x241460
// body: available
// range: 0x241460-0x241621 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24161a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24161e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002415bc) */

void FUN_00241460(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  ostream *poVar4;
  code *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
  undefined1 auStack_44 [8];
  void *local_3c [2];
  int local_34;
  pthread_mutex_t *local_30;
  char local_2c;
  int local_28;
  int *local_24;
  code *local_20;
  undefined1 *local_1c;
  
  local_34 = param_1 + 0x80;
  local_30 = (pthread_mutex_t *)(param_1 + 0xb0);
  local_2c = 0;
  iVar2 = pthread_mutex_lock(local_30);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_2c = '\x01';
  if (*(int *)(param_1 + 200) == 0) {
    pvVar3 = operator_new(0x10);
    pcVar5 = *(code **)(param_2 + 8);
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(pvVar3,param_2,2);
      uVar6 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)((int)pvVar3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)((int)pvVar3 + 8) = uVar6;
    }
    pvVar8 = *(void **)(param_1 + 200);
    *(void **)(param_1 + 200) = pvVar3;
    if (pvVar8 != (void *)0x0) {
      if (*(code **)((int)pvVar8 + 8) != (code *)0x0) {
        (**(code **)((int)pvVar8 + 8))(pvVar8,pvVar8,3);
      }
      operator_delete(pvVar8);
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
      local_1c = &LAB_002421c4_1;
      local_20 = FUN_002413d8 + 1;
      local_28 = param_1;
      FUN_0021cea4(*(int *)(param_1 + 0xd8),&local_28);
      if (local_20 != (code *)0x0) {
        (*local_20)(&local_28,&local_28,3);
      }
      pcVar5 = *(code **)(**(int **)(param_1 + 0x78) + 8);
      local_3c[0] = *(void **)(param_1 + 0xd8);
      *(undefined4 *)(param_1 + 0xd8) = 0;
      (*pcVar5)(&local_28,*(int **)(param_1 + 0x78),local_3c);
      if (local_24 != (int *)0x0) {
        piVar7 = local_24 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar2 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*local_24 + 0xc))();
        }
      }
      pvVar3 = local_3c[0];
      if (local_3c[0] != (void *)0x0) {
        FUN_0021cd58(local_3c[0]);
        operator_delete(pvVar3);
      }
      pvVar3 = operator_new(0x80);
      memset(pvVar3,0,0x80);
      *(int *)((int)pvVar3 + 0x28) = (int)pvVar3 + 0x20;
      *(int *)((int)pvVar3 + 0x2c) = (int)pvVar3 + 0x20;
      std::condition_variable::condition_variable((condition_variable *)((int)pvVar3 + 0x38));
      pvVar8 = *(void **)(param_1 + 0xd8);
      *(undefined4 *)((int)pvVar3 + 0x68) = 0;
      *(void **)(param_1 + 0xd8) = pvVar3;
      *(undefined4 *)((int)pvVar3 + 0x6c) = 0;
      *(undefined4 *)((int)pvVar3 + 0x70) = 0;
      *(undefined4 *)((int)pvVar3 + 0x74) = 0;
      *(undefined4 *)((int)pvVar3 + 0x78) = 0;
      *(undefined4 *)((int)pvVar3 + 0x7c) = 0;
      if (pvVar8 != (void *)0x0) {
        FUN_0021cd58(pvVar8);
        operator_delete(pvVar8);
      }
      std::condition_variable::notify_all();
      if (local_2c != '\0') {
        if (local_30 != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock(local_30);
        }
        return;
      }
      goto LAB_00241618;
    }
  }
  else {
    FUN_002524a8(auStack_44,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/constraints/constraint_builder_2d.cc"
                 ,0x95);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_44);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Check failed: when_done_ == nullptr ",0x24);
    FUN_002524ee(auStack_44);
  }
  FUN_002524a8(local_3c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/constraints/constraint_builder_2d.cc"
               ,0x99);
  poVar4 = (ostream *)FUN_0024ffcc(local_3c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar4,"Check failed: when_done_task_ != nullptr ",0x29);
  FUN_002524ee(local_3c);
LAB_00241618:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(1);
}

