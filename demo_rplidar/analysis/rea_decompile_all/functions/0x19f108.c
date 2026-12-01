// rea decompile_all
// name: FUN_0019f108
// address: 0x19f108
// body: available
// range: 0x19f108-0x19f2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19f2c0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019f15e) */
/* WARNING: Removing unreachable block (ram,0x0019f28e) */

void FUN_0019f108(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  uint in_fpscr;
  float fVar9;
  undefined4 local_40;
  int local_3c;
  float local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  byte *local_28;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x150);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_2 + 8);
  iVar7 = *(int *)(param_2 + 0xc);
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar4 = *(undefined4 *)(param_2 + 0x28);
    uVar5 = *(undefined4 *)(param_2 + 0x38);
    uVar6 = *(undefined4 *)(param_2 + 0x3c);
    *(int *)(param_1 + 0x38) = iVar1;
    *(int *)(param_1 + 0x3c) = iVar7;
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    *(undefined4 *)(param_1 + 0x50) = uVar5;
    *(undefined4 *)(param_1 + 0x54) = uVar6;
    *(byte **)(param_1 + 0x44) = param_2;
    *(undefined1 *)(param_1 + 0x48) = 1;
    pthread_mutex_unlock(__mutex);
    return;
  }
  fVar9 = *(float *)(param_2 + 0x28);
  local_38 = fVar9 - *(float *)(param_1 + 0x40);
  local_3c = VectorSignedToFloat(iVar7 - *(int *)(param_1 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
  local_40 = VectorSignedToFloat(iVar1 - *(int *)(param_1 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
  for (; local_38 < -3.1415927; local_38 = local_38 + 6.2831855) {
  }
  for (; 3.1415927 <= local_38; local_38 = local_38 - 6.2831855) {
  }
  local_30 = *(undefined4 *)(param_2 + 0x38);
  uStack_2c = *(undefined4 *)(param_2 + 0x3c);
  if ((int)((uint)*param_2 << 0x1a) < 0) {
    local_40 = 0;
  }
  iVar3 = (uint)*param_2 << 0x1b;
  bVar8 = iVar3 < 0;
  if (bVar8) {
    iVar3 = 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (bVar8) {
    local_3c = iVar3;
  }
  *(int *)(param_1 + 0x38) = iVar1;
  *(int *)(param_1 + 0x3c) = iVar7;
  *(float *)(param_1 + 0x40) = fVar9;
  local_28 = param_2;
  if (puVar2 == (undefined4 *)(*(int *)(param_1 + 0x24) + -0x20)) {
    FUN_0019eff8(param_1 + 4,&local_40);
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_40;
      puVar2[4] = local_30;
      puVar2[5] = uStack_2c;
      puVar2[6] = param_2;
      puVar2[1] = local_3c;
      puVar2[2] = local_38;
    }
    *(undefined4 **)(param_1 + 0x1c) = puVar2 + 8;
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    FUN_0019eda8(param_1);
  }
  if ((((*(char *)(param_1 + 0x141) == '\0') && (*(char *)(param_1 + 0x48) != '\0')) &&
      (*(char *)(param_1 + 0x140) != '\0')) && (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0xc))
     ) {
    bVar8 = *(uint *)(param_1 + 0x54) <= *(uint *)(param_1 + 0xb4);
    if (*(uint *)(param_1 + 0xb4) == *(uint *)(param_1 + 0x54)) {
      bVar8 = *(uint *)(param_1 + 0x50) <= *(uint *)(param_1 + 0xb0);
    }
    if (bVar8) {
      FUN_0019eb14(param_1);
    }
  }
  pthread_mutex_unlock(__mutex);
  return;
}

