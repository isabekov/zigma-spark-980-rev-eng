// rea decompile_all
// name: FUN_000f9978
// address: 0xf9978
// body: available
// range: 0xf9978-0xf9af1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9aee to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f9978(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar13;
  uint uVar12;
  undefined4 uVar14;
  undefined4 *puVar15;
  
  if (param_2 == 0) {
    return;
  }
  puVar15 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar15 >> 3) * -0x55555555)) {
    puVar2 = puVar15 + 2;
    puVar9 = puVar15;
    uVar8 = param_2;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        puVar2[-1] = 0;
        puVar2[-2] = puVar2;
        *(undefined1 *)puVar2 = 0;
      }
      uVar8 = uVar8 - 1;
      puVar9 = puVar9 + 6;
      puVar2 = puVar2 + 6;
    } while (uVar8 != 0);
    param_1[1] = puVar15 + param_2 * 6;
    return;
  }
  puVar9 = (undefined4 *)*param_1;
  iVar11 = (int)puVar15 - (int)puVar9 >> 3;
  uVar8 = iVar11 * -0x55555555;
  if (iVar11 * 0x55555555 + 0xaaaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar13 = param_2;
  if (param_2 < uVar8) {
    uVar13 = uVar8;
  }
  uVar12 = uVar8 + uVar13;
  if (uVar12 < 0xaaaaaab && !CARRY4(uVar8,uVar13)) {
    iVar11 = 0;
    pvVar1 = (void *)0x0;
    if (uVar12 == 0) goto LAB_000f9a16;
    uVar12 = uVar12 * 0x18;
  }
  else {
    uVar12 = 0xfffffff0;
  }
  pvVar1 = operator_new(uVar12);
  puVar9 = (undefined4 *)*param_1;
  puVar15 = (undefined4 *)param_1[1];
  iVar11 = uVar12 + (int)pvVar1;
LAB_000f9a16:
  pvVar6 = pvVar1;
  if (puVar15 == puVar9) {
    puVar15 = puVar9;
  }
  else {
    puVar9 = puVar9 + 2;
    puVar2 = (undefined4 *)((int)pvVar1 + 8);
    do {
      if (pvVar6 != (void *)0x0) {
        puVar2[-2] = puVar2;
        if ((undefined4 *)puVar9[-2] == puVar9) {
          uVar14 = puVar9[1];
          uVar10 = puVar9[2];
          uVar5 = puVar9[3];
          *puVar2 = *puVar9;
          puVar2[1] = uVar14;
          puVar2[2] = uVar10;
          puVar2[3] = uVar5;
        }
        else {
          puVar2[-2] = (undefined4 *)puVar9[-2];
          *puVar2 = *puVar9;
        }
        puVar2[-1] = puVar9[-1];
        puVar9[-1] = 0;
        puVar9[-2] = puVar9;
        *(undefined1 *)puVar9 = 0;
      }
      puVar4 = puVar9 + 4;
      pvVar6 = (void *)((int)pvVar6 + 0x18);
      puVar2 = puVar2 + 6;
      puVar9 = puVar9 + 6;
    } while (puVar15 != puVar4);
    puVar9 = (undefined4 *)*param_1;
    puVar15 = (undefined4 *)param_1[1];
  }
  puVar7 = (undefined1 *)((int)pvVar6 + 8);
  pvVar3 = pvVar6;
  uVar8 = param_2;
  do {
    if (pvVar3 != (void *)0x0) {
      *(undefined4 *)(puVar7 + -4) = 0;
      *(undefined1 **)(puVar7 + -8) = puVar7;
      *puVar7 = 0;
    }
    uVar8 = uVar8 - 1;
    pvVar3 = (void *)((int)pvVar3 + 0x18);
    puVar7 = puVar7 + 0x18;
  } while (uVar8 != 0);
  if (puVar9 != puVar15) {
    puVar2 = puVar9 + 2;
    do {
      if (puVar2 != (undefined4 *)puVar2[-2]) {
        operator_delete((undefined4 *)puVar2[-2]);
      }
      puVar9 = puVar9 + 6;
      puVar2 = puVar2 + 6;
    } while (puVar9 != puVar15);
    puVar15 = (undefined4 *)*param_1;
  }
  if (puVar15 != (undefined4 *)0x0) {
    operator_delete(puVar15);
  }
  *param_1 = pvVar1;
  param_1[1] = (void *)((int)pvVar6 + param_2 * 0x18);
  param_1[2] = iVar11;
  return;
}

