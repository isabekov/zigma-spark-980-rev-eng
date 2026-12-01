// rea decompile_all
// name: FUN_002119b4
// address: 0x2119b4
// body: available
// range: 0x2119b4-0x211ad9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x211ad6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002119b4(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__src;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint __n;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *__dest;
  undefined4 uVar11;
  
  piVar8 = (int *)param_1[9];
  uVar4 = param_1[1];
  if (uVar4 - ((int)piVar8 - *param_1 >> 2) < 2) {
    __src = (int *)param_1[5];
    iVar6 = (int)piVar8 - (int)__src >> 2;
    iVar10 = iVar6 + 2;
    if ((uint)(iVar10 * 2) < uVar4) {
      __dest = (int *)(*param_1 + (uVar4 - iVar10 >> 1) * 4);
      if (__dest < __src) {
        uVar4 = (int)piVar8 + (4 - (int)__src);
        if (uVar4 >> 2 != 0) {
          memmove(__dest,__src,uVar4);
        }
      }
      else {
        uVar4 = (int)piVar8 + (4 - (int)__src);
        if (uVar4 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar6 + 1) * 4 - uVar4)),__src,uVar4);
        }
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = uVar4 * 2 + 2;
        if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar1 = operator_new(uVar4 << 2);
      __dest = (int *)((int)pvVar1 + (uVar4 - iVar10 >> 1) * 4);
      __n = (param_1[9] + 4) - param_1[5];
      if (__n >> 2 != 0) {
        memmove(__dest,(void *)param_1[5],__n);
      }
      operator_delete((void *)*param_1);
      *param_1 = (int)pvVar1;
      param_1[1] = uVar4;
    }
    iVar10 = *__dest;
    param_1[5] = (int)__dest;
    piVar8 = __dest + iVar6;
    param_1[3] = iVar10;
    param_1[4] = iVar10 + 0x1e0;
    iVar6 = __dest[iVar6];
    param_1[9] = (int)piVar8;
    param_1[7] = iVar6;
    param_1[8] = iVar6 + 0x1e0;
  }
  pvVar1 = operator_new(0x1e0);
  piVar8[1] = (int)pvVar1;
  puVar9 = (undefined4 *)param_1[6];
  if (puVar9 != (undefined4 *)0x0) {
    uVar11 = param_2[1];
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    uVar5 = param_2[6];
    uVar7 = param_2[7];
    *puVar9 = *param_2;
    puVar9[1] = uVar11;
    puVar9[4] = uVar2;
    puVar9[5] = uVar3;
    puVar9[6] = uVar5;
    puVar9[7] = uVar7;
    uVar2 = param_2[9];
    puVar9[8] = param_2[8];
    puVar9[9] = uVar2;
    uVar2 = param_2[0xd];
    uVar3 = param_2[0xe];
    uVar5 = param_2[0xf];
    puVar9[0xc] = param_2[0xc];
    puVar9[0xd] = uVar2;
    puVar9[0xe] = uVar3;
    puVar9[0xf] = uVar5;
    uVar2 = param_2[0x11];
    uVar3 = param_2[0x12];
    uVar5 = param_2[0x13];
    puVar9[0x10] = param_2[0x10];
    puVar9[0x11] = uVar2;
    puVar9[0x12] = uVar3;
    puVar9[0x13] = uVar5;
  }
  iVar6 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar6;
  param_1[6] = iVar6;
  param_1[8] = iVar6 + 0x1e0;
  return;
}

