// rea decompile_all
// name: FUN_0007af7c
// address: 0x7af7c
// body: available
// range: 0x7af7c-0x7b0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7b0c4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7b0c8 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0007b0a6) */
/* WARNING: Removing unreachable block (ram,0x0007b0ae) */

undefined4 FUN_0007af7c(int param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_34;
  float local_30;
  float local_2c [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf48));
  if (iVar1 != 0) {
LAB_0007b0c4:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(param_2 + 2);
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(uint *)(param_1 + 0xe68) = (uint)*param_2;
  *(undefined4 *)(param_1 + 0xe6c) = uVar2;
  *(undefined4 *)(param_1 + 0xe70) = uVar3;
  *(uint *)(param_1 + 0xe74) = (uint)(byte)param_2[6];
  *(uint *)(param_1 + 0xe78) = (uint)*(byte *)((int)param_2 + 0xd);
  *(bool *)(param_1 + 0xe7c) = (char)param_2[7] != '\0';
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf48));
  if (*(int *)(param_1 + 0x1c7c) != 0) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
    if (iVar1 != 0) goto LAB_0007b0c4;
    fVar6 = *(float *)(param_1 + 0x1148);
    uVar2 = *(undefined4 *)(param_1 + 0x114c);
    fVar5 = *(float *)(param_1 + 0x1150);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
    iVar1 = *(int *)(param_1 + 0x1c7c);
    fVar5 = (fVar5 - 1.5707964) + 3.1415927;
    if (6.2831855 < fVar5) {
      fVar4 = floorf(fVar5 / 6.2831855);
      fVar5 = fVar5 - fVar4 * 6.2831855;
    }
    else if (fVar5 < 0.0) {
      fVar4 = floorf(-fVar5 / 6.2831855);
      fVar5 = fVar5 + (fVar4 + 1.0) * 6.2831855;
    }
    local_2c[0] = fVar5 - 3.1415927;
    local_34 = uVar2;
    local_30 = -fVar6;
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(param_1 + 0x1c80))(param_1 + 0x1c74,&local_34,&local_30,local_2c,param_1 + 0xe68);
  }
  FUN_000647f8(param_1,param_1 + 0xe68);
  FUN_0007a8f8(param_1,param_1 + 0xe68);
  return 0;
}

