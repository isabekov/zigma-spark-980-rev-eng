// rea decompile_all
// name: FUN_000dc240
// address: 0xdc240
// body: available
// range: 0xdc240-0xdc3b7 inclusive
// range: 0xdc3c8-0xdc3d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc3c8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000dc240(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *__dest;
  undefined4 uVar4;
  void *__src;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint local_2c;
  
  puVar11 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar9 - (int)puVar11;
  local_2c = iVar5 >> 5;
  if (local_2c == 0) {
    local_2c = 0x20;
  }
  else if ((CARRY4(local_2c,local_2c)) || (0x7ffffff < local_2c * 2)) {
    local_2c = 0xffffffe0;
  }
  else {
    if (local_2c * 2 == 0) {
      puVar2 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_000dc290;
    }
    local_2c = local_2c << 6;
  }
  puVar2 = operator_new(local_2c);
  puVar11 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar9 - (int)puVar11;
LAB_000dc290:
  iVar7 = (int)puVar2 + iVar5;
  if (iVar7 != 0) {
    uVar3 = *param_3;
    uVar4 = param_3[1];
    *(undefined4 *)((int)puVar2 + iVar5) = *param_2;
    iVar5 = param_5[1];
    __src = (void *)*param_5;
    *(undefined4 *)(iVar7 + 4) = uVar3;
    *(undefined4 *)(iVar7 + 8) = uVar4;
    uVar3 = param_4[1];
    piVar10 = (int *)(iVar5 - (int)__src);
    *(undefined4 *)(iVar7 + 0xc) = *param_4;
    *(undefined4 *)(iVar7 + 0x10) = uVar3;
    uVar1 = (int)piVar10 >> 2;
    *(undefined4 *)(iVar7 + 0x14) = 0;
    *(undefined4 *)(iVar7 + 0x18) = 0;
    if (uVar1 == 0) {
      param_5 = piVar10;
    }
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    if (uVar1 == 0) {
      iVar5 = 0;
      __dest = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new((uint)piVar10);
      __src = (void *)*param_5;
      param_5 = (int *)(param_5[1] - (int)__src);
      iVar5 = (int)param_5 >> 2;
    }
    *(void **)(iVar7 + 0x14) = __dest;
    *(int *)(iVar7 + 0x1c) = (int)__dest + (int)piVar10;
    *(void **)(iVar7 + 0x18) = __dest;
    if (iVar5 != 0) {
      memmove(__dest,__src,(size_t)param_5);
    }
    puVar11 = (undefined4 *)*param_1;
    puVar9 = (undefined4 *)param_1[1];
    *(int *)(iVar7 + 0x18) = (int)__dest + (int)param_5;
  }
  if (puVar11 == puVar9) {
    iVar5 = 0x20;
  }
  else {
    puVar6 = puVar2;
    puVar8 = puVar11;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar3 = puVar8[1];
        uVar4 = puVar8[2];
        *puVar6 = *puVar8;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        uVar3 = puVar8[4];
        puVar6[3] = puVar8[3];
        puVar6[4] = uVar3;
        puVar6[6] = 0;
        puVar6[7] = 0;
        puVar6[5] = 0;
        puVar6[5] = puVar8[5];
        puVar8[5] = 0;
        uVar3 = puVar6[6];
        puVar6[6] = puVar8[6];
        puVar8[6] = uVar3;
        uVar3 = puVar6[7];
        puVar6[7] = puVar8[7];
        puVar8[7] = uVar3;
      }
      puVar8 = puVar8 + 8;
      puVar6 = puVar6 + 8;
    } while (puVar9 != puVar8);
    iVar5 = (int)puVar8 + (0x40 - (int)(puVar11 + 8));
    puVar9 = puVar11 + 8;
    while( true ) {
      puVar6 = puVar9;
      if ((void *)puVar11[5] != (void *)0x0) {
        operator_delete((void *)puVar11[5]);
      }
      if (puVar6 == puVar8) break;
      puVar9 = puVar6 + 8;
      puVar11 = puVar6;
    }
    puVar9 = (undefined4 *)*param_1;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar2;
  param_1[1] = iVar5 + (int)puVar2;
  param_1[2] = local_2c + (int)puVar2;
  return;
}

