// rea decompile_all
// name: FUN_0014ab5c
// address: 0x14ab5c
// body: available
// range: 0x14ab5c-0x14ac71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14ac6e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014ab5c(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *__src;
  uint uVar2;
  int iVar3;
  uint __n;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *__dest;
  
  puVar4 = (undefined4 *)param_1[6];
  if (puVar4 != (undefined4 *)(param_1[8] + -8)) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *param_2;
      puVar4[1] = param_2[1];
    }
    param_1[6] = (int)(puVar4 + 2);
    return;
  }
  piVar5 = (int *)param_1[9];
  uVar2 = param_1[1];
  if (uVar2 - ((int)piVar5 - *param_1 >> 2) < 2) {
    __src = (int *)param_1[5];
    iVar3 = (int)piVar5 - (int)__src >> 2;
    iVar6 = iVar3 + 2;
    if ((uint)(iVar6 * 2) < uVar2) {
      __dest = (int *)(*param_1 + (uVar2 - iVar6 >> 1) * 4);
      if (__dest < __src) {
        uVar2 = (int)piVar5 + (4 - (int)__src);
        if (uVar2 >> 2 != 0) {
          memmove(__dest,__src,uVar2);
        }
      }
      else {
        uVar2 = (int)piVar5 + (4 - (int)__src);
        if (uVar2 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar3 + 1) * 4 - uVar2)),__src,uVar2);
        }
      }
    }
    else {
      if (uVar2 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = uVar2 * 2 + 2;
        if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar1 = operator_new(uVar2 << 2);
      __dest = (int *)((int)pvVar1 + (uVar2 - iVar6 >> 1) * 4);
      __n = (param_1[9] + 4) - param_1[5];
      if (__n >> 2 != 0) {
        memmove(__dest,(void *)param_1[5],__n);
      }
      operator_delete((void *)*param_1);
      *param_1 = (int)pvVar1;
      param_1[1] = uVar2;
    }
    iVar6 = *__dest;
    param_1[5] = (int)__dest;
    piVar5 = __dest + iVar3;
    param_1[3] = iVar6;
    param_1[4] = iVar6 + 0x200;
    iVar3 = __dest[iVar3];
    param_1[9] = (int)piVar5;
    param_1[7] = iVar3;
    param_1[8] = iVar3 + 0x200;
  }
  pvVar1 = operator_new(0x200);
  piVar5[1] = (int)pvVar1;
  puVar4 = (undefined4 *)param_1[6];
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  iVar3 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar3;
  param_1[6] = iVar3;
  param_1[8] = iVar3 + 0x200;
  return;
}

