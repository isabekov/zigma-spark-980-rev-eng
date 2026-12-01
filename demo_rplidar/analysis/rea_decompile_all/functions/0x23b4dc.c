// rea decompile_all
// name: FUN_0023b4dc
// address: 0x23b4dc
// body: available
// range: 0x23b4dc-0x23b609 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23b606 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0023b4dc(undefined4 *param_1,int *param_2,float *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  iVar4 = *param_2;
  iVar5 = param_2[1];
  local_34 = (undefined4 *)0x0;
  uVar2 = iVar5 - iVar4 >> 3;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar2 != 0) {
    puVar1 = operator_new(uVar2 * 4);
    if (local_34 != (undefined4 *)0x0) {
      operator_delete(local_34);
    }
    local_2c = puVar1 + uVar2;
    iVar4 = *param_2;
    iVar5 = param_2[1];
    local_30 = puVar1;
  }
  *param_3 = 0.0;
  local_34 = local_30;
  if (iVar4 != iVar5) {
    iVar4 = iVar4 + 0x1c;
    do {
      while( true ) {
        HintPreloadData(iVar4);
        fVar6 = hypotf(*(float *)(iVar4 + -0x1c),*(float *)(iVar4 + -0x18));
        dVar8 = atan2((double)*(float *)(iVar4 + -0x18),(double)*(float *)(iVar4 + -0x1c));
        fVar7 = *param_3;
        if (*param_3 < fVar6) {
          fVar7 = fVar6;
        }
        *param_3 = fVar7;
        local_38 = CONCAT22(local_38._2_2_,
                            (ushort)(0.0 < fVar6 * 1024.0) * (short)(int)(fVar6 * 1024.0));
        fVar7 = roundf((float)dVar8 * 4096.0);
        local_38 = CONCAT22((short)(int)fVar7,(undefined2)local_38);
        if (local_30 != local_2c) break;
        FUN_0023b45c(&local_34,&local_38);
        iVar3 = iVar4 + -0x14;
        iVar4 = iVar4 + 8;
        if (iVar5 == iVar3) goto LAB_0023b5c2;
      }
      if (local_30 != (undefined4 *)0x0) {
        *local_30 = local_38;
      }
      local_30 = local_30 + 1;
      iVar3 = iVar4 + -0x14;
      iVar4 = iVar4 + 8;
    } while (iVar5 != iVar3);
  }
LAB_0023b5c2:
  *param_1 = local_34;
  param_1[1] = local_30;
  param_1[2] = local_2c;
  return param_1;
}

