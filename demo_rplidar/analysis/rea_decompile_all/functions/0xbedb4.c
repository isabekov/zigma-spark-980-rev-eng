// rea decompile_all
// name: FUN_000bedb4
// address: 0xbedb4
// body: available
// range: 0xbedb4-0xbef97 inclusive
// range: 0xbefc4-0xbefc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbef94 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xbefc4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000bedb4(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *local_2c;
  
  local_2c = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  iVar6 = (int)local_2c - (int)puVar12;
  iVar4 = iVar6 >> 2;
  uVar8 = iVar4 * 0x38e38e39;
  if (uVar8 == 0) {
    uVar8 = 0x24;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x71c71c7 < (uint)(iVar4 * 0x71c71c72))) {
    uVar8 = 0xfffffffc;
  }
  else {
    uVar8 = 0;
    puVar2 = (undefined4 *)0x0;
    if (iVar4 * 0x71c71c72 == 0) goto LAB_000bee06;
    uVar8 = iVar4 << 3;
  }
  puVar2 = operator_new(uVar8);
  local_2c = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  iVar6 = (int)local_2c - (int)puVar12;
LAB_000bee06:
  iVar4 = (int)puVar2 + iVar6;
  if (iVar4 != 0) {
    uVar9 = param_2[1];
    *(undefined4 *)((int)puVar2 + iVar6) = *param_2;
    *(undefined4 *)(iVar4 + 4) = uVar9;
    FUN_000bdfb4(iVar4 + 8,param_2 + 2);
    FUN_000bdfb4(iVar4 + 0x14,param_2 + 5);
    puVar12 = (undefined4 *)*param_1;
    local_2c = (undefined4 *)param_1[1];
    *(undefined1 *)(iVar4 + 0x20) = *(undefined1 *)(param_2 + 8);
  }
  if (local_2c == puVar12) {
    puVar11 = puVar2 + 9;
  }
  else {
    puVar11 = puVar2;
    while( true ) {
      if (puVar11 != (undefined4 *)0x0) {
        uVar13 = puVar12[3] - puVar12[2];
        *puVar11 = *puVar12;
        uVar9 = puVar12[1];
        puVar11[2] = 0;
        puVar11[3] = 0;
        puVar11[1] = uVar9;
        puVar11[4] = 0;
        puVar3 = (undefined4 *)0x0;
        if ((int)uVar13 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar3 = operator_new(uVar13);
        }
        puVar11[2] = puVar3;
        puVar11[4] = (int)puVar3 + uVar13;
        puVar11[3] = puVar3;
        puVar14 = (undefined4 *)puVar12[2];
        puVar5 = (undefined4 *)puVar12[3];
        if (puVar14 != puVar5) {
          puVar7 = puVar3;
          puVar10 = puVar14;
          do {
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = *puVar10;
              puVar7[1] = puVar10[1];
            }
            puVar10 = puVar10 + 2;
            puVar7 = puVar7 + 2;
          } while (puVar5 != puVar10);
          puVar3 = (undefined4 *)
                   ((int)puVar3 + ((int)puVar5 - (int)(puVar14 + 2) & 0xfffffff8U) + 8);
        }
        puVar11[3] = puVar3;
        iVar4 = puVar12[6];
        iVar6 = puVar12[5];
        puVar11[5] = 0;
        puVar11[6] = 0;
        uVar13 = iVar4 - iVar6;
        puVar11[7] = 0;
        puVar3 = (undefined4 *)0x0;
        if ((int)uVar13 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar3 = operator_new(uVar13);
        }
        puVar11[5] = puVar3;
        puVar11[7] = (int)puVar3 + uVar13;
        puVar11[6] = puVar3;
        puVar14 = (undefined4 *)puVar12[5];
        puVar5 = (undefined4 *)puVar12[6];
        if (puVar14 != puVar5) {
          puVar7 = puVar3;
          puVar10 = puVar14;
          do {
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = *puVar10;
              puVar7[1] = puVar10[1];
            }
            puVar10 = puVar10 + 2;
            puVar7 = puVar7 + 2;
          } while (puVar5 != puVar10);
          puVar3 = (undefined4 *)
                   ((int)puVar3 + ((int)puVar5 - (int)(puVar14 + 2) & 0xfffffff8U) + 8);
        }
        uVar1 = *(undefined1 *)(puVar12 + 8);
        puVar11[6] = puVar3;
        *(undefined1 *)(puVar11 + 8) = uVar1;
      }
      puVar12 = puVar12 + 9;
      if (local_2c == puVar12) break;
      puVar11 = puVar11 + 9;
    }
    local_2c = (undefined4 *)param_1[1];
    puVar11 = puVar11 + 0x12;
    puVar12 = (undefined4 *)*param_1;
    if (puVar12 != local_2c) {
      do {
        if ((void *)puVar12[5] != (void *)0x0) {
          operator_delete((void *)puVar12[5]);
        }
        if ((void *)puVar12[2] != (void *)0x0) {
          operator_delete((void *)puVar12[2]);
        }
        puVar12 = puVar12 + 9;
      } while (local_2c != puVar12);
      local_2c = (undefined4 *)*param_1;
    }
  }
  if (local_2c != (undefined4 *)0x0) {
    operator_delete(local_2c);
  }
  *param_1 = puVar2;
  param_1[2] = (int)puVar2 + uVar8;
  param_1[1] = puVar11;
  return;
}

