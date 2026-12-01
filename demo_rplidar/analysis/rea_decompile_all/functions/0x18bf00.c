// rea decompile_all
// name: FUN_0018bf00
// address: 0x18bf00
// body: available
// range: 0x18bf00-0x18c115 inclusive
// range: 0x18c124-0x18c127 inclusive
// range: 0x18c136-0x18c139 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18c124 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c136 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0018c0d4) */
/* WARNING: Removing unreachable block (ram,0x0018c0e0) */
/* WARNING: Removing unreachable block (ram,0x0018c0ec) */
/* WARNING: Removing unreachable block (ram,0x0018c0ce) */

void FUN_0018bf00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  
  if (*(char *)(param_1 + 100) == '\0') {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar8 = *(int **)(param_1 + 0x44);
  puVar10 = *(undefined4 **)(param_1 + 0x48);
  piVar7 = *(int **)(param_1 + 0x4c);
  piVar5 = *(int **)(param_1 + 0x3c);
  while (piVar7 != piVar5) {
    FUN_0018bc7c(param_1,piVar5);
    piVar5 = piVar5 + 6;
    if (piVar8 == piVar5) {
      puVar10 = puVar10 + 1;
      piVar5 = (int *)*puVar10;
      piVar8 = piVar5 + 0x7e;
    }
  }
  piVar7 = *(int **)(param_1 + 0x48);
  piVar12 = *(int **)(param_1 + 0x58);
  iVar1 = *(int *)(param_1 + 0x3c);
  piVar5 = piVar7 + 1;
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  if (piVar5 < piVar12) {
    piVar8 = piVar5;
  }
  iVar13 = *(int *)(param_1 + 0x4c);
  iVar3 = *(int *)(param_1 + 0x44);
  iVar11 = *(int *)(param_1 + 0x50);
  piVar9 = piVar5;
  while (piVar9 < piVar12) {
    piVar9 = piVar8 + 1;
    iVar4 = *piVar8;
    pvVar6 = (void *)(iVar4 + 8);
    do {
      if (*(void **)((int)pvVar6 + -8) != pvVar6) {
        operator_delete(*(void **)((int)pvVar6 + -8));
      }
      pvVar6 = (void *)((int)pvVar6 + 0x18);
      piVar8 = piVar9;
    } while (pvVar6 != (void *)(iVar4 + 0x200));
  }
  if (piVar7 == piVar12) {
    if (iVar1 != iVar13) {
      pvVar6 = (void *)(iVar1 + 8);
      iVar11 = iVar1;
      do {
        if (*(void **)((int)pvVar6 + -8) != pvVar6) {
          operator_delete(*(void **)((int)pvVar6 + -8));
        }
        iVar11 = iVar11 + 0x18;
        pvVar6 = (void *)((int)pvVar6 + 0x18);
      } while (iVar13 != iVar11);
    }
  }
  else {
    if (iVar1 != iVar3) {
      pvVar6 = (void *)(iVar1 + 8);
      iVar4 = iVar1;
      do {
        if (*(void **)((int)pvVar6 + -8) != pvVar6) {
          operator_delete(*(void **)((int)pvVar6 + -8));
        }
        iVar4 = iVar4 + 0x18;
        pvVar6 = (void *)((int)pvVar6 + 0x18);
      } while (iVar3 != iVar4);
    }
    if (iVar13 != iVar11) {
      pvVar6 = (void *)(iVar11 + 8);
      do {
        if (*(void **)((int)pvVar6 + -8) != pvVar6) {
          operator_delete(*(void **)((int)pvVar6 + -8));
        }
        iVar11 = iVar11 + 0x18;
        pvVar6 = (void *)((int)pvVar6 + 0x18);
      } while (iVar13 != iVar11);
    }
  }
  piVar8 = (int *)(*(int *)(param_1 + 0x58) + 4);
  if (piVar5 < piVar8) {
    piVar12 = (int *)(*(int *)(param_1 + 0x58) + -0x18);
    if ((int *)((int)piVar7 + 5) <= piVar8 && (piVar7 + 2 < piVar12 && &DAT_0000001c <= piVar8)) {
      piVar9 = piVar7 + 9;
      do {
        piVar5 = piVar9;
        HintPreloadData(piVar5 + 6);
        operator_delete((void *)piVar5[-8]);
        operator_delete((void *)piVar5[-7]);
        operator_delete((void *)piVar5[-6]);
        operator_delete((void *)piVar5[-5]);
        operator_delete((void *)piVar5[-4]);
        operator_delete((void *)piVar5[-3]);
        operator_delete((void *)piVar5[-2]);
        operator_delete((void *)piVar5[-1]);
        piVar9 = piVar5 + 8;
      } while (piVar5 + 1 < piVar12);
    }
    do {
      piVar12 = piVar5 + 1;
      operator_delete((void *)*piVar5);
      piVar5 = piVar12;
    } while (piVar12 < piVar8);
  }
  *(int *)(param_1 + 0x4c) = iVar1;
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  *(int *)(param_1 + 0x54) = iVar3;
  *(int **)(param_1 + 0x58) = piVar7;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((*(char *)(param_1 + 100) != '\0') && (iVar1 = std::__basic_file<char>::is_open(), iVar1 != 0)
     ) {
    std::ostream::flush();
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c));
  return;
}

