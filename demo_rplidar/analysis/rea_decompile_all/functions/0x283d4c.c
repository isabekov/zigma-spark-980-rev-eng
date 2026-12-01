// rea decompile_all
// name: FUN_00283d4c
// address: 0x283d4c
// body: available
// range: 0x283d4c-0x283ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x283ecc to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283d4c(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar8;
  uint uVar7;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 *puVar12;
  void *pvVar13;
  
  if (param_2 == 0) {
    return;
  }
  pvVar10 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar10 >> 9)) {
    pvVar6 = pvVar10;
    uVar11 = param_2;
    do {
      if (pvVar6 != (void *)0x0) {
        memset(pvVar6,0,0x200);
      }
      uVar11 = uVar11 - 1;
      pvVar6 = (void *)((int)pvVar6 + 0x200);
    } while (uVar11 != 0);
    param_1[1] = (int)((int)pvVar10 + param_2 * 0x200);
    return;
  }
  pvVar6 = (void *)*param_1;
  uVar11 = (int)pvVar10 - (int)pvVar6 >> 9;
  if (0x7fffff - uVar11 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar8 = param_2;
  if (param_2 < uVar11) {
    uVar8 = uVar11;
  }
  uVar7 = uVar11 + uVar8;
  if (uVar7 < 0x800000 && !CARRY4(uVar11,uVar8)) {
    iVar9 = 0;
    puVar1 = (undefined4 *)0x0;
    if (uVar7 == 0) goto LAB_00283dda;
    uVar7 = uVar7 * 0x200;
  }
  else {
    uVar7 = 0xfffffe00;
  }
  puVar1 = operator_new(uVar7);
  pvVar6 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  iVar9 = uVar7 + (int)puVar1;
LAB_00283dda:
  if (pvVar10 == pvVar6) {
    puVar12 = puVar1;
  }
  else {
    pvVar13 = pvVar6;
    puVar12 = puVar1;
    do {
      if (puVar12 != (undefined4 *)0x0) {
        HintPreloadData(puVar12 + 0x180);
        iVar2 = 0;
        puVar5 = puVar12;
        iVar4 = (int)pvVar13 + 100;
        do {
          iVar2 = iVar2 + 8;
          HintPreloadData(iVar4);
          *puVar5 = *(undefined4 *)(iVar4 + -100);
          puVar5[1] = *(undefined4 *)(iVar4 + -0x60);
          puVar5[2] = *(undefined4 *)(iVar4 + -0x5c);
          puVar5[3] = *(undefined4 *)(iVar4 + -0x58);
          puVar5[4] = *(undefined4 *)(iVar4 + -0x54);
          puVar5[5] = *(undefined4 *)(iVar4 + -0x50);
          puVar5[6] = *(undefined4 *)(iVar4 + -0x4c);
          puVar5[7] = *(undefined4 *)(iVar4 + -0x48);
          puVar5 = puVar5 + 8;
          iVar4 = iVar4 + 0x20;
        } while (iVar2 != 0x78);
        puVar5 = (undefined4 *)((int)pvVar13 + 0x1dc);
        puVar3 = puVar12 + 0x77;
        do {
          puVar5 = puVar5 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar5;
        } while (puVar5 != (undefined4 *)((int)pvVar13 + 0x1fc));
      }
      pvVar13 = (void *)((int)pvVar13 + 0x200);
      puVar12 = puVar12 + 0x80;
    } while (pvVar10 != pvVar13);
    puVar12 = (undefined4 *)
              ((int)puVar1 + ((int)pvVar10 - ((int)pvVar6 + 0x200) & 0xfffffe00U) + 0x200);
  }
  puVar5 = puVar12;
  uVar11 = param_2;
  do {
    if (puVar5 != (undefined4 *)0x0) {
      memset(puVar5,0,0x200);
    }
    uVar11 = uVar11 - 1;
    puVar5 = puVar5 + 0x80;
  } while (uVar11 != 0);
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)(puVar12 + param_2 * 0x80);
  param_1[2] = iVar9;
  return;
}

