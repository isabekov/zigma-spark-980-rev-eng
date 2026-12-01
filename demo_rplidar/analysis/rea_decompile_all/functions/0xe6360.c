// rea decompile_all
// name: FUN_000e6360
// address: 0xe6360
// body: available
// range: 0xe6360-0xe6527 inclusive
// range: 0xe6536-0xe655f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe6524 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe6554 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe6558 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe655c to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e6360(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *__s;
  
  iVar9 = *(int *)(param_1 + 0x25ec) - *(int *)(param_1 + 0x25e8) >> 3;
  uVar8 = iVar9 * 2;
  if (uVar8 == 0) {
    __s = (undefined4 *)0x0;
LAB_000e63b2:
    if (0 < iVar9) {
      puVar2 = *(undefined4 **)(param_1 + 0x25e8);
      iVar4 = *(int *)(param_1 + 0x25ec) - (int)puVar2 >> 3;
      if (iVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        puVar6 = __s;
        do {
          iVar5 = iVar5 + 1;
          *puVar6 = *puVar2;
          puVar6[1] = puVar2[1];
          if (iVar5 == iVar9) goto LAB_000e63f4;
          puVar2 = puVar2 + 2;
          puVar6 = puVar6 + 2;
        } while (iVar5 != iVar4);
      }
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",iVar5);
    }
LAB_000e63f4:
    iVar5 = iVar9 + -9;
    iVar4 = *(int *)(param_1 + 0x25f8);
    if (iVar5 == iVar4) {
      puVar2 = *(undefined4 **)(param_1 + 0x25f4);
    }
    else {
      if ((iVar5 != 0) && (iVar3 = __aeabi_idiv(0x7fffffff,iVar5), iVar3 < 0x14)) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      uVar8 = iVar5 * 0x14;
      if (uVar8 == iVar4 * 0x14) {
        puVar2 = *(undefined4 **)(param_1 + 0x25f4);
      }
      else {
        if (*(int *)(param_1 + 0x25f4) != 0) {
          free(*(void **)(*(int *)(param_1 + 0x25f4) + -4));
        }
        if (uVar8 == 0) {
          *(undefined4 *)(param_1 + 0x25f4) = 0;
          puVar2 = (undefined4 *)0x0;
        }
        else {
          if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_000e5344();
          }
          puVar2 = (undefined4 *)FUN_000e5378(iVar5 * 0x50);
          *(undefined4 **)(param_1 + 0x25f4) = puVar2;
        }
      }
      *(int *)(param_1 + 0x25f8) = iVar5;
    }
    if (0 < iVar5 * 0x14) {
      memset(puVar2,0,iVar5 * 0x50);
    }
    if (0 < iVar5) {
      puVar6 = __s;
      do {
        puVar7 = puVar6 + 2;
        *puVar2 = *puVar6;
        puVar2[1] = puVar6[1];
        puVar2[2] = *puVar7;
        puVar2[3] = puVar6[3];
        puVar2[4] = puVar6[4];
        puVar2[5] = puVar6[5];
        puVar2[6] = puVar6[6];
        puVar2[7] = puVar6[7];
        puVar2[8] = puVar6[8];
        puVar2[9] = puVar6[9];
        puVar2[10] = puVar6[10];
        puVar2[0xb] = puVar6[0xb];
        puVar2[0xc] = puVar6[0xc];
        puVar2[0xd] = puVar6[0xd];
        puVar2[0xe] = puVar6[0xe];
        puVar2[0xf] = puVar6[0xf];
        puVar2[0x10] = puVar6[0x10];
        puVar2[0x11] = puVar6[0x11];
        puVar2[0x12] = puVar6[0x12];
        puVar2[0x13] = puVar6[0x13];
        puVar2 = puVar2 + 0x14;
        puVar6 = puVar7;
      } while (__s + (int)(&DAT_1ffffff7 + iVar9) * 2 != puVar7);
    }
    if (__s == (undefined4 *)0x0) {
      return;
    }
    free((void *)__s[-1]);
    return;
  }
  if (uVar8 < 0x40000000) {
    pvVar1 = malloc(iVar9 * 8 + 0x10);
    if (pvVar1 != (void *)0x0) {
      __s = (undefined4 *)(((uint)pvVar1 & 0xfffffff0) + 0x10);
      *(void **)(((uint)pvVar1 & 0xfffffff0) + 0xc) = pvVar1;
      if (0 < (int)uVar8) {
        memset(__s,0,iVar9 * 8);
      }
      goto LAB_000e63b2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000e5344();
}

