// rea decompile_all
// name: FUN_003a6734
// address: 0x3a6734
// body: available
// range: 0x3a6734-0x3a69ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a69e0 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a69ea to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a6734(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uVar12;
  uint local_2c;
  
  piVar8 = (int *)*param_1;
  uVar7 = piVar8[4];
  uVar9 = uVar7 & 8;
  uVar6 = *(undefined4 *)*piVar8;
  uVar10 = ((undefined4 *)*piVar8)[1];
  if (uVar9 == 0) {
    local_2c = uVar7 & 1;
    if ((uVar7 & 4) == 0) {
      uVar12 = 0;
      bVar11 = false;
    }
    else {
      uVar12 = 1;
      bVar11 = param_1[4] == 0;
    }
  }
  else {
    uVar12 = 0;
    local_2c = 0;
    bVar11 = false;
  }
  FUN_003a406c(uVar6,0);
  if (param_1[2] == 0) {
    if (piVar8[4] << 0x1c < 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = (piVar8[4] & 3U) + 1;
    }
    param_1[2] = iVar4 * piVar8[2];
  }
  if (uVar9 == 0) {
    if (bVar11) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = 8;
    }
    if ((uVar7 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 4;
    }
    FUN_003a3068(uVar6,uVar10,piVar8[2],piVar8[3],uVar2,(uVar7 & 2) + iVar4,0,0,0);
  }
  else {
    if ((param_1[3] == 0) || (uVar1 = piVar8[6], uVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(*(undefined4 *)*piVar8,"no color-map for color-mapped image");
    }
    if (uVar1 < 0x11) {
      if (uVar1 < 5) {
        if (uVar1 < 3) {
          uVar2 = 1;
        }
        else {
          uVar2 = 2;
        }
      }
      else {
        uVar2 = 4;
      }
    }
    else {
      uVar2 = 8;
    }
    FUN_003a3068(uVar6,uVar10,piVar8[2],piVar8[3],uVar2,3,0,0,0);
    FUN_003a4c80(*param_1,param_1[3]);
  }
  if (bVar11) {
    FUN_003a2fa8(uVar6,uVar10,100000);
    if (-1 < piVar8[5] << 0x1f) {
      FUN_003a2d24(uVar6,uVar10,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
    }
    FUN_003a5304(uVar6,uVar10);
    FUN_003a40a8(uVar6);
  }
  else {
    if (piVar8[5] << 0x1f < 0) {
      FUN_003a2fa8(uVar6,uVar10,0xb18f);
    }
    else {
      FUN_003a3604(uVar6,uVar10,0);
    }
    FUN_003a5304(uVar6,uVar10);
  }
  if ((int)(uVar7 << 0x1b) < 0) {
    if ((uVar9 == 0) && ((int)(uVar7 << 0x1e) < 0)) {
      FUN_003a4098(uVar6);
    }
    uVar7 = uVar7 & 0xffffffef;
  }
  if ((int)(uVar7 << 0x1a) < 0) {
    if ((uVar9 == 0) && ((int)(uVar7 << 0x1f) < 0)) {
      FUN_003a41d8(uVar6);
    }
    uVar7 = uVar7 & 0xffffffdf;
  }
  if ((uVar9 != 0) && ((uint)piVar8[6] < 0x11)) {
    FUN_003a40c0(uVar6);
  }
  if ((uVar7 & 0xfffffff0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(uVar6,"png_write_image: unsupported transformation");
  }
  iVar4 = param_1[1];
  iVar5 = param_1[2];
  if (uVar12 != 0) {
    iVar5 = iVar5 << 1;
  }
  if (iVar5 < 0) {
    iVar4 = (1 - piVar8[3]) * iVar5 + iVar4;
  }
  iVar3 = piVar8[5];
  param_1[6] = iVar5;
  param_1[5] = iVar4;
  if (iVar3 << 0x1e < 0) {
    FUN_003a60d0(uVar6,0);
    FUN_003a672c(uVar6,3);
  }
  if (((uVar12 & local_2c) == 0) && ((uVar9 != 0 || (param_1[4] == 0)))) {
    iVar3 = param_1[6];
    iVar5 = param_1[5];
    for (iVar4 = piVar8[3]; iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_003a583c(uVar6,iVar5);
      iVar5 = iVar5 + iVar3;
    }
  }
  else {
    uVar2 = FUN_0039413c(uVar6,uVar10);
    uVar2 = FUN_00394e7c(uVar6,uVar2);
    param_1[7] = uVar2;
    if (bVar11) {
      iVar4 = FUN_003940d8(piVar8,&LAB_003a5e40_1,param_1);
    }
    else {
      iVar4 = FUN_003940d8(piVar8,&LAB_003a5ae8_1,param_1);
    }
    param_1[7] = 0;
    FUN_00394f0c(uVar6,uVar2);
    if (iVar4 == 0) {
      return 0;
    }
  }
  FUN_003a55dc(uVar6,uVar10);
  return 1;
}

