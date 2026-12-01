// rea decompile_all
// name: FUN_0039a544
// address: 0x39a544
// body: available
// range: 0x39a544-0x39a62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39a574 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39a5d6 to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39a5fe to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0039a544(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((int)(*(uint *)(param_1 + 0x1c0) << 0x19) < 0) {
    uVar2 = FUN_00393eb8(param_1,"invalid after png_start_read_image or png_read_update_info");
    return uVar2;
  }
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
    uVar2 = FUN_00393eb8(param_1,"invalid before the PNG header has been read");
    return uVar2;
  }
  *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x4000;
  if (param_2 == 2) {
    uVar2 = *(uint *)(param_1 + 0x1c4) | 0x400000;
    *(uint *)(param_1 + 0x1c4) = uVar2;
  }
  else if (param_2 == 3) {
    uVar2 = *(uint *)(param_1 + 0x1c4) | 0x200000;
    *(uint *)(param_1 + 0x1c4) = uVar2;
  }
  else {
    if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"invalid error action to rgb_to_gray");
    }
    uVar2 = *(uint *)(param_1 + 0x1c4) | 0x600000;
    *(uint *)(param_1 + 0x1c4) = uVar2;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x29f);
  if (uVar1 == 3) {
    *(uint *)(param_1 + 0x1c4) = uVar2 | 0x1000;
  }
  if (-1 < (int)param_3 && -1 < (int)param_4) {
    if ((int)(param_3 + param_4) < 0x186a1) {
      *(undefined1 *)(param_1 + 0x3a9) = 1;
      *(short *)(param_1 + 0x3aa) = (short)(((param_3 & 0x1ffff) * 0x400) / 0xc35);
      *(short *)(param_1 + 0x3ac) = (short)(((param_4 & 0x1ffff) << 10) / 0xc35);
      return (param_3 & 0x1ffff) * -0xe94ec00;
    }
    uVar1 = FUN_00393ea0(param_1,"ignoring out of range rgb_to_gray coefficients");
  }
  if ((*(short *)(param_1 + 0x3aa) == 0) && (*(short *)(param_1 + 0x3ac) == 0)) {
    *(undefined4 *)(param_1 + 0x3aa) = 0x5b8a1b38;
  }
  return uVar1;
}

