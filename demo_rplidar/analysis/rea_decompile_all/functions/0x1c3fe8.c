// rea decompile_all
// name: FUN_001c3fe8
// address: 0x1c3fe8
// body: available
// range: 0x1c3fe8-0x1c410b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c4108 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c3fe8(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint in_fpscr;
  double in_d0;
  double dVar11;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  
  iVar5 = *param_2;
  if ((uint)(param_2[1] - iVar5) >> 3 == 0) {
    dVar11 = 0.0;
  }
  else {
    uVar7 = 0;
    do {
      puVar3 = *(undefined4 **)(param_1 + 8);
      puVar10 = *(undefined4 **)(param_1 + 4);
      local_3c = (undefined4 *)0x0;
      local_38 = (undefined4 *)0x0;
      uVar8 = (int)puVar3 - (int)puVar10;
      local_34 = 0;
      puVar1 = (undefined4 *)0x0;
      if ((int)uVar8 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar1 = operator_new(uVar8);
        iVar5 = *param_2;
        puVar10 = *(undefined4 **)(param_1 + 4);
        puVar3 = *(undefined4 **)(param_1 + 8);
      }
      local_34 = (int)puVar1 + uVar8;
      local_38 = puVar1;
      if (puVar10 != puVar3) {
        puVar6 = puVar10;
        puVar9 = puVar1;
        do {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *puVar6;
            puVar9[1] = puVar6[1];
          }
          puVar6 = puVar6 + 2;
          puVar9 = puVar9 + 2;
        } while (puVar6 != puVar3);
        local_38 = (undefined4 *)
                   ((int)puVar1 + ((int)puVar6 - (int)(puVar10 + 2) & 0xfffffff8U) + 8);
      }
      local_44 = *(undefined4 *)(iVar5 + uVar7 * 8);
      local_40 = *(undefined4 *)(iVar5 + uVar7 * 8 + 4);
      local_3c = puVar1;
      iVar2 = FUN_001a3840(&local_3c,&local_44);
      if (local_3c != (undefined4 *)0x0) {
        operator_delete(local_3c);
      }
      iVar5 = *param_2;
      if (iVar2 == 0) {
        puVar1 = *(undefined4 **)(param_1 + 8);
        puVar3 = (undefined4 *)(uVar7 * 8 + iVar5);
        if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
          FUN_00054170(param_1 + 4,puVar3);
          iVar5 = *param_2;
        }
        else {
          if (puVar1 != (undefined4 *)0x0) {
            uVar4 = puVar3[1];
            *puVar1 = *puVar3;
            puVar1[1] = uVar4;
          }
          *(undefined4 **)(param_1 + 8) = puVar1 + 2;
        }
      }
      uVar7 = uVar7 + 1;
      uVar8 = param_2[1] - iVar5 >> 3;
    } while (uVar7 < uVar8);
    dVar11 = (double)VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
  }
  *(double *)(param_1 + 0x38) = *(double *)(param_1 + 0x38) + in_d0 * in_d0 * dVar11;
  return 0;
}

