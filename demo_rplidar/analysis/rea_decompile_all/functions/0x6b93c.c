// rea decompile_all
// name: FUN_0006b93c
// address: 0x6b93c
// body: available
// range: 0x6b93c-0x6bab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6bab0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006b93c(int param_1)

{
  int iVar1;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  void *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  void *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(char *)(param_1 + 0x1094) != '\0') {
    local_c0 = 0;
    uStack_bc = 0;
    local_b8 = 0;
    uStack_b4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    local_a0 = 0;
    uStack_9c = 0;
    local_98 = 0;
    uStack_94 = 0;
    local_90 = 0;
    uStack_8c = 0;
    local_88 = 0;
    uStack_84 = 0x3ff00000;
    local_74 = (void *)0x0;
    local_70 = 0;
    local_6c = 0;
    local_68 = (void *)0x0;
    local_64 = 0;
    local_60 = 0;
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf90));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    local_80 = *(undefined4 *)(param_1 + 0x1060);
    local_88 = *(undefined4 *)(param_1 + 0x1058);
    uStack_84 = *(undefined4 *)(param_1 + 0x105c);
    local_b8 = *(undefined4 *)(param_1 + 0x1028);
    uStack_b4 = *(undefined4 *)(param_1 + 0x102c);
    local_7c = *(undefined4 *)(param_1 + 0x1064);
    local_b0 = *(undefined4 *)(param_1 + 0x1030);
    uStack_ac = *(undefined4 *)(param_1 + 0x1034);
    local_78 = *(undefined4 *)(param_1 + 0x1068);
    local_a0 = *(undefined4 *)(param_1 + 0x1040);
    uStack_9c = *(undefined4 *)(param_1 + 0x1044);
    local_98 = *(undefined4 *)(param_1 + 0x1048);
    uStack_94 = *(undefined4 *)(param_1 + 0x104c);
    local_90 = *(undefined4 *)(param_1 + 0x1050);
    uStack_8c = *(undefined4 *)(param_1 + 0x1054);
    local_c0 = *(undefined4 *)(param_1 + 0x1020);
    uStack_bc = *(undefined4 *)(param_1 + 0x1024);
    FUN_0006b818(&local_74,param_1 + 0x106c);
    FUN_0006b818(&local_68,param_1 + 0x1078);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf90));
    local_3c = 0;
    iVar1 = FUN_000a10d8(&local_80,&local_c0,&local_3c);
    FUN_001f3894(local_3c);
    local_34 = 8;
    local_30 = 0xffffffff;
    local_38 = 0x400b;
    if (iVar1 != 0) {
      local_30 = 0;
      local_2c = local_3c;
    }
    FUN_00062d44(0x400b,&local_38,0x10);
    if (local_68 != (void *)0x0) {
      operator_delete(local_68);
    }
    if (local_74 != (void *)0x0) {
      operator_delete(local_74);
      return;
    }
  }
  return;
}

