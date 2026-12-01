// rea decompile_all
// name: FUN_003a7c88
// address: 0x3a7c88
// body: available
// range: 0x3a7c88-0x3a7ca7 inclusive
// range: 0x3a7cb6-0x3a7e0d inclusive
// range: 0x3a7e1e-0x3a7e29 inclusive
// range: 0x3a7e32-0x3a7ed1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a7e4a to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a7e66 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a7e6e to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a7ebe to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a7ec6 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a7ece to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7c88(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,int param_6,
                 int param_7,uint param_8)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  char local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  
  switch(param_5) {
  case 0:
    switch(param_4) {
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
switchD_003a7e26_caseD_1:
      *(undefined1 *)(param_1 + 0x2a3) = 1;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid bit depth for grayscale image");
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Invalid image color type specified");
  case 2:
    if ((param_4 - 8U & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid bit depth for RGB image");
    }
    *(undefined1 *)(param_1 + 0x2a3) = 3;
    break;
  case 3:
    switch(param_4) {
    case 1:
    case 2:
    case 4:
    case 8:
      goto switchD_003a7e26_caseD_1;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid bit depth for paletted image");
    }
  case 4:
    if ((param_4 - 8U & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid bit depth for grayscale+alpha image");
    }
    *(undefined1 *)(param_1 + 0x2a3) = 2;
    break;
  case 6:
    if ((param_4 - 8U & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid bit depth for RGBA image");
    }
    *(undefined1 *)(param_1 + 0x2a3) = 4;
  }
  if (param_6 != 0) {
    FUN_00393b74(param_1,"Invalid compression type specified");
  }
  if (((*(int *)(param_1 + 0x3b0) << 0x1d < 0) && (-1 < *(int *)(param_1 + 0x1bc) << 0x13)) &&
     (param_7 == 0x40 && (param_5 & 0xfffffffb) == 2)) {
    uVar5 = 0x40;
  }
  else {
    uVar5 = 0;
    if (param_7 != 0) {
      uVar5 = 0;
      FUN_00393b74(param_1,"Invalid filter type specified");
    }
  }
  if (param_8 < 2) {
  }
  else {
    param_8._0_1_ = 1;
    FUN_00393b74(param_1,"Invalid interlace type specified");
  }
  cVar1 = (char)param_4;
  *(int *)(param_1 + 0x248) = param_2;
  *(int *)(param_1 + 0x254) = param_2;
  bVar2 = cVar1 * *(char *)(param_1 + 0x2a3);
  *(char *)(param_1 + 0x2a4) = *(char *)(param_1 + 0x2a3);
  *(undefined1 *)(param_1 + 0x3d4) = 0;
  *(undefined1 *)(param_1 + 0x3b4) = uVar5;
  uVar3 = (uint)bVar2;
  *(char *)(param_1 + 0x2a0) = cVar1;
  *(char *)(param_1 + 0x29f) = (char)param_5;
  *(byte *)(param_1 + 0x2a2) = bVar2;
  if (uVar3 < 8) {
    uVar4 = param_2 * uVar3;
  }
  else {
    uVar4 = (uint)(bVar2 >> 3);
  }
  *(undefined1 *)(param_1 + 0x29c) = (undefined1)param_8;
  if (7 < uVar3) {
    uVar4 = param_2 * uVar4;
  }
  *(undefined4 *)(param_1 + 0x24c) = param_3;
  if (uVar3 < 8) {
    uVar4 = uVar4 + 7;
  }
  *(char *)(param_1 + 0x2a1) = cVar1;
  if (uVar3 < 8) {
    uVar4 = uVar4 >> 3;
  }
  *(uint *)(param_1 + 600) = uVar4;
  FUN_003a7acc(auStack_38,param_2);
  FUN_003a7acc(auStack_34,param_3);
  *(undefined4 *)(param_1 + 0x40c) = 0x22;
  local_2e = 0;
  local_30 = cVar1;
  local_2f = (char)param_5;
  local_2d = uVar5;
  local_2c = (undefined1)param_8;
  FUN_003a7acc(auStack_40,0xd);
  FUN_003a7acc(auStack_3c,0x49484452);
  FUN_003a49c0(param_1,auStack_40,8);
  *(undefined4 *)(param_1 + 0x264) = 0x49484452;
  FUN_0038fd8c(param_1);
  FUN_0038fda0(param_1,auStack_3c,4);
  *(undefined4 *)(param_1 + 0x40c) = 0x42;
  FUN_003a7b90(param_1,auStack_38,0xd);
  FUN_003a7bb8(param_1);
  if (*(char *)(param_1 + 0x29e) == '\0') {
    if ((*(char *)(param_1 + 0x29f) == '\x03') || (*(byte *)(param_1 + 0x2a0) < 8)) {
      *(undefined1 *)(param_1 + 0x29e) = 8;
      *(undefined4 *)(param_1 + 0x1bc) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0x29e) = 0xf8;
  }
  *(undefined4 *)(param_1 + 0x1bc) = 1;
  return;
}

