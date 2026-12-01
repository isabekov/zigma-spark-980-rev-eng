// rea decompile_all
// name: FUN_001a9440
// address: 0x1a9440
// body: available
// range: 0x1a9440-0x1a9561 inclusive
// range: 0x1a9598-0x1a959f inclusive
// range: 0x1a95d4-0x1a95df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a955e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a9440(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  uint local_2c;
  
  puVar6 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar8 - (int)puVar6;
  iVar3 = iVar1 >> 3;
  uVar4 = iVar3 * -0x33333333;
  if (uVar4 == 0) {
    local_2c = 0x28;
  }
  else if ((CARRY4(uVar4,uVar4)) || (0x6666666 < (uint)(iVar3 * -0x66666666))) {
    local_2c = 0xfffffff0;
  }
  else {
    if (iVar3 * -0x66666666 == 0) {
      pvVar2 = (void *)0x0;
      local_2c = 0;
      goto LAB_001a9494;
    }
    local_2c = iVar3 << 4;
  }
  pvVar2 = operator_new(local_2c);
  puVar6 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar8 - (int)puVar6;
LAB_001a9494:
  if ((int)pvVar2 + iVar1 != 0) {
    FUN_001a93ec((int)pvVar2 + iVar1,param_2);
    puVar6 = (undefined4 *)*param_1;
    puVar8 = (undefined4 *)param_1[1];
  }
  if (puVar8 == puVar6) {
    iVar1 = (int)pvVar2 + 0x28;
  }
  else {
    puVar6 = puVar6 + 1;
    iVar1 = (int)pvVar2 + 4;
    pvVar7 = pvVar2;
    while( true ) {
      if (pvVar7 != (void *)0x0) {
        *(undefined4 *)(iVar1 + -4) = 0;
        iVar3 = puVar6[-1];
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined1 *)(iVar1 + 0x1c) = 1;
        if (iVar3 != 0) {
          if (0x1fffffff < (uint)puVar6[5]) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          __dest = operator_new(puVar6[5] << 3);
          iVar3 = puVar6[5];
          *(void **)(iVar1 + -4) = __dest;
          memcpy(__dest,(void *)puVar6[-1],iVar3 << 3);
        }
        FUN_001a85a4(iVar1,puVar6);
      }
      puVar5 = puVar6 + 9;
      iVar1 = iVar1 + 0x28;
      puVar6 = puVar6 + 10;
      if (puVar8 == puVar5) break;
      pvVar7 = (void *)((int)pvVar7 + 0x28);
    }
    iVar1 = (int)pvVar7 + 0x50;
    puVar8 = (undefined4 *)param_1[1];
    puVar6 = (undefined4 *)*param_1;
    if ((undefined4 *)*param_1 != puVar8) {
      do {
        puVar5 = puVar6 + 10;
        operator_delete((void *)*puVar6);
        operator_delete((void *)puVar6[2]);
        puVar6 = puVar5;
      } while (puVar8 != puVar5);
      puVar8 = (undefined4 *)*param_1;
    }
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  *param_1 = pvVar2;
  param_1[1] = iVar1;
  param_1[2] = local_2c + (int)pvVar2;
  return;
}

