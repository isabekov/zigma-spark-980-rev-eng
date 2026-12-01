// rea decompile_all
// name: FUN_0007e83c
// address: 0x7e83c
// body: available
// range: 0x7e83c-0x7e9a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7e9a6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007e83c(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_000cbe38(&local_64,param_1 + 0xe20);
  pvVar2 = (void *)*param_2;
  param_2[1] = local_60;
  param_2[2] = local_5c;
  *param_2 = local_64;
  local_64 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_2[3];
  param_2[4] = local_54;
  param_2[5] = local_50;
  param_2[3] = local_58;
  local_58 = (void *)0x0;
  local_54 = 0;
  local_50 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_2[6];
  param_2[7] = local_48;
  param_2[6] = local_4c;
  local_4c = (void *)0x0;
  param_2[8] = local_44;
  local_48 = 0;
  local_44 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  uVar4 = param_2[10];
  uVar8 = param_2[9];
  uVar5 = param_2[0xc];
  param_2[10] = local_3c;
  uVar3 = param_2[0xd];
  param_2[9] = local_40;
  param_2[0xd] = local_30;
  uVar9 = param_2[0xb];
  param_2[0xb] = local_38;
  uVar6 = param_2[0xe];
  param_2[0xc] = local_34;
  param_2[0xe] = local_2c;
  param_2[0xf] = local_28;
  param_2[0x10] = local_24;
  local_40 = uVar8;
  local_3c = uVar4;
  local_38 = uVar9;
  local_34 = uVar5;
  local_30 = uVar3;
  local_2c = uVar6;
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  uVar3 = *(undefined4 *)(param_1 + 0xeb0);
  uVar4 = *(undefined4 *)(param_1 + 0xeb4);
  uVar5 = *(undefined4 *)(param_1 + 0xeb8);
  uVar6 = *(undefined4 *)(param_1 + 0xebc);
  *(undefined1 *)(param_2 + 0x11) = *(undefined1 *)(param_1 + 0xe64);
  uVar9 = *(undefined4 *)(param_1 + 0xfa8);
  uVar7 = *(undefined4 *)(param_1 + 0x1098);
  param_2[0x13] = *(undefined4 *)(param_1 + 0xfac);
  uVar8 = *(undefined4 *)(param_1 + 0xeac);
  param_2[0x12] = uVar9;
  uVar9 = *(undefined4 *)(param_1 + 0x109c);
  param_2[0x14] = uVar8;
  param_2[0x15] = uVar3;
  param_2[0x16] = uVar4;
  param_2[0x17] = uVar5;
  param_2[0x18] = uVar6;
  uVar3 = *(undefined4 *)(param_1 + 0xec4);
  uVar4 = *(undefined4 *)(param_1 + 0xec8);
  uVar5 = *(undefined4 *)(param_1 + 0xecc);
  uVar8 = *(undefined4 *)(param_1 + 0x10a0);
  uVar6 = *(undefined4 *)(param_1 + 0x1f68);
  param_2[0x19] = *(undefined4 *)(param_1 + 0xec0);
  param_2[0x1a] = uVar3;
  param_2[0x1b] = uVar4;
  param_2[0x1c] = uVar5;
  param_2[0x1d] = uVar7;
  param_2[0x1e] = uVar9;
  param_2[0x1f] = uVar8;
  param_2[0x20] = uVar6;
  FUN_0007e7bc(param_2 + 0x22,param_1 + 0x1fa4);
  param_2[0x21] = *(undefined4 *)(param_1 + 0x1f6c);
  return;
}

