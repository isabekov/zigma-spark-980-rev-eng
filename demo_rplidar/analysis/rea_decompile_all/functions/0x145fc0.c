// rea decompile_all
// name: FUN_00145fc0
// address: 0x145fc0
// body: available
// range: 0x145fc0-0x1461a3 inclusive
// range: 0x1461b8-0x1461c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1461b8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00145fc0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *local_34;
  uint local_2c;
  
  puVar15 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar13 - (int)puVar15;
  iVar3 = iVar5 >> 2;
  uVar7 = iVar3 * -0x55555555;
  if (uVar7 == 0) {
    local_2c = 0xc;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x15555555 < (uint)(iVar3 * 0x55555556))) {
    local_2c = 0xfffffffc;
  }
  else {
    if (iVar3 * 0x55555556 == 0) {
      puVar1 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_0014601a;
    }
    local_2c = iVar3 << 3;
  }
  puVar1 = operator_new(local_2c);
  puVar15 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar13 - (int)puVar15;
LAB_0014601a:
  puVar8 = (undefined4 *)((int)puVar1 + iVar5);
  if (puVar8 != (undefined4 *)0x0) {
    local_34 = (undefined4 *)*param_2;
    puVar14 = (undefined4 *)param_2[1];
    uVar10 = (int)puVar14 - (int)local_34;
    *(undefined4 *)((int)puVar1 + iVar5) = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    uVar7 = ((int)uVar10 >> 3) * -0x49249249;
    puVar2 = (undefined4 *)0x0;
    if (uVar7 != 0) {
      if (0x4924924 < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar2 = operator_new(uVar10);
      local_34 = (undefined4 *)*param_2;
      puVar14 = (undefined4 *)param_2[1];
      puVar15 = (undefined4 *)*param_1;
      puVar13 = (undefined4 *)param_1[1];
    }
    *puVar8 = puVar2;
    puVar8[2] = uVar10 + (int)puVar2;
    puVar8[1] = puVar2;
    if (local_34 != puVar14) {
      puVar11 = local_34;
      puVar12 = puVar2;
      do {
        if (puVar12 != (undefined4 *)0x0) {
          uVar4 = puVar11[1];
          uVar6 = puVar11[2];
          uVar9 = puVar11[3];
          *puVar12 = *puVar11;
          puVar12[1] = uVar4;
          puVar12[2] = uVar6;
          puVar12[3] = uVar9;
          uVar4 = puVar11[5];
          uVar6 = puVar11[6];
          uVar9 = puVar11[7];
          puVar12[4] = puVar11[4];
          puVar12[5] = uVar4;
          puVar12[6] = uVar6;
          puVar12[7] = uVar9;
          uVar4 = puVar11[9];
          uVar6 = puVar11[10];
          uVar9 = puVar11[0xb];
          puVar12[8] = puVar11[8];
          puVar12[9] = uVar4;
          puVar12[10] = uVar6;
          puVar12[0xb] = uVar9;
          uVar4 = puVar11[0xd];
          puVar12[0xc] = puVar11[0xc];
          puVar12[0xd] = uVar4;
        }
        puVar11 = puVar11 + 0xe;
        puVar12 = puVar12 + 0xe;
      } while (puVar11 != puVar14);
      puVar2 = puVar2 + ((((uint)((int)puVar11 - (int)(local_34 + 0xe)) >> 3) * 0x16db6db7 &
                         0x1fffffff) + 1) * 0xe;
    }
    puVar8[1] = puVar2;
  }
  if (puVar15 == puVar13) {
    puVar8 = puVar1 + 3;
  }
  else {
    puVar11 = puVar15 + 3;
    uVar7 = ((uint)((int)puVar13 - (int)puVar11) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar2 = puVar1;
    puVar14 = puVar11;
    puVar8 = puVar1;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        *puVar8 = puVar14[-3];
        puVar14[-3] = 0;
        uVar4 = puVar8[1];
        puVar8[1] = puVar14[-2];
        puVar14[-2] = uVar4;
        uVar4 = puVar8[2];
        puVar8[2] = puVar14[-1];
        puVar14[-1] = uVar4;
      }
      puVar2 = puVar2 + 3;
      puVar14 = puVar14 + 3;
      puVar8 = puVar8 + 3;
    } while (puVar1 + (uVar7 + 1) * 3 != puVar2);
    puVar8 = puVar1 + uVar7 * 3 + 6;
    while( true ) {
      puVar2 = puVar11;
      if ((void *)*puVar15 != (void *)0x0) {
        operator_delete((void *)*puVar15);
      }
      if (puVar2 == puVar13) break;
      puVar11 = puVar2 + 3;
      puVar15 = puVar2;
    }
    puVar13 = (undefined4 *)*param_1;
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  *param_1 = puVar1;
  param_1[1] = puVar8;
  param_1[2] = local_2c + (int)puVar1;
  return;
}

