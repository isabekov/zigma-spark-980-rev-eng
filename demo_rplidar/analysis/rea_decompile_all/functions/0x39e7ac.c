// rea decompile_all
// name: FUN_0039e7ac
// address: 0x39e7ac
// body: available
// range: 0x39e7ac-0x39ebcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39eb28 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39ebb6 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39ebbe to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39ebc8 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0039e7ac(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_1 + 0x26c);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"NULL row buffer");
  }
  if ((*(uint *)(param_1 + 0x1c0) & 0x4040) == 0x4000) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Uninitialized row");
  }
  uVar6 = *(uint *)(param_1 + 0x1c4);
  if ((int)(uVar6 << 0x13) < 0) {
    if ((char)param_2[2] == '\x03') {
      FUN_0039dddc(param_2,iVar2 + 1,*(undefined4 *)(param_1 + 0x28c),
                   *(undefined4 *)(param_1 + 0x2fc),*(undefined2 *)(param_1 + 0x298));
      uVar6 = *(uint *)(param_1 + 0x1c4);
    }
    else if ((*(short *)(param_1 + 0x298) == 0) || (-1 < (int)(uVar6 << 6))) {
      FUN_0039dfa8(param_2,iVar2 + 1,0);
      uVar6 = *(uint *)(param_1 + 0x1c4);
    }
    else {
      FUN_0039dfa8(param_2,iVar2 + 1,param_1 + 0x300);
      uVar6 = *(uint *)(param_1 + 0x1c4);
    }
  }
  if (((uVar6 & 0x40080) == 0x40000) && ((*(byte *)(param_2 + 2) & 0xfd) == 4)) {
    FUN_003a447c(param_2,*(int *)(param_1 + 0x26c) + 1,0);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if ((uVar6 & 0x600000) != 0) {
    iVar2 = FUN_0039c0c0(param_1,param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x3a8) = 1;
      uVar4 = uVar6 & 0x600000;
      if (uVar4 == 0x400000) {
        FUN_00393b74(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar6 = *(uint *)(param_1 + 0x1c4);
        uVar4 = uVar6 & 0x600000;
      }
      if (uVar4 == 0x200000) {
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(param_1,"png_do_rgb_to_gray found nongray pixel");
      }
    }
  }
  if (((int)(uVar6 << 0x11) < 0) && (-1 < *(int *)(param_1 + 0x1bc) << 0x14)) {
    FUN_0039bfa0(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
    if (-1 < (int)(uVar6 << 0x18)) goto LAB_0039e81e;
LAB_0039ea8c:
    FUN_0039ccf0(param_2,*(int *)(param_1 + 0x26c) + 1,param_1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
    if ((uVar6 & 0x602000) != 0x2000) goto LAB_0039e830;
    if (-1 < (int)(uVar6 << 0x18)) goto LAB_0039eb6c;
    if ((*(short *)(param_1 + 0x298) != 0) ||
       (uVar4 = (uint)*(byte *)(param_1 + 0x29f), (int)(uVar4 << 0x1d) < 0)) goto LAB_0039e830;
  }
  else {
    if ((int)(uVar6 << 0x18) < 0) goto LAB_0039ea8c;
LAB_0039e81e:
    if ((uVar6 & 0x602000) != 0x2000) goto LAB_0039e830;
LAB_0039eb6c:
    uVar4 = (uint)*(byte *)(param_1 + 0x29f);
  }
  if (uVar4 != 3) {
    FUN_0039d9d4(param_2,*(int *)(param_1 + 0x26c) + 1,param_1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
LAB_0039e830:
  if (((~uVar6 & 0x40080) == 0) && ((*(byte *)(param_2 + 2) & 0xfd) == 4)) {
    FUN_003a447c(param_2,*(int *)(param_1 + 0x26c) + 1,0);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if (((int)(uVar6 << 8) < 0) && ((int)((uint)*(byte *)(param_2 + 2) << 0x1d) < 0)) {
    FUN_0039dd3c(param_2,*(int *)(param_1 + 0x26c) + 1,param_1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar6 << 5) < 0) {
    FUN_0039b688(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar6 << 0x15) < 0) {
    FUN_0039b8b0(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar6 << 0x19) < 0) {
    FUN_0039e380(param_2,*(int *)(param_1 + 0x26c) + 1,*(undefined4 *)(param_1 + 0x350),
                 *(undefined4 *)(param_1 + 0x354));
    if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"png_do_quantize returned rowbytes=0");
    }
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar6 << 0x16) < 0) {
    FUN_0039e344(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if (((int)(uVar6 << 0x11) < 0) && (*(int *)(param_1 + 0x1bc) << 0x14 < 0)) {
    FUN_0039bfa0(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar6 << 0x1a) < 0) {
    FUN_003a4208(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar6 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar6 << 0x1c) < 0) {
    FUN_0039b4e8(param_2,*(int *)(param_1 + 0x26c) + 1,param_1 + 0x2f5);
    uVar6 = *(int *)(param_1 + 0x1c4);
  }
  if ((int)(uVar6 << 0x1d) < 0) {
    FUN_0039b400(param_2,*(int *)(param_1 + 0x26c) + 1);
    cVar1 = (char)param_2[2];
  }
  else {
    cVar1 = (char)param_2[2];
  }
  if ((cVar1 == '\x03') && (-1 < *(int *)(param_1 + 0x294))) {
    FUN_003a4820(param_1,param_2);
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar2 << 0x1f < 0) {
    FUN_003a473c(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar2 << 0xf < 0) {
    FUN_003a4424(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar2 << 0x10 < 0) {
    FUN_0039bd24(param_2,*(int *)(param_1 + 0x26c) + 1,*(undefined2 *)(param_1 + 0x2a8),
                 *(undefined4 *)(param_1 + 0x1c0));
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar2 << 0xc < 0) {
    FUN_0039bb20(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar2 << 0xe < 0) {
    FUN_0039ba28(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar2 << 0x1b < 0) {
    FUN_003a43ec(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  if (-1 < iVar2 << 0xb) {
    return;
  }
  if (*(code **)(param_1 + 0x1ac) != (code *)0x0) {
    (**(code **)(param_1 + 0x1ac))(param_1,param_2,*(int *)(param_1 + 0x26c) + 1);
  }
  cVar1 = *(char *)(param_1 + 0x1b8);
  if (cVar1 == '\0') {
    cVar3 = *(char *)(param_1 + 0x1b9);
    cVar1 = *(char *)((int)param_2 + 9);
  }
  else {
    cVar3 = *(char *)(param_1 + 0x1b9);
    *(char *)((int)param_2 + 9) = cVar1;
  }
  if (cVar3 == '\0') {
    cVar3 = *(char *)((int)param_2 + 10);
  }
  else {
    *(char *)((int)param_2 + 10) = cVar3;
  }
  bVar5 = cVar1 * cVar3;
  *(byte *)((int)param_2 + 0xb) = bVar5;
  if (bVar5 < 8) {
    uVar6 = *param_2 * (uint)bVar5 + 7 >> 3;
  }
  else {
    uVar6 = *param_2 * (uint)(bVar5 >> 3);
  }
  param_2[1] = uVar6;
  return;
}

