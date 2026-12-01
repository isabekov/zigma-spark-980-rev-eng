// rea decompile_all
// name: FUN_0024246c
// address: 0x24246c
// body: available
// range: 0x24246c-0x242733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x242730 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024246c(int param_1)

{
  int iVar1;
  void *pvVar2;
  ostream *poVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb0));
  if (iVar1 == 0) {
    local_40 = FUN_0021cb44(*(undefined4 *)(param_1 + 0xd4));
    local_30 = 0;
    if ((local_40 != 0) &&
       (local_44 = FUN_00201608(&local_40,&local_30,
                                "finish_node_task_->GetState() == common::Task::NEW"), local_44 != 0
       )) {
      piVar5 = &local_44;
      uVar4 = 0x44;
      goto LAB_00242688;
    }
    local_40 = FUN_0021cb44(*(undefined4 *)(param_1 + 0xd8));
    local_30 = 0;
    if (local_40 != 0) goto LAB_0024269a;
    do {
      local_30 = 0;
      local_40 = (*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf8) >> 2) +
                 ((*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0xf0) >> 2) + -1) * 0x80 +
                 (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe4) >> 2);
      if ((local_40 == 0) ||
         (local_44 = FUN_000321e4(&local_40,&local_30,"constraints_.size() == 0"), local_44 == 0)) {
        local_48 = *(int *)(param_1 + 0xcc);
        local_44 = *(int *)(param_1 + 0xd0);
        if (local_48 == local_44) goto LAB_00242502;
      }
      else {
        FUN_002524ca(&local_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/constraints/constraint_builder_2d.cc"
                     ,0x46,&local_44);
        poVar3 = (ostream *)FUN_0024ffcc(&local_30);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"WhenDone() was not called",0x19);
        FUN_002524ee(&local_30);
      }
      local_40 = FUN_001fd244(&local_48,&local_44,"num_started_nodes_ == num_finished_nodes_");
      if (local_40 == 0) goto LAB_00242502;
      piVar5 = &local_40;
      uVar4 = 0x47;
LAB_00242688:
      while( true ) {
        FUN_002524ca(&local_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/constraints/constraint_builder_2d.cc"
                     ,uVar4,piVar5);
        FUN_0024ffcc(&local_30);
        FUN_002524ee(&local_30);
LAB_0024269a:
        local_44 = FUN_00201608(&local_40,&local_30,
                                "when_done_task_->GetState() == common::Task::NEW");
        if (local_44 == 0) break;
        piVar5 = &local_44;
        uVar4 = 0x45;
      }
    } while( true );
  }
LAB_00242730:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar1);
LAB_00242502:
  if (*(int *)(param_1 + 200) == 0) {
    std::condition_variable::notify_all();
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb0));
    if (*(void **)(param_1 + 0x2e8) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x2e8));
    }
    FUN_00236bc0(param_1 + 0x138);
    FUN_00248f44(param_1 + 0x120);
    FUN_0024167c(param_1 + 0x104,*(undefined4 *)(param_1 + 0x10c));
    local_40 = *(int *)(param_1 + 0xe4);
    local_38 = *(undefined4 *)(param_1 + 0xec);
    local_3c = *(undefined4 *)(param_1 + 0xe8);
    local_34 = *(undefined4 *)(param_1 + 0xf0);
    local_30 = *(undefined4 *)(param_1 + 0xf4);
    local_2c = *(undefined4 *)(param_1 + 0xf8);
    local_28 = *(undefined4 *)(param_1 + 0xfc);
    local_24 = *(undefined4 *)(param_1 + 0x100);
    FUN_00241d5c(param_1 + 0xdc,&local_40,&local_30);
    pvVar2 = *(void **)(param_1 + 0xdc);
    if (pvVar2 != (void *)0x0) {
      puVar6 = *(undefined4 **)(param_1 + 0xf0);
      puVar9 = (undefined4 *)(*(int *)(param_1 + 0x100) + 4);
      if (puVar6 < puVar9) {
        puVar10 = (undefined4 *)(*(int *)(param_1 + 0x100) + -0x18);
        puVar8 = puVar6 + 1;
        if (puVar9 < &DAT_0000001c || puVar10 <= puVar8) goto LAB_0024260e;
        do {
          puVar7 = puVar6 + 8;
          HintPreloadData(puVar6 + 0xe);
          operator_delete((void *)*puVar6);
          operator_delete((void *)puVar6[1]);
          operator_delete((void *)puVar6[2]);
          operator_delete((void *)puVar6[3]);
          operator_delete((void *)puVar6[4]);
          operator_delete((void *)puVar6[5]);
          operator_delete((void *)puVar6[6]);
          operator_delete((void *)puVar6[7]);
          puVar8 = puVar6 + 9;
          puVar6 = puVar7;
        } while (puVar8 < puVar10);
        operator_delete((void *)*puVar7);
        puVar6 = puVar8;
        while (puVar6 < puVar9) {
          puVar8 = puVar6 + 1;
LAB_0024260e:
          operator_delete((void *)*puVar6);
          puVar6 = puVar8;
        }
        pvVar2 = *(void **)(param_1 + 0xdc);
      }
      operator_delete(pvVar2);
    }
    pvVar2 = *(void **)(param_1 + 0xd8);
    if (pvVar2 != (void *)0x0) {
      FUN_0021cd58(pvVar2);
      operator_delete(pvVar2);
    }
    pvVar2 = *(void **)(param_1 + 0xd4);
    if (pvVar2 != (void *)0x0) {
      FUN_0021cd58(pvVar2);
      operator_delete(pvVar2);
    }
    pvVar2 = *(void **)(param_1 + 200);
    if (pvVar2 != (void *)0x0) {
      if (*(code **)((int)pvVar2 + 8) != (code *)0x0) {
        (**(code **)((int)pvVar2 + 8))(pvVar2,pvVar2,3);
      }
      operator_delete(pvVar2);
    }
    std::condition_variable::~condition_variable((condition_variable *)(param_1 + 0x80));
    return param_1;
  }
  FUN_002524a8(&local_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/constraints/constraint_builder_2d.cc"
               ,0x48);
  poVar3 = (ostream *)FUN_0024ffcc(&local_30);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar3,"Check failed: when_done_ == nullptr ",0x24);
  iVar1 = FUN_002524ee(&local_30);
  goto LAB_00242730;
}

