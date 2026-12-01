// rea decompile_all
// name: FUN_00390afc
// address: 0x390afc
// body: available
// range: 0x390afc-0x390d11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x390c02 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390afc(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    FUN_00393b74(param_1,"Image width is zero in IHDR");
    if (param_3 != 0) {
      if (*(uint *)(param_1 + 0x3dc) < param_3) goto LAB_00390c30;
      bVar1 = true;
      goto joined_r0x00390c52;
    }
    bVar1 = true;
    FUN_00393b74(param_1,"Image height is zero in IHDR");
  }
  else {
    if (param_3 == 0) {
      FUN_00393b74(param_1,"Image height is zero in IHDR");
      if (*(uint *)(param_1 + 0x3d8) < param_2) goto LAB_00390c1a;
      bVar1 = true;
    }
    else {
      if (*(uint *)(param_1 + 0x3d8) < param_2) {
LAB_00390c1a:
        bVar1 = true;
        FUN_00393b74(param_1,"Image width exceeds user limit in IHDR");
        uVar2 = *(uint *)(param_1 + 0x3dc);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x3dc);
        bVar1 = false;
      }
      if (uVar2 < param_3) {
LAB_00390c30:
        bVar1 = true;
        FUN_00393b74(param_1,"Image height exceeds user limit in IHDR");
      }
    }
    if ((int)param_2 < 0) {
      bVar1 = true;
      FUN_00393b74(param_1,"Invalid image width in IHDR");
    }
joined_r0x00390c52:
    if ((int)param_3 < 0) {
      bVar1 = true;
      FUN_00393b74(param_1,"Invalid image height in IHDR");
    }
  }
  if (0x1fffff8e < param_2) {
    FUN_00393b74(param_1,"Width is too large for libpng to process pixels");
  }
  if ((1 < param_4 - 1U && (param_4 - 4U & 0xfffffffb) != 0) && (param_4 != 0x10)) {
    bVar1 = true;
    FUN_00393b74(param_1,"Invalid bit depth in IHDR");
  }
  uVar2 = param_5 & 0xfffffffb;
  if ((uVar2 == 1) || (6 < param_5)) {
    bVar1 = true;
    FUN_00393b74(param_1,"Invalid color type in IHDR");
  }
  if ((8 < param_4 && param_5 == 3) || ((param_5 == 4 || uVar2 == 2 && (param_4 < 8)))) {
    bVar1 = true;
    FUN_00393b74(param_1,"Invalid color type/bit depth combination in IHDR");
  }
  if (1 < param_6) {
    bVar1 = true;
    FUN_00393b74(param_1,"Unknown interlace method in IHDR");
  }
  if (param_7 != 0) {
    bVar1 = true;
    FUN_00393b74(param_1,"Unknown compression method in IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x13 < 0) {
    if (*(int *)(param_1 + 0x3b0) != 0) {
      FUN_00393b74(param_1,"MNG features are not allowed in a PNG datastream");
      goto LAB_00390c86;
    }
    if (param_8 != 0) {
LAB_00390be0:
      FUN_00393b74(param_1,"Unknown filter method in IHDR");
      if (*(int *)(param_1 + 0x1bc) << 0x13 < 0) {
        FUN_00393b74(param_1,"Invalid filter method in IHDR");
      }
      goto LAB_00390bfc;
    }
  }
  else {
LAB_00390c86:
    if (param_8 != 0) {
      uVar3 = ((*(uint *)(param_1 + 0x3b0) ^ 4) & 7) >> 2;
      if (param_8 != 0x40) {
        uVar3 = 1;
      }
      if (((uVar3 != 0) || (*(int *)(param_1 + 0x1bc) << 0x13 < 0)) || (uVar2 != 2))
      goto LAB_00390be0;
    }
  }
  if (!bVar1) {
    return;
  }
LAB_00390bfc:
                    /* WARNING: Subroutine does not return */
  FUN_00393e54(param_1,"Invalid IHDR data");
}

