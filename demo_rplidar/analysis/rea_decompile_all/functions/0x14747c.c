// rea decompile_all
// name: FUN_0014747c
// address: 0x14747c
// body: available
// range: 0x14747c-0x14760d inclusive
// range: 0x147620-0x14762d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x147620 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014747c(undefined4 *param_1,int *param_2)

{
  void *__dest;
  uint __n;
  void *__src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *local_2c;
  
  puVar11 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar8 - (int)puVar11;
  iVar2 = iVar4 >> 2;
  uVar6 = iVar2 * -0x55555555;
  if (uVar6 == 0) {
    uVar6 = 0xc;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x15555555 < (uint)(iVar2 * 0x55555556))) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (iVar2 * 0x55555556 == 0) {
      uVar6 = 0;
      local_2c = (undefined4 *)0x0;
      goto LAB_001474d4;
    }
    uVar6 = iVar2 << 3;
  }
  local_2c = operator_new(uVar6);
  puVar11 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar8 - (int)puVar11;
LAB_001474d4:
  puVar10 = (undefined4 *)((int)local_2c + iVar4);
  if (puVar10 != (undefined4 *)0x0) {
    __src = (void *)*param_2;
    iVar2 = param_2[1];
    *(undefined4 *)((int)local_2c + iVar4) = 0;
    puVar10[1] = 0;
    uVar9 = iVar2 - (int)__src;
    puVar10[2] = 0;
    if ((int)uVar9 >> 2 == 0) {
      iVar2 = 0;
      __dest = (void *)0x0;
      __n = uVar9;
    }
    else {
      if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(uVar9);
      __src = (void *)*param_2;
      __n = param_2[1] - (int)__src;
      iVar2 = (int)__n >> 2;
    }
    *puVar10 = __dest;
    puVar10[2] = (int)__dest + uVar9;
    puVar10[1] = __dest;
    if (iVar2 != 0) {
      memmove(__dest,__src,__n);
    }
    puVar11 = (undefined4 *)*param_1;
    puVar8 = (undefined4 *)param_1[1];
    puVar10[1] = __n + (int)__dest;
  }
  if (puVar11 == puVar8) {
    puVar10 = local_2c + 3;
  }
  else {
    puVar5 = puVar11 + 3;
    uVar9 = ((uint)((int)puVar8 - (int)puVar5) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar1 = local_2c;
    puVar3 = puVar5;
    puVar10 = local_2c;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        *puVar10 = puVar3[-3];
        puVar3[-3] = 0;
        uVar7 = puVar10[1];
        puVar10[1] = puVar3[-2];
        puVar3[-2] = uVar7;
        uVar7 = puVar10[2];
        puVar10[2] = puVar3[-1];
        puVar3[-1] = uVar7;
      }
      puVar1 = puVar1 + 3;
      puVar3 = puVar3 + 3;
      puVar10 = puVar10 + 3;
    } while (local_2c + (uVar9 + 1) * 3 != puVar1);
    puVar10 = local_2c + uVar9 * 3 + 6;
    while( true ) {
      puVar1 = puVar5;
      if ((void *)*puVar11 != (void *)0x0) {
        operator_delete((void *)*puVar11);
      }
      if (puVar1 == puVar8) break;
      puVar5 = puVar1 + 3;
      puVar11 = puVar1;
    }
    puVar8 = (undefined4 *)*param_1;
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  param_1[1] = puVar10;
  *param_1 = local_2c;
  param_1[2] = (int)local_2c + uVar6;
  return;
}

