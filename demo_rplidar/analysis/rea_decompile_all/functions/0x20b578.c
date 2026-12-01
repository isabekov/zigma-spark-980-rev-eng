// rea decompile_all
// name: FUN_0020b578
// address: 0x20b578
// body: available
// range: 0x20b578-0x20b6d7 inclusive
// range: 0x20b6fc-0x20b703 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20b700 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020b578(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  if (0x3c3c3c3 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar6 = (undefined4 *)*param_1;
  if (param_2 <= (uint)((param_1[2] - (int)puVar6 >> 2) * -0xf0f0f0f)) {
    return;
  }
  puVar11 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar11 - (int)puVar6;
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
    puVar12 = puVar1;
  }
  else {
    puVar1 = operator_new(param_2 * 0x44);
    puVar12 = puVar1;
  }
  for (; puVar11 != puVar6; puVar6 = puVar6 + 0x11) {
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar6[1];
      iVar8 = puVar6[8];
      uVar13 = puVar6[4];
      *puVar1 = *puVar6;
      puVar1[1] = uVar2;
      uVar2 = puVar6[3];
      iVar3 = puVar6[7];
      puVar1[2] = puVar6[2];
      puVar1[3] = uVar2;
      puVar1[4] = uVar13;
      uVar9 = iVar8 - iVar3;
      pvVar5 = (void *)puVar6[5];
      uVar2 = puVar6[6];
      puVar1[7] = 0;
      puVar1[5] = pvVar5;
      if (uVar9 == 0) {
        pvVar5 = (void *)0x0;
      }
      puVar1[6] = uVar2;
      puVar1[8] = 0;
      puVar1[9] = 0;
      if (uVar9 != 0) {
        pvVar5 = operator_new(uVar9);
      }
      puVar1[7] = pvVar5;
      puVar1[9] = uVar9 + (int)pvVar5;
      puVar1[8] = pvVar5;
      sVar10 = puVar6[8] - (int)puVar6[7];
      if (sVar10 != 0) {
        pvVar5 = memmove(pvVar5,(void *)puVar6[7],sVar10);
      }
      puVar1[8] = (int)pvVar5 + sVar10;
      iVar3 = puVar6[10];
      iVar8 = puVar6[0xb];
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      uVar9 = iVar8 - iVar3;
      puVar1[0xc] = 0;
      if (uVar9 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = operator_new(uVar9);
      }
      puVar1[10] = pvVar5;
      puVar1[0xc] = uVar9 + (int)pvVar5;
      puVar1[0xb] = pvVar5;
      sVar10 = puVar6[0xb] - (int)puVar6[10];
      if (sVar10 != 0) {
        pvVar5 = memmove(pvVar5,(void *)puVar6[10],sVar10);
      }
      uVar2 = puVar6[0xd];
      puVar1[0xb] = (int)pvVar5 + sVar10;
      puVar1[0xd] = uVar2;
      puVar1[0xe] = puVar6[0xe];
      puVar1[0xf] = puVar6[0xf];
      puVar1[0x10] = puVar6[0x10];
    }
    puVar1 = puVar1 + 0x11;
  }
  pvVar5 = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  if (pvVar5 != pvVar7) {
    do {
      if (*(void **)((int)pvVar5 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 0x28));
      }
      if (*(void **)((int)pvVar5 + 0x1c) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 0x1c));
      }
      pvVar5 = (void *)((int)pvVar5 + 0x44);
    } while (pvVar7 != pvVar5);
    pvVar7 = (void *)*param_1;
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  *param_1 = (int)puVar12;
  param_1[1] = iVar4 + (int)puVar12;
  param_1[2] = (int)(puVar12 + param_2 * 0x11);
  return;
}

