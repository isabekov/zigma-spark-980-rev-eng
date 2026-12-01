// rea decompile_all
// name: FUN_000a880c
// address: 0xa880c
// body: available
// range: 0xa880c-0xa89df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa89dc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a880c(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  void *local_38;
  void *local_34;
  int local_30;
  void *local_2c;
  void *local_28;
  int local_24;
  
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_00480c40), iVar7 != 0)) {
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480cb1 = (undefined1)uVar4;
    DAT_00480c44 = uVar4;
    DAT_00480c48 = uVar4;
    DAT_00480c4c = uVar4;
    DAT_00480c50 = uVar4;
    DAT_00480c54 = uVar4;
    DAT_00480c58 = uVar4;
    DAT_00480c60 = uVar4;
    DAT_00480c64 = uVar4;
    DAT_00480c70 = uVar4;
    DAT_00480c78 = uVar4;
    DAT_00480c7c = uVar4;
    DAT_00480c88 = uVar4;
    DAT_00480c90 = uVar4;
    DAT_00480c94 = uVar4;
    DAT_00480ca0 = uVar4;
    DAT_00480cbc = uVar4;
    DAT_00480ccc = uVar4;
    DAT_00480cd4 = uVar4;
    DAT_00480cd8 = uVar4;
    DAT_00480cdc = uVar4;
    DAT_00480ce0 = uVar4;
    DAT_00480ce4 = uVar4;
    DAT_00480ce8 = uVar4;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar4;
    DAT_00480d04 = uVar4;
    DAT_00480d08 = uVar4;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  FUN_000a2d78(&DAT_00480c44);
  iVar7 = param_1[1];
  DAT_00480cac = *param_1;
  if (iVar7 != 0) {
    pvVar1 = (void *)param_1[5];
    local_38 = (void *)0x0;
    uVar6 = param_1[6] - (int)pvVar1;
    local_34 = (void *)0x0;
    local_30 = 0;
    uVar5 = ((int)uVar6 >> 2) * -0x33333333;
    iVar3 = 0;
    pvVar2 = (void *)0x0;
    uVar4 = uVar6;
    if (uVar5 != 0) {
      if (0xccccccc < uVar5) goto LAB_000a89dc;
      pvVar2 = operator_new(uVar6);
      pvVar1 = (void *)param_1[5];
      iVar7 = param_1[1];
      uVar4 = param_1[6] - (int)pvVar1;
      iVar3 = ((int)uVar4 >> 2) * -0x33333333;
    }
    local_30 = uVar6 + (int)pvVar2;
    local_38 = pvVar2;
    if (iVar3 != 0) {
      local_34 = pvVar2;
      memmove(pvVar2,pvVar1,uVar4);
    }
    local_34 = (void *)((int)pvVar2 + uVar4);
    FUN_000a7804(&DAT_00480c44,&local_38,iVar7);
    if (local_38 != (void *)0x0) {
      operator_delete(local_38);
    }
  }
  iVar7 = param_1[2];
  if (iVar7 != 0) {
    pvVar2 = (void *)param_1[8];
    local_2c = (void *)0x0;
    uVar5 = param_1[9] - (int)pvVar2;
    local_28 = (void *)0x0;
    local_24 = 0;
    uVar4 = ((int)uVar5 >> 2) * 0x38e38e39;
    if (uVar4 == 0) {
      iVar3 = 0;
      pvVar1 = (void *)0x0;
      __n = uVar5;
    }
    else {
      if (0x71c71c7 < uVar4) {
LAB_000a89dc:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(uVar5);
      pvVar2 = (void *)param_1[8];
      iVar7 = param_1[2];
      iVar3 = (param_1[9] - (int)pvVar2 >> 2) * 0x38e38e39;
      __n = param_1[9] - (int)pvVar2;
    }
    local_24 = uVar5 + (int)pvVar1;
    local_2c = pvVar1;
    if (iVar3 != 0) {
      local_28 = pvVar1;
      memmove(pvVar1,pvVar2,__n);
    }
    local_28 = (void *)(__n + (int)pvVar1);
    FUN_000a7f20(&DAT_00480c44,&local_2c,iVar7);
    if (local_2c != (void *)0x0) {
      operator_delete(local_2c);
      return 1;
    }
  }
  return 1;
}

