// rea decompile_all
// name: FUN_00088498
// address: 0x88498
// body: available
// range: 0x88498-0x88637 inclusive
// range: 0x8865a-0x8865d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x88634 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8865a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000885ea) */
/* WARNING: Removing unreachable block (ram,0x00088628) */
/* WARNING: Removing unreachable block (ram,0x00088608) */
/* WARNING: Removing unreachable block (ram,0x00088612) */

undefined4 FUN_00088498(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int local_94;
  int local_90;
  int local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int aiStack_7c [2];
  int *local_74;
  int *local_70;
  int *local_6c;
  int local_68;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  piVar4 = aiStack_7c + 1;
  aiStack_7c[1] = 0;
  local_74 = (int *)0x0;
  local_64 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  local_58 = (void *)0x0;
  local_54 = 0;
  local_50 = 0;
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_68 = 0;
  local_70 = piVar4;
  local_6c = piVar4;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_64);
  if (*(code **)(*param_1 + 0xc4) == FUN_0005f1d0 + 1) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    local_8c = param_1[0x454];
    local_94 = param_1[0x452];
    local_90 = param_1[0x453];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  }
  else {
    (**(code **)(*param_1 + 0xc4))(param_1,&local_94);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3cc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (aiStack_7c != param_1 + 0x3a0) {
    local_80 = aiStack_7c;
    local_88 = local_74;
    local_84 = local_6c;
    if (local_74 == (int *)0x0) {
      local_84 = local_74;
    }
    else {
      piVar3 = (int *)local_6c[2];
      local_74[1] = 0;
      if (piVar3 != (int *)0x0) {
        local_84 = piVar3;
      }
    }
    local_74 = (int *)0x0;
    local_68 = 0;
    if (param_1[0x3a2] == 0) {
      local_70 = piVar4;
      local_6c = piVar4;
    }
    else {
      local_70 = piVar4;
      local_6c = piVar4;
      local_74 = (int *)FUN_00035d74(local_80,param_1[0x3a2],piVar4,&local_88);
      local_70 = local_74;
      while (local_6c = local_74, (int *)local_70[2] != (int *)0x0) {
        local_70 = (int *)local_70[2];
      }
      while ((int *)local_6c[3] != (int *)0x0) {
        local_6c = (int *)local_6c[3];
      }
      local_68 = param_1[0x3a5];
    }
    FUN_00032354(local_80,local_88);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
  uVar2 = FUN_000863d0(param_1,&local_64,&local_94,aiStack_7c,param_2,0);
  FUN_00032354(aiStack_7c,local_74);
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  return uVar2;
}

