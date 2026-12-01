// rea decompile_all
// name: FUN_000f9dc4
// address: 0xf9dc4
// body: available
// range: 0xf9dc4-0xf9f85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9f82 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f9dc4(undefined4 *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  void *__s;
  uint uVar12;
  void *pvVar13;
  undefined4 uVar14;
  void *local_30;
  int local_2c;
  
  if (param_2 == 0) {
    return;
  }
  puVar11 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar11 >> 2) * 0x38e38e39)) {
    puVar10 = puVar11;
    uVar12 = param_2;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        memset(puVar10,0,0x24);
        puVar10[4] = 0;
        *(undefined1 *)(puVar10 + 5) = 0;
        puVar10[3] = puVar10 + 5;
      }
      uVar12 = uVar12 - 1;
      puVar10 = puVar10 + 9;
    } while (uVar12 != 0);
    param_1[1] = puVar11 + param_2 * 9;
    return;
  }
  puVar10 = (undefined4 *)*param_1;
  iVar7 = (int)puVar11 - (int)puVar10 >> 2;
  uVar12 = iVar7 * 0x38e38e39;
  if (iVar7 * -0x38e38e39 + 0x71c71c7U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar8 = param_2;
  if (param_2 < uVar12) {
    uVar8 = uVar12;
  }
  uVar3 = uVar12 + uVar8;
  if (uVar3 < 0x71c71c8 && !CARRY4(uVar12,uVar8)) {
    if (uVar3 == 0) {
      local_30 = (void *)0x0;
      local_2c = 0;
      goto LAB_000f9e74;
    }
    uVar3 = uVar3 * 0x24;
  }
  else {
    uVar3 = 0xfffffffc;
  }
  local_30 = operator_new(uVar3);
  local_2c = (int)local_30 + uVar3;
  puVar10 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
LAB_000f9e74:
  pvVar13 = local_30;
  if (puVar11 == puVar10) {
    puVar11 = puVar10;
  }
  else {
    puVar10 = puVar10 + 5;
    puVar9 = (undefined4 *)((int)local_30 + 0x14);
    do {
      if (pvVar13 != (void *)0x0) {
        uVar2 = *(undefined2 *)(puVar10 + -3);
        uVar1 = *(undefined1 *)((int)puVar10 + -10);
        puVar9[-5] = puVar10[-5];
        uVar4 = puVar10[-4];
        puVar9[-2] = puVar9;
        puVar9[-4] = uVar4;
        puVar5 = (undefined4 *)puVar10[-2];
        *(undefined2 *)(puVar9 + -3) = uVar2;
        *(undefined1 *)((int)puVar9 + -10) = uVar1;
        if (puVar10 == puVar5) {
          uVar14 = puVar10[1];
          uVar4 = puVar10[2];
          uVar6 = puVar10[3];
          *puVar9 = *puVar10;
          puVar9[1] = uVar14;
          puVar9[2] = uVar4;
          puVar9[3] = uVar6;
        }
        else {
          puVar9[-2] = puVar5;
          *puVar9 = *puVar10;
        }
        puVar9[-1] = puVar10[-1];
        puVar10[-2] = puVar10;
        puVar10[-1] = 0;
        *(undefined1 *)puVar10 = 0;
      }
      puVar5 = puVar10 + 4;
      pvVar13 = (void *)((int)pvVar13 + 0x24);
      puVar9 = puVar9 + 9;
      puVar10 = puVar10 + 9;
    } while (puVar11 != puVar5);
    puVar10 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)param_1[1];
  }
  __s = pvVar13;
  uVar12 = param_2;
  do {
    if (__s != (void *)0x0) {
      memset(__s,0,0x24);
      *(undefined4 *)((int)__s + 0x10) = 0;
      *(undefined1 *)((int)__s + 0x14) = 0;
      *(int *)((int)__s + 0xc) = (int)__s + 0x14;
    }
    uVar12 = uVar12 - 1;
    __s = (void *)((int)__s + 0x24);
  } while (uVar12 != 0);
  if (puVar10 != puVar11) {
    do {
      if ((undefined4 *)puVar10[3] != puVar10 + 5) {
        operator_delete((undefined4 *)puVar10[3]);
      }
      puVar10 = puVar10 + 9;
    } while (puVar10 != puVar11);
    puVar11 = (undefined4 *)*param_1;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = local_30;
  param_1[1] = (void *)((int)pvVar13 + param_2 * 0x24);
  param_1[2] = local_2c;
  return;
}

