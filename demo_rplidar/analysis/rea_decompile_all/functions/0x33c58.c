// rea decompile_all
// name: FUN_00033c58
// address: 0x33c58
// body: available
// range: 0x33c58-0x33d01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x33cfe to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00033c58(uint *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint uVar11;
  
  puVar3 = (undefined2 *)param_1[2];
  if (puVar3 == (undefined2 *)0x0) {
    puVar4 = operator_new(8);
    if (0x4924924 < *param_1) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar3 = operator_new__(*param_1 * 0x1c);
    uVar11 = *param_1;
    uVar9 = param_1[1];
    param_1[1] = (uint)puVar4;
    *puVar4 = puVar3;
    puVar4[1] = uVar9;
    if (1 < uVar11) {
      iVar7 = 0;
      puVar5 = (undefined2 *)param_1[2];
      puVar10 = puVar3;
      while( true ) {
        iVar7 = iVar7 + 1;
        *(undefined2 **)(puVar10 + 0xc) = puVar5;
        if (iVar7 == uVar11 - 1) break;
        puVar5 = puVar10;
        puVar10 = puVar10 + 0xe;
      }
      puVar5 = puVar3 + uVar11 * 0xe + -0x1c;
      puVar3 = puVar3 + uVar11 * 0xe + -0xe;
      param_1[2] = (uint)puVar5;
    }
  }
  else {
    param_1[2] = *(uint *)(puVar3 + 0xc);
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  uVar1 = param_2[3];
  puVar3[2] = param_2[2];
  puVar3[3] = uVar1;
  *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)((int)puVar3 + 9) = *(undefined1 *)((int)param_2 + 9);
  uVar6 = *(undefined4 *)(param_2 + 8);
  uVar8 = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(puVar3 + 8) = uVar6;
  *(undefined4 *)(puVar3 + 10) = uVar8;
  return;
}

