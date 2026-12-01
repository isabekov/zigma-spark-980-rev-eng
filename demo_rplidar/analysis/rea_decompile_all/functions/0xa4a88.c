// rea decompile_all
// name: FUN_000a4a88
// address: 0xa4a88
// body: available
// range: 0xa4a88-0xa4c81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa4c7e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a4a88(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  void *__src;
  uint uVar2;
  void *__n;
  void *__src_00;
  void *pvVar3;
  void *__src_01;
  size_t __n_00;
  size_t __n_01;
  void *local_34;
  
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00480c40), iVar1 != 0)) {
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480cb1 = (undefined1)uVar2;
    DAT_00480c44 = uVar2;
    DAT_00480c48 = uVar2;
    DAT_00480c4c = uVar2;
    DAT_00480c50 = uVar2;
    DAT_00480c54 = uVar2;
    DAT_00480c58 = uVar2;
    DAT_00480c60 = uVar2;
    DAT_00480c64 = uVar2;
    DAT_00480c70 = uVar2;
    DAT_00480c78 = uVar2;
    DAT_00480c7c = uVar2;
    DAT_00480c88 = uVar2;
    DAT_00480c90 = uVar2;
    DAT_00480c94 = uVar2;
    DAT_00480ca0 = uVar2;
    DAT_00480cbc = uVar2;
    DAT_00480ccc = uVar2;
    DAT_00480cd4 = uVar2;
    DAT_00480cd8 = uVar2;
    DAT_00480cdc = uVar2;
    DAT_00480ce0 = uVar2;
    DAT_00480ce4 = uVar2;
    DAT_00480ce8 = uVar2;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar2;
    DAT_00480d04 = uVar2;
    DAT_00480d08 = uVar2;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  __src_00 = *(void **)(param_3 + 0x14);
  *(void **)(param_3 + 0x18) = __src_00;
  __src_01 = (void *)*param_1;
  if (__src_01 == (void *)param_1[1]) {
    *(undefined4 *)(param_3 + 4) = 0;
    return;
  }
  __n = (void *)((int)param_1[1] - (int)__src_01);
  uVar2 = ((int)__n >> 2) * -0x33333333;
  if (uVar2 <= (uint)((*(int *)(param_3 + 0x1c) - (int)__src_00 >> 2) * -0x33333333)) {
    pvVar3 = __src_00;
    if (uVar2 != 0) {
      memmove(__src_00,__src_01,(size_t)__n);
      pvVar3 = *(void **)(param_3 + 0x18);
      __src_00 = *(void **)(param_3 + 0x14);
    }
    *(int *)(param_3 + 0x18) = (int)__n + (int)pvVar3;
    *(int *)(param_3 + 4) = (((int)__n + (int)pvVar3) - (int)__src_00 >> 2) * -0x33333333;
    return;
  }
  if (0xccccccc < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar2 == 0) {
    __n_01 = 0;
    pvVar3 = (void *)0x0;
    __src = __src_00;
    local_34 = __n;
  }
  else {
    pvVar3 = operator_new((uint)__n);
    __src = *(void **)(param_3 + 0x14);
    __n_00 = (int)__src_00 - (int)__src;
    if (((int)__n_00 >> 2) * -0x33333333 == 0) {
      __n_01 = *(int *)(param_3 + 0x18) - (int)__src_00;
    }
    else {
      memmove(pvVar3,__src,__n_00);
      __n_01 = *(int *)(param_3 + 0x18) - (int)__src_00;
    }
    local_34 = (void *)((int)pvVar3 + __n_00);
    if (uVar2 != 0) {
      memmove(local_34,__src_01,(size_t)__n);
    }
    local_34 = (void *)((int)local_34 + (int)__n);
    if (((int)__n_01 >> 2) * -0x33333333 != 0) {
      memmove(local_34,__src_00,__n_01);
    }
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(int *)(param_3 + 0x1c) = (int)__n + (int)pvVar3;
  *(void **)(param_3 + 0x14) = pvVar3;
  *(size_t *)(param_3 + 0x18) = (int)local_34 + __n_01;
  *(int *)(param_3 + 4) = ((int)(((int)local_34 + __n_01) - (int)pvVar3) >> 2) * -0x33333333;
  return;
}

