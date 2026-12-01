// rea decompile_all
// name: FUN_003a583c
// address: 0x3a583c
// body: available
// range: 0x3a583c-0x3a587f inclusive
// range: 0x3a5888-0x3a59f5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a59ea to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a59f2 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a583c(int param_1,void *param_2)

{
  int iVar1;
  int local_1c;
  size_t local_18;
  char local_14;
  char local_13;
  char local_12;
  byte local_11;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x260) == 0) && (*(char *)(param_1 + 0x29d) == '\0')) {
    if (-1 < *(int *)(param_1 + 0x1bc) << 0x15) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"png_write_info was never called before png_write_row");
    }
    FUN_003a9864();
  }
  if ((*(char *)(param_1 + 0x29c) != '\0') && (*(int *)(param_1 + 0x1c4) << 0x1e < 0)) {
    switch(*(undefined1 *)(param_1 + 0x29d)) {
    case 0:
      if ((*(uint *)(param_1 + 0x260) & 7) != 0) goto LAB_003a5990;
      break;
    case 1:
      if (((*(uint *)(param_1 + 0x260) & 7) != 0) || (*(uint *)(param_1 + 0x248) < 5))
      goto LAB_003a5990;
      break;
    case 2:
      if ((*(uint *)(param_1 + 0x260) & 7) != 4) goto LAB_003a5990;
      break;
    case 3:
      if (((*(uint *)(param_1 + 0x260) & 3) != 0) || (*(uint *)(param_1 + 0x248) < 3))
      goto LAB_003a5990;
      break;
    case 4:
      if ((*(uint *)(param_1 + 0x260) & 3) != 2) goto LAB_003a5990;
      break;
    case 5:
      if ((*(int *)(param_1 + 0x260) << 0x1f < 0) || (*(uint *)(param_1 + 0x248) < 2))
      goto LAB_003a5990;
      break;
    case 6:
      if (-1 < *(int *)(param_1 + 0x260) << 0x1f) goto LAB_003a5990;
    }
  }
  local_13 = *(char *)(param_1 + 0x2a1);
  local_12 = *(char *)(param_1 + 0x2a4);
  local_1c = *(int *)(param_1 + 0x254);
  local_11 = local_12 * local_13;
  local_14 = *(char *)(param_1 + 0x29f);
  if (local_11 < 8) {
    local_18 = local_1c * (uint)local_11 + 7 >> 3;
  }
  else {
    local_18 = local_1c * (uint)(local_11 >> 3);
  }
  memcpy((void *)(*(int *)(param_1 + 0x26c) + 1),param_2,local_18);
  if ((*(char *)(param_1 + 0x29c) != '\0') && (*(byte *)(param_1 + 0x29d) < 6)) {
    iVar1 = *(int *)(param_1 + 0x1c4);
    if (-1 < iVar1 << 0x1e) goto LAB_003a590a;
    FUN_003a9c1c(&local_1c,*(int *)(param_1 + 0x26c) + 1);
    if (local_1c == 0) {
LAB_003a5990:
      FUN_003a996c(param_1);
      return;
    }
  }
  iVar1 = *(int *)(param_1 + 0x1c4);
LAB_003a590a:
  if (iVar1 != 0) {
    FUN_003a7364(param_1,&local_1c);
  }
  if ((*(byte *)(param_1 + 0x2a2) != local_11) ||
     (*(byte *)(param_1 + 0x2a7) != *(byte *)(param_1 + 0x2a2))) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"internal write transform logic error");
  }
  if ((*(int *)(param_1 + 0x3b0) << 0x1d < 0) && (*(char *)(param_1 + 0x3b4) == '@')) {
    FUN_003a747c(&local_1c,*(int *)(param_1 + 0x26c) + 1);
  }
  if ((local_14 == '\x03') && (-1 < *(int *)(param_1 + 0x294))) {
    FUN_003a4820(param_1,&local_1c);
  }
  FUN_003a9e1c(param_1,&local_1c);
  if (*(code **)(param_1 + 0x310) != (code *)0x0) {
    (**(code **)(param_1 + 0x310))
              (param_1,*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x29d));
  }
  return;
}

