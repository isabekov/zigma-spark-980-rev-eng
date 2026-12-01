// rea decompile_all
// name: FUN_0023f02c
// address: 0x23f02c
// body: available
// range: 0x23f02c-0x23f125 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23f122 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023f02c(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int *__src;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint __n;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *__dest;
  
  piVar7 = (int *)param_1[9];
  uVar3 = param_1[1];
  if (uVar3 - ((int)piVar7 - *param_1 >> 2) < 2) {
    __src = (int *)param_1[5];
    iVar5 = (int)piVar7 - (int)__src >> 2;
    iVar9 = iVar5 + 2;
    if ((uint)(iVar9 * 2) < uVar3) {
      __dest = (int *)(*param_1 + (uVar3 - iVar9 >> 1) * 4);
      if (__dest < __src) {
        uVar3 = (int)piVar7 + (4 - (int)__src);
        if (uVar3 >> 2 != 0) {
          memmove(__dest,__src,uVar3);
        }
      }
      else {
        uVar3 = (int)piVar7 + (4 - (int)__src);
        if (uVar3 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar5 + 1) * 4 - uVar3)),__src,uVar3);
        }
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = uVar3 * 2 + 2;
        if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar1 = operator_new(uVar3 << 2);
      __dest = (int *)((int)pvVar1 + (uVar3 - iVar9 >> 1) * 4);
      __n = (param_1[9] + 4) - param_1[5];
      if (__n >> 2 != 0) {
        memmove(__dest,(void *)param_1[5],__n);
      }
      operator_delete((void *)*param_1);
      *param_1 = (int)pvVar1;
      param_1[1] = uVar3;
    }
    iVar9 = *__dest;
    param_1[5] = (int)__dest;
    piVar7 = __dest + iVar5;
    param_1[3] = iVar9;
    param_1[4] = iVar9 + 0x200;
    iVar5 = __dest[iVar5];
    param_1[9] = (int)piVar7;
    param_1[7] = iVar5;
    param_1[8] = iVar5 + 0x200;
  }
  pvVar1 = operator_new(0x200);
  piVar7[1] = (int)pvVar1;
  puVar8 = (undefined4 *)param_1[6];
  if (puVar8 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    uVar6 = param_2[3];
    *puVar8 = *param_2;
    puVar8[1] = uVar2;
    puVar8[2] = uVar4;
    puVar8[3] = uVar6;
  }
  iVar5 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar5;
  param_1[6] = iVar5;
  param_1[8] = iVar5 + 0x200;
  return;
}

