// rea decompile_all
// name: FUN_000c19f0
// address: 0xc19f0
// body: available
// range: 0xc19f0-0xc1b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc1b2c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c19f0(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  iVar12 = param_1[1];
  iVar2 = *param_1;
  iVar6 = iVar12 - iVar2;
  iVar5 = iVar6 >> 2;
  uVar8 = iVar5 * -0x45d1745d;
  if (uVar8 == 0) {
    uVar8 = 0x2c;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x5d1745d < (uint)(iVar5 * 0x745d1746))) {
    uVar8 = 0xfffffffc;
  }
  else {
    pvVar3 = (void *)0x0;
    uVar8 = 0;
    if (iVar5 * 0x745d1746 == 0) goto LAB_000c1a38;
    uVar8 = iVar5 * 8;
  }
  pvVar3 = operator_new(uVar8);
  iVar2 = *param_1;
  iVar12 = param_1[1];
  iVar6 = iVar12 - iVar2;
LAB_000c1a38:
  iVar5 = (int)pvVar3 + iVar6;
  if (iVar5 != 0) {
    iVar2 = param_2[8];
    iVar12 = param_2[9];
    uVar13 = iVar12 - iVar2;
    *(undefined4 *)((int)pvVar3 + iVar6) = *param_2;
    uVar7 = param_2[1];
    uVar9 = ((int)uVar13 >> 2) * -0x33333333;
    uVar16 = param_2[3];
    *(undefined4 *)(iVar5 + 0x20) = 0;
    uVar15 = param_2[2];
    *(undefined4 *)(iVar5 + 4) = uVar7;
    uVar7 = param_2[4];
    *(undefined4 *)(iVar5 + 8) = uVar15;
    *(undefined4 *)(iVar5 + 0xc) = uVar16;
    uVar15 = param_2[5];
    uVar16 = param_2[6];
    *(undefined4 *)(iVar5 + 0x10) = uVar7;
    uVar1 = *(undefined1 *)(param_2 + 7);
    *(undefined4 *)(iVar5 + 0x14) = uVar15;
    *(undefined4 *)(iVar5 + 0x18) = uVar16;
    *(undefined1 *)(iVar5 + 0x1c) = uVar1;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    pvVar4 = (void *)0x0;
    if (uVar9 != 0) {
      if (0xccccccc < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar4 = operator_new(uVar13);
      iVar12 = param_2[9];
      iVar2 = param_2[8];
    }
    *(void **)(iVar5 + 0x20) = pvVar4;
    *(uint *)(iVar5 + 0x28) = uVar13 + (int)pvVar4;
    *(void **)(iVar5 + 0x24) = pvVar4;
    uVar7 = FUN_000c1888(iVar2,iVar12,pvVar4,pvVar4,param_4);
    *(undefined4 *)(iVar5 + 0x24) = uVar7;
    iVar2 = *param_1;
    iVar12 = param_1[1];
  }
  iVar2 = FUN_000c1150(iVar2,iVar12,pvVar3);
  pvVar4 = (void *)*param_1;
  pvVar14 = (void *)param_1[1];
  if (pvVar4 != pvVar14) {
    do {
      puVar10 = *(undefined4 **)((int)pvVar4 + 0x20);
      puVar11 = *(undefined4 **)((int)pvVar4 + 0x24);
      if (puVar10 != puVar11) {
        do {
          if ((void *)*puVar10 != (void *)0x0) {
            operator_delete((void *)*puVar10);
          }
          puVar10 = puVar10 + 5;
        } while (puVar11 != puVar10);
        puVar11 = *(undefined4 **)((int)pvVar4 + 0x20);
      }
      if (puVar11 != (undefined4 *)0x0) {
        operator_delete(puVar11);
      }
      pvVar4 = (void *)((int)pvVar4 + 0x2c);
    } while (pvVar14 != pvVar4);
    pvVar14 = (void *)*param_1;
  }
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  *param_1 = (int)pvVar3;
  param_1[2] = (int)pvVar3 + uVar8;
  param_1[1] = iVar2 + 0x2c;
  return;
}

