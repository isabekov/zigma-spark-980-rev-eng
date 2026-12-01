// rea decompile_all
// name: FUN_000fa5b4
// address: 0xfa5b4
// body: available
// range: 0xfa5b4-0xfa6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa6f8 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000fa5b4(int *param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar11;
  uint uVar10;
  undefined1 *puVar12;
  uint local_24 [2];
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar9 = 0;
    do {
      sVar1 = read(param_1[1],(void *)((int)local_24 + iVar9),4 - iVar9);
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar9 = iVar9 + sVar1;
    } while (iVar9 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,local_24);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar2 = (**(code **)*param_1)(param_1);
  }
  if (uVar2 == 0) {
    return;
  }
  puVar3 = (undefined1 *)*param_2;
  puVar8 = (undefined1 *)param_2[1];
  uVar2 = (int)puVar8 - (int)puVar3;
  if (uVar2 < local_24[0]) {
    uVar4 = local_24[0] - uVar2;
    if (uVar4 == 0) goto LAB_000fa620;
    if (uVar4 <= (uint)(param_2[2] - (int)puVar8)) {
      puVar3 = puVar8 + uVar4;
      do {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar3);
      param_2[1] = (int)puVar8;
      goto LAB_000fa620;
    }
    if (~uVar2 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::_M_default_append");
    }
    uVar11 = uVar2;
    if (uVar2 < uVar4) {
      uVar11 = uVar4;
    }
    uVar10 = uVar2 + uVar11;
    if (CARRY4(uVar2,uVar11)) {
      uVar10 = 0xffffffff;
LAB_000fa6e0:
      puVar5 = operator_new(uVar10);
      puVar12 = puVar5 + uVar10;
      puVar3 = (undefined1 *)*param_2;
      puVar8 = (undefined1 *)param_2[1];
    }
    else {
      puVar12 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)0x0;
      if (uVar10 != 0) goto LAB_000fa6e0;
    }
    if (puVar3 == puVar8) {
      puVar8 = puVar5;
    }
    else {
      puVar6 = puVar5;
      puVar7 = puVar3;
      do {
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = *puVar7;
        }
        puVar7 = puVar7 + 1;
        puVar6 = puVar6 + 1;
      } while (puVar7 != puVar8);
      puVar8 = puVar5 + ((int)puVar7 - (int)puVar3);
    }
    puVar6 = puVar8 + uVar4;
    do {
      if (puVar8 != (undefined1 *)0x0) {
        *puVar8 = 0;
      }
      puVar8 = puVar8 + 1;
    } while (puVar6 != puVar8);
    if (puVar3 != (undefined1 *)0x0) {
      operator_delete(puVar3);
    }
    *param_2 = (int)puVar5;
    param_2[1] = (int)puVar8;
    param_2[2] = (int)puVar12;
  }
  else if (local_24[0] < uVar2) {
    param_2[1] = (int)(puVar3 + local_24[0]);
  }
  if (local_24[0] == 0) {
    return;
  }
LAB_000fa620:
  uVar2 = 0;
  while( true ) {
    if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
      uVar4 = (uint)*(byte *)(param_1 + 2);
    }
    else {
      uVar4 = (**(code **)*param_1)(param_1);
    }
    if (uVar4 == 0) break;
    iVar9 = *param_2 + uVar2;
    uVar2 = uVar2 + 1;
    FUN_000f413c(param_1,iVar9);
    if (local_24[0] <= uVar2) {
      return;
    }
  }
  return;
}

