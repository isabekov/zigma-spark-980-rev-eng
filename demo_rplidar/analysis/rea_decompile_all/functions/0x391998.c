// rea decompile_all
// name: FUN_00391998
// address: 0x391998
// body: available
// range: 0x391998-0x391a91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x391a84 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x391a8e to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00391998(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  if ((*(char *)(param_1 + 0x3a9) != '\0') ||
     (-1 < (int)((uint)*(ushort *)(param_1 + 0x46e) << 0x1e))) {
    return;
  }
  local_1c = *(uint *)(param_1 + 0x44c);
  local_18 = *(uint *)(param_1 + 0x458);
  local_14 = *(uint *)(param_1 + 0x464);
  uVar3 = local_1c + local_18 + local_14;
  uVar1 = local_1c;
  if ((int)local_1c >= 0) {
    uVar1 = uVar3;
  }
  if ((((((uVar1 == 0 || ((int)local_1c < 0 || (int)uVar3 < 0)) ||
         (iVar2 = FUN_00391900(&local_1c,local_1c,0x8000,uVar3), iVar2 == 0)) || (0x8000 < local_1c)
        ) || (((int)local_18 < 0 ||
              (iVar2 = FUN_00391900(&local_18,local_18,0x8000,uVar3), iVar2 == 0)))) ||
      ((0x8000 < local_18 ||
       (((int)local_14 < 0 || (iVar2 = FUN_00391900(&local_14,local_14,0x8000,uVar3), iVar2 == 0))))
      )) || (0x8000 < local_14)) {
LAB_00391a7e:
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"internal error handling cHRM->XYZ");
  }
  iVar2 = local_1c + local_18;
  iVar4 = local_14 + iVar2;
  if (0x8001 < iVar4) goto LAB_00391a7e;
  if (iVar4 == 0x8001) {
    iVar4 = -1;
    if ((int)local_18 < (int)local_1c) goto LAB_00391a3e;
LAB_00391a64:
    if ((int)local_18 < (int)local_14) {
      if ((int)local_18 <= (int)local_1c) goto LAB_00391a3e;
      goto LAB_00391a42;
    }
    local_18 = local_18 + iVar4;
    iVar2 = local_1c + local_18;
  }
  else {
    if (iVar4 == 0x8000) goto LAB_00391a4e;
    iVar4 = 1;
    if ((int)local_1c <= (int)local_18) goto LAB_00391a64;
LAB_00391a3e:
    if ((int)local_1c < (int)local_14) {
LAB_00391a42:
      local_14 = local_14 + iVar4;
    }
    else {
      local_1c = local_1c + iVar4;
      iVar2 = local_18 + local_1c;
    }
  }
  if (local_14 + iVar2 != 0x8000) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"internal error handling cHRM coefficients");
  }
LAB_00391a4e:
  *(short *)(param_1 + 0x3aa) = (short)local_1c;
  *(short *)(param_1 + 0x3ac) = (short)local_18;
  return;
}

