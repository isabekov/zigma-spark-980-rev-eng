// rea decompile_all
// name: FUN_000e6128
// address: 0xe6128
// body: available
// range: 0xe6128-0xe6323 inclusive
// range: 0xe6332-0xe6359 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe6320 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe634e to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe6352 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe6356 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e6128(int param_1)

{
  undefined4 *__s;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar3 = *(int *)(param_1 + 0x898) - *(int *)(param_1 + 0x894) >> 2;
  iVar6 = uVar3 * -0x55555555;
  if (uVar3 == 0) {
    __s = (undefined4 *)0x0;
  }
  else {
    if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    __s = (undefined4 *)FUN_000e5378(uVar3 << 2);
    if (0 < (int)uVar3) {
      memset(__s,0,uVar3 << 2);
    }
  }
  if (0 < iVar6) {
    puVar4 = *(undefined4 **)(param_1 + 0x894);
    iVar1 = 0;
    iVar2 = (*(int *)(param_1 + 0x898) - (int)puVar4 >> 2) * -0x55555555;
    puVar5 = __s;
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      do {
        iVar1 = iVar1 + 1;
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar5[2] = puVar4[2];
        if (iVar1 == iVar6) goto LAB_000e61c0;
        puVar4 = puVar4 + 3;
        puVar5 = puVar5 + 3;
      } while (iVar1 != iVar2);
    }
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",iVar1);
  }
LAB_000e61c0:
  iVar1 = *(int *)(param_1 + 0x8a4);
  iVar6 = iVar6 + -9;
  if (iVar6 == iVar1) {
    puVar5 = *(undefined4 **)(param_1 + 0x8a0);
  }
  else {
    if ((iVar6 != 0) && (iVar2 = __aeabi_idiv(0x7fffffff,iVar6), iVar2 < 0x1e)) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    uVar3 = iVar6 * 0x1e;
    if (uVar3 == iVar1 * 0x1e) {
      puVar5 = *(undefined4 **)(param_1 + 0x8a0);
    }
    else {
      if (*(int *)(param_1 + 0x8a0) != 0) {
        free(*(void **)(*(int *)(param_1 + 0x8a0) + -4));
      }
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x8a0) = 0;
        puVar5 = (undefined4 *)0x0;
      }
      else {
        if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_000e5344();
        }
        puVar5 = (undefined4 *)FUN_000e5378(iVar6 * 0x78);
        *(undefined4 **)(param_1 + 0x8a0) = puVar5;
      }
    }
    *(int *)(param_1 + 0x8a4) = iVar6;
  }
  if (0 < iVar6 * 0x1e) {
    memset(puVar5,0,iVar6 * 0x78);
  }
  if (0 < iVar6) {
    iVar1 = 0;
    puVar4 = __s;
    do {
      iVar1 = iVar1 + 1;
      *puVar5 = *puVar4;
      puVar5[1] = puVar4[1];
      puVar5[2] = puVar4[2];
      puVar5[3] = puVar4[3];
      puVar5[4] = puVar4[4];
      puVar5[5] = puVar4[5];
      puVar5[6] = puVar4[6];
      puVar5[7] = puVar4[7];
      puVar5[8] = puVar4[8];
      puVar5[9] = puVar4[9];
      puVar5[10] = puVar4[10];
      puVar5[0xb] = puVar4[0xb];
      puVar5[0xc] = puVar4[0xc];
      puVar5[0xd] = puVar4[0xd];
      puVar5[0xe] = puVar4[0xe];
      puVar5[0xf] = puVar4[0xf];
      puVar5[0x10] = puVar4[0x10];
      puVar5[0x11] = puVar4[0x11];
      puVar5[0x12] = puVar4[0x12];
      puVar5[0x13] = puVar4[0x13];
      puVar5[0x14] = puVar4[0x14];
      puVar5[0x15] = puVar4[0x15];
      puVar5[0x16] = puVar4[0x16];
      puVar5[0x17] = puVar4[0x17];
      puVar5[0x18] = puVar4[0x18];
      puVar5[0x19] = puVar4[0x19];
      puVar5[0x1a] = puVar4[0x1a];
      puVar5[0x1b] = puVar4[0x1b];
      puVar5[0x1c] = puVar4[0x1c];
      puVar5[0x1d] = puVar4[0x1d];
      puVar5 = puVar5 + 0x1e;
      puVar4 = puVar4 + 3;
    } while (iVar1 != iVar6);
  }
  if (__s == (undefined4 *)0x0) {
    return;
  }
  free((void *)__s[-1]);
  return;
}

