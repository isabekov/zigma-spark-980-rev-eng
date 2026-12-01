// rea decompile_all
// name: FUN_00399714
// address: 0x399714
// body: available
// range: 0x399714-0x399767 inclusive
// range: 0x39976c-0x3998b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39984a to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x399886 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x399890 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39989c to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00399714(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x1c0);
  if ((int)(uVar3 << 0x19) < 0) {
    FUN_00393eb8(param_1,"invalid after png_start_read_image or png_read_update_info");
    return;
  }
  *(uint *)(param_1 + 0x1c0) = uVar3 | 0x4000;
  if (param_3 == -100000 || param_3 == -1) {
    param_3 = 220000;
    *(uint *)(param_1 + 0x1c0) = uVar3 | 0x5000;
  }
  else if (param_3 == -2 || param_3 == -50000) {
    param_3 = 0x250ac;
  }
  else if (230000 < param_3 - 70000U) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"output gamma out of expected range");
  }
  iVar2 = FUN_00391ac8(param_3);
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    if (*(int *)(param_1 + 0x424) == 0) {
      *(int *)(param_1 + 0x424) = iVar2;
      *(int *)(param_1 + 0x2d4) = param_3;
      *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
      return;
    }
    *(int *)(param_1 + 0x2d4) = param_3;
    return;
  case 1:
    param_3 = 100000;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    iVar1 = *(int *)(param_1 + 0x424);
    if (*(int *)(param_1 + 0x424) == 0) goto LAB_0039978c;
    goto LAB_00399820;
  case 2:
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x2000;
    break;
  case 3:
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x800000;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"invalid alpha mode");
  }
  iVar1 = *(int *)(param_1 + 0x424);
  if (*(int *)(param_1 + 0x424) == 0) {
LAB_0039978c:
    *(int *)(param_1 + 0x424) = iVar2;
    *(int *)(param_1 + 0x2d4) = param_3;
    *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
  }
  else {
LAB_00399820:
    iVar2 = iVar1;
    *(int *)(param_1 + 0x2d4) = param_3;
  }
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  *(undefined2 *)(param_1 + 0x2b8) = 0;
  uVar3 = *(uint *)(param_1 + 0x1c4);
  *(int *)(param_1 + 0x2ac) = iVar2;
  *(undefined1 *)(param_1 + 0x2aa) = 2;
  uVar4 = uVar3 & 0xfffffeff;
  *(uint *)(param_1 + 0x1c4) = uVar4;
  if ((int)(uVar3 << 0x18) < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"conflicting calls to set alpha mode and background");
  }
  *(uint *)(param_1 + 0x1c4) = uVar4 | 0x80;
  return;
}

