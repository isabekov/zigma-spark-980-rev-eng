// rea decompile_all
// name: FUN_0018d60c
// address: 0x18d60c
// body: available
// range: 0x18d60c-0x18d735 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18d732 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018d60c(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint __n;
  int *piVar5;
  int iVar6;
  int *__dest;
  int iVar7;
  
  piVar5 = (int *)param_1[9];
  uVar3 = param_1[1];
  if (uVar3 - ((int)piVar5 - *param_1 >> 2) < 2) {
    piVar2 = (int *)param_1[5];
    iVar4 = (int)piVar5 - (int)piVar2 >> 2;
    iVar6 = iVar4 + 2;
    if ((uint)(iVar6 * 2) < uVar3) {
      __dest = (int *)(*param_1 + (uVar3 - iVar6 >> 1) * 4);
      if (__dest < piVar2) {
        uVar3 = (int)piVar5 + (4 - (int)piVar2);
        if (uVar3 >> 2 != 0) {
          memmove(__dest,piVar2,uVar3);
        }
      }
      else {
        uVar3 = (int)piVar5 + (4 - (int)piVar2);
        if (uVar3 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar4 + 1) * 4 - uVar3)),piVar2,uVar3);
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
      __dest = (int *)((int)pvVar1 + (uVar3 - iVar6 >> 1) * 4);
      __n = (param_1[9] + 4) - param_1[5];
      if (__n >> 2 != 0) {
        memmove(__dest,(void *)param_1[5],__n);
      }
      operator_delete((void *)*param_1);
      *param_1 = (int)pvVar1;
      param_1[1] = uVar3;
    }
    iVar6 = *__dest;
    param_1[5] = (int)__dest;
    piVar5 = __dest + iVar4;
    param_1[3] = iVar6;
    param_1[4] = iVar6 + 0x1f8;
    iVar4 = __dest[iVar4];
    param_1[9] = (int)piVar5;
    param_1[7] = iVar4;
    param_1[8] = iVar4 + 0x1f8;
  }
  pvVar1 = operator_new(0x1f8);
  piVar5[1] = (int)pvVar1;
  piVar5 = (int *)param_1[6];
  if (piVar5 != (int *)0x0) {
    *piVar5 = (int)(piVar5 + 2);
    piVar2 = param_2 + 2;
    if ((int *)*param_2 == piVar2) {
      iVar7 = param_2[3];
      iVar6 = param_2[4];
      iVar4 = param_2[5];
      piVar5[2] = *piVar2;
      piVar5[3] = iVar7;
      piVar5[4] = iVar6;
      piVar5[5] = iVar4;
    }
    else {
      *piVar5 = (int)*param_2;
      piVar5[2] = param_2[2];
    }
    piVar5[1] = param_2[1];
    *param_2 = piVar2;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
  }
  iVar4 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar4;
  param_1[6] = iVar4;
  param_1[8] = iVar4 + 0x1f8;
  return;
}

