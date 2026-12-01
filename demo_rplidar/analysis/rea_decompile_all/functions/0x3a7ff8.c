// rea decompile_all
// name: FUN_003a7ff8
// address: 0x3a7ff8
// body: available
// range: 0x3a7ff8-0x3a8319 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a815a to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a8304 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a8316 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7ff8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  
  if (*(int *)(param_1 + 0x1c8) != 0x49444154) {
    if (*(int *)(param_1 + 0x204) == 0) {
      puVar5 = (undefined4 *)FUN_00394e7c(param_1,*(int *)(param_1 + 0x208) + 4);
      *(undefined4 **)(param_1 + 0x204) = puVar5;
      *puVar5 = 0;
    }
    else {
      FUN_003a7c68(param_1,*(int *)(param_1 + 0x204));
    }
    uVar2 = FUN_003a7520(param_1);
    iVar3 = FUN_003a7648(param_1,0x49444154,uVar2);
    if (iVar3 != 0) {
LAB_003a8310:
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,*(undefined4 *)(param_1 + 0x1e4));
    }
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x204) + 4;
    *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x208);
  }
  *(undefined4 *)(param_1 + 0x1cc) = param_2;
LAB_003a8070:
  do {
    *(int *)(param_1 + 0x1d0) = param_3;
    iVar3 = FUN_003acedc(param_1 + 0x1cc,param_4);
    iVar8 = *(int *)(param_1 + 0x1dc);
    param_3 = *(int *)(param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    if (iVar8 == 0) {
      iVar9 = *(int *)(param_1 + 0x204);
      iVar8 = *(int *)(param_1 + 0x208);
      if ((((-1 < *(int *)(param_1 + 0x1bc) << 0x1d) && (*(char *)(param_1 + 0x3d4) == '\0')) &&
          (uVar4 = FUN_003a7520(param_1), uVar4 < 0x4001)) &&
         ((bVar1 = *(byte *)(iVar9 + 4), (bVar1 & 0xf) == 8 && ((bVar1 & 0xf0) < 0x71)))) {
        uVar6 = (uint)(bVar1 >> 4);
        uVar7 = 1 << uVar6 + 7;
        if (uVar4 <= uVar7) {
          do {
            uVar6 = uVar6 - 1;
            uVar7 = uVar7 >> 1;
          } while (uVar4 <= uVar7 && uVar6 != 0);
          uVar4 = uVar6 * 0x10 | 8;
          uVar6 = *(byte *)(iVar9 + 5) & 0xe0;
          *(char *)(iVar9 + 4) = (char)uVar4;
          uVar4 = uVar6 + uVar4 * 0x100;
          *(char *)(iVar9 + 5) =
               ((char)uVar6 + '\x1f') - ((char)uVar4 + (char)(uVar4 / 0x1f) * -0x1f);
        }
      }
      if (iVar8 < 0) goto LAB_003a82fe;
      *(undefined4 *)(param_1 + 0x40c) = 0x22;
      FUN_003a7acc(auStack_30,iVar8);
      FUN_003a7acc(auStack_2c,0x49444154);
      FUN_003a49c0(param_1,auStack_30,8);
      *(undefined4 *)(param_1 + 0x264) = 0x49444154;
      FUN_0038fd8c(param_1);
      FUN_0038fda0(param_1,auStack_2c,4);
      *(undefined4 *)(param_1 + 0x40c) = 0x42;
      FUN_003a7b90(param_1,iVar9 + 4,iVar8);
      FUN_003a7bb8(param_1);
      *(int *)(param_1 + 0x1d8) = iVar9 + 4;
      *(int *)(param_1 + 0x1dc) = iVar8;
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 4;
      if (param_4 != 0 && iVar3 == 0) goto LAB_003a8070;
    }
    if (iVar3 != 0) {
      if (iVar3 == 1 && param_4 == 4) {
        iVar3 = *(int *)(param_1 + 0x204);
        iVar8 = *(int *)(param_1 + 0x208) - iVar8;
        if (((-1 < *(int *)(param_1 + 0x1bc) << 0x1d) && (*(char *)(param_1 + 0x3d4) == '\0')) &&
           ((uVar4 = FUN_003a7520(param_1), uVar4 < 0x4001 &&
            ((bVar1 = *(byte *)(iVar3 + 4), (bVar1 & 0xf) == 8 && ((bVar1 & 0xf0) < 0x71)))))) {
          uVar7 = (uint)(bVar1 >> 4);
          uVar6 = 1 << uVar7 + 7;
          if (uVar4 <= uVar6) {
            do {
              uVar7 = uVar7 - 1;
              uVar6 = uVar6 >> 1;
            } while (uVar4 <= uVar6 && uVar7 != 0);
            uVar6 = uVar7 * 0x10 | 8;
            uVar4 = *(byte *)(iVar3 + 5) & 0xe0;
            *(char *)(iVar3 + 4) = (char)uVar6;
            uVar6 = uVar4 + uVar6 * 0x100;
            *(char *)(iVar3 + 5) =
                 ((char)uVar4 + '\x1f') - ((char)uVar6 + (char)(uVar6 / 0x1f) * -0x1f);
          }
        }
        if (-1 < iVar8) {
          *(undefined4 *)(param_1 + 0x40c) = 0x22;
          FUN_003a7acc(auStack_30,iVar8);
          FUN_003a7acc(auStack_2c,0x49444154);
          FUN_003a49c0(param_1,auStack_30,8);
          *(undefined4 *)(param_1 + 0x264) = 0x49444154;
          FUN_0038fd8c(param_1);
          FUN_0038fda0(param_1,auStack_2c,4);
          *(undefined4 *)(param_1 + 0x40c) = 0x42;
          FUN_003a7b90(param_1,iVar3 + 4,iVar8);
          FUN_003a7bb8(param_1);
          *(undefined4 *)(param_1 + 0x1dc) = 0;
          *(undefined4 *)(param_1 + 0x1d8) = 0;
          *(undefined4 *)(param_1 + 0x1c8) = 0;
          *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0xc;
          return;
        }
LAB_003a82fe:
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(param_1,"length exceeds PNG maxima");
      }
      FUN_00390628(param_1,iVar3);
      goto LAB_003a8310;
    }
    if (param_3 == 0) {
      if (param_4 == 4) {
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(param_1,"Z_OK on Z_FINISH with output space");
      }
      return;
    }
  } while( true );
}

