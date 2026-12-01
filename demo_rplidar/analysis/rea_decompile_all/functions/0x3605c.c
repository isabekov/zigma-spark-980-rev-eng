// rea decompile_all
// name: FUN_0003605c
// address: 0x3605c
// body: available
// range: 0x3605c-0x361f5 inclusive
// range: 0x36208-0x36217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36208 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003605c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_30;
  uint local_2c;
  
  puVar11 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar9 - (int)puVar11;
  iVar2 = iVar4 >> 2;
  uVar7 = iVar2 * -0x55555555;
  if (uVar7 == 0) {
    local_2c = 0xc;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x15555555 < (uint)(iVar2 * 0x55555556))) {
    local_2c = 0xfffffffc;
  }
  else {
    if (iVar2 * 0x55555556 == 0) {
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_000360b8;
    }
    local_2c = iVar2 << 3;
  }
  local_30 = operator_new(local_2c);
  puVar11 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar9 - (int)puVar11;
LAB_000360b8:
  puVar6 = (undefined4 *)((int)local_30 + iVar4);
  if (puVar6 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)param_2[1];
    puVar10 = (undefined4 *)*param_2;
    *(undefined4 *)((int)local_30 + iVar4) = 0;
    puVar6[1] = 0;
    uVar7 = (int)puVar12 - (int)puVar10;
    puVar6[2] = 0;
    puVar1 = (undefined4 *)0x0;
    if ((int)uVar7 >> 2 != 0) {
      if (0x3fffffff < (uint)((int)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar1 = operator_new(uVar7);
      puVar10 = (undefined4 *)*param_2;
      puVar12 = (undefined4 *)param_2[1];
      puVar11 = (undefined4 *)*param_1;
      puVar9 = (undefined4 *)param_1[1];
    }
    *puVar6 = puVar1;
    puVar6[2] = (int)puVar1 + uVar7;
    puVar6[1] = puVar1;
    if (puVar10 != puVar12) {
      puVar3 = puVar1;
      puVar5 = puVar10;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar5;
        }
        puVar5 = puVar5 + 1;
        puVar3 = puVar3 + 1;
      } while (puVar5 != puVar12);
      puVar1 = (undefined4 *)((int)puVar1 + ((int)puVar5 - (int)(puVar10 + 1) & 0xfffffffcU) + 4);
    }
    puVar6[1] = puVar1;
  }
  if (puVar11 == puVar9) {
    puVar6 = local_30 + 3;
  }
  else {
    puVar12 = puVar11 + 3;
    uVar7 = ((uint)((int)puVar9 - (int)puVar12) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar1 = local_30;
    puVar10 = puVar12;
    puVar6 = local_30;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        *puVar6 = puVar10[-3];
        puVar10[-3] = 0;
        uVar8 = puVar6[1];
        puVar6[1] = puVar10[-2];
        puVar10[-2] = uVar8;
        uVar8 = puVar6[2];
        puVar6[2] = puVar10[-1];
        puVar10[-1] = uVar8;
      }
      puVar1 = puVar1 + 3;
      puVar10 = puVar10 + 3;
      puVar6 = puVar6 + 3;
    } while (local_30 + (uVar7 + 1) * 3 != puVar1);
    puVar6 = local_30 + uVar7 * 3 + 6;
    while( true ) {
      puVar1 = puVar12;
      if ((void *)*puVar11 != (void *)0x0) {
        operator_delete((void *)*puVar11);
      }
      if (puVar1 == puVar9) break;
      puVar12 = puVar1 + 3;
      puVar11 = puVar1;
    }
    puVar9 = (undefined4 *)*param_1;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  param_1[1] = puVar6;
  *param_1 = local_30;
  param_1[2] = local_2c + (int)local_30;
  return;
}

