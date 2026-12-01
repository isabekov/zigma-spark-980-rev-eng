// rea decompile_all
// name: FUN_0020092c
// address: 0x20092c
// body: available
// range: 0x20092c-0x200b59 inclusive
// range: 0x200b94-0x200b97 inclusive
// range: 0x200bc4-0x200bd9 inclusive
// range: 0x200c10-0x200c13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x200b94 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x200bce to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x200c10 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0020092c(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  void *pvVar11;
  uint local_48;
  int *local_38;
  condition_variable *local_34;
  pthread_mutex_t *local_30;
  char local_2c;
  
  *param_1 = &PTR_FUN_00200c44_1_00464974;
  std::condition_variable::condition_variable((condition_variable *)(param_1 + 2));
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0x19] = 8;
  pvVar1 = operator_new(0x20);
  param_1[0x18] = pvVar1;
  uVar10 = param_1[0x19] - 1 >> 1;
  pvVar11 = (void *)((int)pvVar1 + uVar10 * 4);
  pvVar2 = operator_new(0x200);
  *(void **)((int)pvVar1 + uVar10 * 4) = pvVar2;
  param_1[0x1c] = (int)pvVar2 + 0x200;
  param_1[0x20] = (int)pvVar2 + 0x200;
  param_1[0x1b] = pvVar2;
  param_1[0x1f] = pvVar2;
  param_1[0x1a] = pvVar2;
  param_1[0x1e] = pvVar2;
  param_1[0x1d] = pvVar11;
  param_1[0x21] = pvVar11;
  param_1[0x26] = 0x3f800000;
  param_1[0x22] = param_1 + 0x28;
  param_1[0x23] = 1;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  local_2c = 0;
  local_34 = (condition_variable *)(param_1 + 2);
  local_30 = (pthread_mutex_t *)(param_1 + 0xe);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xe));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  local_2c = '\x01';
  if (param_2 != 0) {
    iVar3 = 0;
    piVar9 = (int *)param_1[0x16];
    do {
      while (piVar9 != (int *)param_1[0x17]) {
        iVar7 = 0;
        if (piVar9 != (int *)0x0) {
          *piVar9 = 0;
          local_38 = operator_new(8);
          *local_38 = (int)&DAT_00462750;
          local_38[1] = (int)param_1;
          std::thread::_M_start_thread(piVar9,&local_38,pthread_create);
          if (local_38 != (int *)0x0) {
            (**(code **)(*local_38 + 4))();
          }
          iVar7 = param_1[0x16];
        }
        iVar3 = iVar3 + 1;
        piVar9 = (int *)(iVar7 + 4);
        param_1[0x16] = piVar9;
        if (param_2 == iVar3) goto LAB_00200b2a;
      }
      piVar4 = (int *)param_1[0x15];
      iVar7 = (int)piVar9 - (int)piVar4;
      local_48 = iVar7 >> 2;
      if (local_48 == 0) {
        local_48 = 4;
LAB_00200a8c:
        piVar5 = operator_new(local_48);
        piVar9 = (int *)param_1[0x16];
        piVar4 = (int *)param_1[0x15];
        iVar7 = (int)piVar9 - (int)piVar4;
      }
      else {
        if ((CARRY4(local_48,local_48)) || (0x3fffffff < local_48 * 2)) {
          local_48 = 0xfffffffc;
          goto LAB_00200a8c;
        }
        if (local_48 * 2 != 0) {
          local_48 = local_48 << 3;
          goto LAB_00200a8c;
        }
        piVar5 = (int *)0x0;
        local_48 = 0;
      }
      if ((int)piVar5 + iVar7 != 0) {
        *(undefined4 *)((int)piVar5 + iVar7) = 0;
        local_38 = operator_new(8);
        *local_38 = (int)&DAT_00462750;
        local_38[1] = (int)param_1;
        std::thread::_M_start_thread((int)piVar5 + iVar7,&local_38,pthread_create);
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))();
        }
        piVar4 = (int *)param_1[0x15];
        piVar9 = (int *)param_1[0x16];
      }
      if (piVar9 == piVar4) {
        iVar7 = 4;
      }
      else {
        piVar6 = piVar4;
        piVar8 = piVar5;
        do {
          if (piVar8 != (int *)0x0) {
            *piVar8 = 0;
            *piVar8 = *piVar6;
            *piVar6 = 0;
          }
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        } while (piVar9 != piVar6);
        iVar7 = (int)piVar9 + (4 - (int)piVar4);
        if (*piVar4 != 0) {
LAB_00200b94:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        piVar9 = piVar4;
        while (piVar9 = piVar9 + 1, piVar6 != piVar9) {
          if (*piVar9 != 0) goto LAB_00200b94;
        }
      }
      piVar9 = (int *)(iVar7 + (int)piVar5);
      if (piVar4 != (int *)0x0) {
        operator_delete(piVar4);
      }
      iVar3 = iVar3 + 1;
      param_1[0x15] = piVar5;
      param_1[0x16] = piVar9;
      param_1[0x17] = local_48 + (int)piVar5;
    } while (param_2 != iVar3);
  }
LAB_00200b2a:
  std::condition_variable::notify_all();
  if (local_2c == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_30 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_30);
  }
  return param_1;
}

