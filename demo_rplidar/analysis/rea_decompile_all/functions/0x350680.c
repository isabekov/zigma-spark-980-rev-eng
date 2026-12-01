// rea decompile_all
// name: FUN_00350680
// address: 0x350680
// body: available
// range: 0x350680-0x35081b inclusive
// range: 0x35082e-0x35083d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x35082e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350680(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_30;
  uint local_2c;
  
  puVar12 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar10 - (int)puVar12;
  iVar3 = iVar5 >> 2;
  uVar8 = iVar3 * -0x55555555;
  if (uVar8 == 0) {
    local_2c = 0xc;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x15555555 < (uint)(iVar3 * 0x55555556))) {
    local_2c = 0xfffffffc;
  }
  else {
    if (iVar3 * 0x55555556 == 0) {
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_003506da;
    }
    local_2c = iVar3 << 3;
  }
  local_30 = operator_new(local_2c);
  puVar12 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar10 - (int)puVar12;
LAB_003506da:
  puVar7 = (undefined4 *)((int)local_30 + iVar5);
  if (puVar7 != (undefined4 *)0x0) {
    puVar11 = (undefined4 *)param_2[1];
    puVar2 = (undefined4 *)*param_2;
    *(undefined4 *)((int)local_30 + iVar5) = 0;
    puVar7[1] = 0;
    uVar8 = (int)puVar11 - (int)puVar2;
    puVar7[2] = 0;
    puVar1 = (undefined4 *)0x0;
    if ((int)uVar8 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar1 = operator_new(uVar8);
      puVar2 = (undefined4 *)*param_2;
      puVar11 = (undefined4 *)param_2[1];
      puVar12 = (undefined4 *)*param_1;
      puVar10 = (undefined4 *)param_1[1];
    }
    *puVar7 = puVar1;
    puVar7[2] = (int)puVar1 + uVar8;
    puVar7[1] = puVar1;
    if (puVar2 != puVar11) {
      puVar4 = puVar1;
      puVar6 = puVar2;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar6;
          puVar4[1] = puVar6[1];
        }
        puVar6 = puVar6 + 2;
        puVar4 = puVar4 + 2;
      } while (puVar6 != puVar11);
      puVar1 = (undefined4 *)((int)puVar1 + ((int)puVar6 - (int)(puVar2 + 2) & 0xfffffff8U) + 8);
    }
    puVar7[1] = puVar1;
  }
  if (puVar12 == puVar10) {
    puVar7 = local_30 + 3;
  }
  else {
    puVar11 = puVar12 + 3;
    uVar8 = ((uint)((int)puVar10 - (int)puVar11) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar1 = local_30;
    puVar2 = puVar11;
    puVar7 = local_30;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        *puVar7 = puVar2[-3];
        puVar2[-3] = 0;
        uVar9 = puVar7[1];
        puVar7[1] = puVar2[-2];
        puVar2[-2] = uVar9;
        uVar9 = puVar7[2];
        puVar7[2] = puVar2[-1];
        puVar2[-1] = uVar9;
      }
      puVar1 = puVar1 + 3;
      puVar2 = puVar2 + 3;
      puVar7 = puVar7 + 3;
    } while (local_30 + (uVar8 + 1) * 3 != puVar1);
    puVar7 = local_30 + uVar8 * 3 + 6;
    while( true ) {
      puVar1 = puVar11;
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      if (puVar1 == puVar10) break;
      puVar11 = puVar1 + 3;
      puVar12 = puVar1;
    }
    puVar10 = (undefined4 *)*param_1;
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  param_1[1] = puVar7;
  *param_1 = local_30;
  param_1[2] = local_2c + (int)local_30;
  return;
}

