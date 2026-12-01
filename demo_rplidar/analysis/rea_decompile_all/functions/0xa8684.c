// rea decompile_all
// name: FUN_000a8684
// address: 0xa8684
// body: available
// range: 0xa8140-0xa82f7 inclusive
// range: 0xa830c-0xa830f inclusive
// range: 0xa8684-0xa87f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa82f4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa830c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a8684(char *param_1)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  void *local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  
  DataMemoryBarrier(0x1b);
  uVar8 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00480c40), iVar6 != 0)) {
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480cb1 = (undefined1)uVar8;
    DAT_00480c44 = uVar8;
    DAT_00480c48 = uVar8;
    DAT_00480c4c = uVar8;
    DAT_00480c50 = uVar8;
    DAT_00480c54 = uVar8;
    DAT_00480c58 = uVar8;
    DAT_00480c60 = uVar8;
    DAT_00480c64 = uVar8;
    DAT_00480c70 = uVar8;
    DAT_00480c78 = uVar8;
    DAT_00480c7c = uVar8;
    DAT_00480c88 = uVar8;
    DAT_00480c90 = uVar8;
    DAT_00480c94 = uVar8;
    DAT_00480ca0 = uVar8;
    DAT_00480cbc = uVar8;
    DAT_00480ccc = uVar8;
    DAT_00480cd4 = uVar8;
    DAT_00480cd8 = uVar8;
    DAT_00480cdc = uVar8;
    DAT_00480ce0 = uVar8;
    DAT_00480ce4 = uVar8;
    DAT_00480ce8 = uVar8;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar8;
    DAT_00480d04 = uVar8;
    DAT_00480d08 = uVar8;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  FUN_000a83fc(&DAT_00480c44,param_1);
  DataMemoryBarrier(0x1b);
  uVar8 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00480c40), iVar6 != 0)) {
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480cb1 = (undefined1)uVar8;
    DAT_00480c44 = uVar8;
    DAT_00480c48 = uVar8;
    DAT_00480c4c = uVar8;
    DAT_00480c50 = uVar8;
    DAT_00480c54 = uVar8;
    DAT_00480c58 = uVar8;
    DAT_00480c60 = uVar8;
    DAT_00480c64 = uVar8;
    DAT_00480c70 = uVar8;
    DAT_00480c78 = uVar8;
    DAT_00480c7c = uVar8;
    DAT_00480c88 = uVar8;
    DAT_00480c90 = uVar8;
    DAT_00480c94 = uVar8;
    DAT_00480ca0 = uVar8;
    DAT_00480cbc = uVar8;
    DAT_00480ccc = uVar8;
    DAT_00480cd4 = uVar8;
    DAT_00480cd8 = uVar8;
    DAT_00480cdc = uVar8;
    DAT_00480ce0 = uVar8;
    DAT_00480ce4 = uVar8;
    DAT_00480ce8 = uVar8;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar8;
    DAT_00480d04 = uVar8;
    DAT_00480d08 = uVar8;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  local_4c = (void *)0x0;
  local_48 = (void *)0x0;
  local_44 = (void *)0x0;
  local_40 = (void *)0x0;
  local_3c = (void *)0x0;
  local_38 = (void *)0x0;
  piVar3 = (int *)std::istream::read(param_1,(int)&local_34);
  if ((*(uint *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x14) & 5) == 0) {
    FUN_000a2d78(&DAT_00480c44);
    if (local_30 != 0) {
      pvVar4 = malloc(local_30 * 0x14);
      piVar3 = (int *)std::istream::read(param_1,(int)pvVar4);
      if ((*(uint *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x14) & 5) == 0) {
        uVar9 = local_30 * 0x14;
        uVar8 = ((int)uVar9 >> 2) * -0x33333333;
        if (uVar8 == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          if (0xccccccc < uVar8) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar5 = operator_new(uVar9);
        }
        pvVar10 = (void *)((int)pvVar5 + uVar9);
        if (uVar8 != 0) {
          pvVar5 = memcpy(pvVar5,pvVar4,uVar9);
        }
        pvVar2 = local_4c;
        bVar1 = local_4c != (void *)0x0;
        local_4c = pvVar5;
        local_48 = pvVar10;
        local_44 = pvVar10;
        if (bVar1) {
          operator_delete(pvVar2);
        }
      }
      free(pvVar4);
    }
    if (local_2c != 0) {
      pvVar4 = malloc(local_2c * 0x24);
      piVar3 = (int *)std::istream::read(param_1,(int)pvVar4);
      if ((*(uint *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x14) & 5) == 0) {
        uVar8 = local_2c * 0x24;
        uVar9 = ((int)uVar8 >> 2) * 0x38e38e39;
        if (uVar9 == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          if (0x71c71c7 < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar5 = operator_new(uVar8);
        }
        pvVar10 = (void *)((int)pvVar5 + uVar8);
        if (uVar9 != 0) {
          pvVar5 = memcpy(pvVar5,pvVar4,uVar8);
        }
        pvVar2 = local_40;
        bVar1 = local_40 != (void *)0x0;
        local_40 = pvVar5;
        local_3c = pvVar10;
        local_38 = pvVar10;
        if (bVar1) {
          operator_delete(pvVar2);
        }
      }
      free(pvVar4);
    }
    if ((local_4c != local_48) || (pvVar4 = local_3c, local_40 != local_3c)) {
      FUN_000a2d78(&DAT_00480c44);
      DAT_00480cac = local_34;
      if (local_30 != 0) {
        FUN_000a7804(&DAT_00480c44,&local_4c);
      }
      if (local_2c != 0) {
        FUN_000a7f20(&DAT_00480c44,&local_40);
      }
      pvVar4 = local_40;
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
    pvVar4 = local_40;
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  return uVar7;
}

