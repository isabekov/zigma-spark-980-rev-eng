// rea decompile_all
// name: FUN_000a65e8
// address: 0xa65e8
// body: available
// range: 0xa65e8-0xa673b inclusive
// range: 0xa6750-0xa6753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa6750 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a65e8(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__src;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  void *unaff_r10;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  puVar13 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  iVar8 = (int)puVar12 - (int)puVar13;
  iVar6 = iVar8 >> 2;
  uVar11 = iVar6 * -0x33333333;
  if (uVar11 == 0) {
    uVar11 = 0x14;
  }
  else if ((CARRY4(uVar11,uVar11)) || (0xccccccc < (uint)(iVar6 * -0x66666666))) {
    uVar11 = 0xfffffff0;
  }
  else {
    uVar11 = 0;
    puVar2 = (undefined4 *)0x0;
    if (iVar6 * -0x66666666 == 0) goto LAB_000a663c;
    uVar11 = iVar6 << 3;
  }
  puVar2 = operator_new(uVar11);
  puVar13 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  iVar8 = (int)puVar12 - (int)puVar13;
LAB_000a663c:
  iVar6 = (int)puVar2 + iVar8;
  if (iVar6 != 0) {
    iVar3 = param_2[3];
    __src = (void *)param_2[2];
    *(undefined4 *)((int)puVar2 + iVar8) = *param_2;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0;
    puVar13 = (undefined4 *)(iVar3 - (int)__src);
    *(undefined4 *)(iVar6 + 0x10) = 0;
    uVar1 = (int)puVar13 >> 3;
    puVar4 = param_2;
    if (uVar1 == 0) {
      unaff_r10 = (void *)0x0;
      puVar4 = puVar13;
    }
    *(undefined4 *)(iVar6 + 4) = param_2[1];
    iVar8 = 0;
    if (uVar1 != 0) {
      if (0x1fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      unaff_r10 = operator_new((uint)puVar13);
      __src = (void *)puVar4[2];
      puVar4 = (undefined4 *)(puVar4[3] - (int)__src);
      iVar8 = (int)puVar4 >> 3;
    }
    *(void **)(iVar6 + 8) = unaff_r10;
    *(int *)(iVar6 + 0x10) = (int)unaff_r10 + (int)puVar13;
    *(void **)(iVar6 + 0xc) = unaff_r10;
    if (iVar8 != 0) {
      memmove(unaff_r10,__src,(size_t)puVar4);
    }
    puVar13 = (undefined4 *)*param_1;
    puVar12 = (undefined4 *)param_1[1];
    *(int *)(iVar6 + 0xc) = (int)puVar4 + (int)unaff_r10;
  }
  if (puVar12 == puVar13) {
    iVar6 = 0x14;
  }
  else {
    puVar4 = puVar2;
    puVar9 = puVar13;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        uVar5 = puVar9[1];
        uVar10 = *puVar9;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[2] = 0;
        uVar7 = puVar9[2];
        puVar4[1] = uVar5;
        *puVar4 = uVar10;
        puVar4[2] = uVar7;
        puVar9[2] = 0;
        uVar5 = puVar4[3];
        puVar4[3] = puVar9[3];
        puVar9[3] = uVar5;
        uVar5 = puVar4[4];
        puVar4[4] = puVar9[4];
        puVar9[4] = uVar5;
      }
      puVar9 = puVar9 + 5;
      puVar4 = puVar4 + 5;
    } while (puVar12 != puVar9);
    iVar6 = ((int)puVar9 - (int)(puVar13 + 5) & 0xfffffffcU) + 0x28;
    puVar12 = puVar13 + 5;
    while( true ) {
      puVar4 = puVar12;
      if ((void *)puVar13[2] != (void *)0x0) {
        operator_delete((void *)puVar13[2]);
      }
      if (puVar4 == puVar9) break;
      puVar12 = puVar4 + 5;
      puVar13 = puVar4;
    }
    puVar12 = (undefined4 *)*param_1;
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar2;
  param_1[2] = uVar11 + (int)puVar2;
  param_1[1] = iVar6 + (int)puVar2;
  return;
}

