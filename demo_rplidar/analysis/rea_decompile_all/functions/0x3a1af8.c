// rea decompile_all
// name: FUN_003a1af8
// address: 0x3a1af8
// body: available
// range: 0x3a1af8-0x3a1d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a1d2e to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a1d38 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a1af8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_4;
  if (*(int *)(param_1 + 0x398) == 0) {
    if (param_4 == 0) {
      iVar4 = *(int *)(param_1 + 0x39c);
    }
    if ((iVar4 == 3) || ((iVar4 == 2 && (*(int *)(param_1 + 0x264) << 2 < 0)))) {
      if (*(int *)(param_1 + 0x3f0) != 0) {
        FUN_00394f0c(param_1);
        *(undefined4 *)(param_1 + 0x3f0) = 0;
      }
      uVar3 = *(uint *)(param_1 + 0x3e4);
      if (param_3 <= uVar3 || 0xfffffffc < uVar3 - 1 && uVar3 != 0xfffffffe) {
        uVar3 = *(uint *)(param_1 + 0x264);
        *(uint *)(param_1 + 0x3f4) = param_3;
        *(char *)(param_1 + 0x3eb) = (char)uVar3;
        *(char *)(param_1 + 0x3f8) = (char)*(undefined4 *)(param_1 + 0x1bc);
        *(char *)(param_1 + 1000) = (char)(uVar3 >> 0x18);
        *(char *)(param_1 + 0x3e9) = (char)(uVar3 >> 0x10);
        *(char *)(param_1 + 0x3ea) = (char)(uVar3 >> 8);
        *(undefined1 *)(param_1 + 0x3ec) = 0;
        if (param_3 == 0) {
          *(undefined4 *)(param_1 + 0x3f0) = 0;
        }
        else {
          iVar2 = FUN_00394ed4(param_1,param_3,0,uVar3 >> 8,param_4);
          *(int *)(param_1 + 0x3f0) = iVar2;
          if (iVar2 == 0) goto LAB_003a1cf8;
          FUN_0039f908(param_1,iVar2,param_3);
        }
LAB_003a1c38:
        FUN_0039faa4(param_1,0);
        goto LAB_003a1b62;
      }
      if (param_3 == 0) goto LAB_003a1c38;
LAB_003a1cf8:
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"unknown chunk exceeds memory limits");
LAB_003a1bd6:
      iVar4 = *(int *)(param_1 + 0x3f0);
    }
    else {
      FUN_0039faa4(param_1,param_3);
LAB_003a1bd2:
      if (iVar4 != 2) goto LAB_003a1bd6;
LAB_003a1c6a:
      if (*(int *)(param_1 + 0x264) << 2 < 0) goto LAB_003a1b66;
      iVar4 = *(int *)(param_1 + 0x3f0);
    }
    bVar1 = false;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x3f0) = 0;
      goto LAB_003a1bee;
    }
  }
  else {
    iVar2 = param_4;
    if (*(int *)(param_1 + 0x3f0) != 0) {
      FUN_00394f0c();
      *(undefined4 *)(param_1 + 0x3f0) = 0;
    }
    uVar3 = *(uint *)(param_1 + 0x3e4);
    if (uVar3 < param_3 && (uVar3 - 1 < 0xfffffffd || uVar3 == 0xfffffffe)) {
      iVar2 = *(int *)(param_1 + 0x3f0);
      if (iVar2 == 0) {
        if (param_3 != 0) goto LAB_003a1cf8;
      }
      else if (param_3 != 0) goto LAB_003a1c94;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x264);
      *(uint *)(param_1 + 0x3f4) = param_3;
      *(char *)(param_1 + 0x3eb) = (char)uVar3;
      *(char *)(param_1 + 0x3f8) = (char)*(undefined4 *)(param_1 + 0x1bc);
      *(char *)(param_1 + 1000) = (char)(uVar3 >> 0x18);
      *(char *)(param_1 + 0x3e9) = (char)(uVar3 >> 0x10);
      *(char *)(param_1 + 0x3ea) = (char)(uVar3 >> 8);
      *(undefined1 *)(param_1 + 0x3ec) = 0;
      if (param_3 == 0) {
        *(undefined4 *)(param_1 + 0x3f0) = 0;
      }
      else {
        iVar2 = FUN_00394ed4(param_1,param_3,0,uVar3 >> 8,iVar2);
        *(int *)(param_1 + 0x3f0) = iVar2;
        if (iVar2 == 0) goto LAB_003a1cf8;
LAB_003a1c94:
        FUN_0039f908(param_1,iVar2,param_3);
      }
    }
    FUN_0039faa4(param_1,0);
    iVar2 = (**(code **)(param_1 + 0x398))(param_1,param_1 + 1000);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00393ed0(param_1,"error in user chunk");
    }
    if (iVar2 == 0) {
      if (param_4 < 2) {
        if (*(int *)(param_1 + 0x39c) < 2) {
          FUN_00393db4(param_1,"Saving unknown chunk:");
          FUN_00393ea0(param_1,
                       "forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks"
                      );
        }
        goto LAB_003a1c6a;
      }
LAB_003a1b62:
      if (iVar4 != 3) goto LAB_003a1bd2;
LAB_003a1b66:
      iVar4 = *(int *)(param_1 + 0x3e0);
      if (iVar4 == 1) goto LAB_003a1bd6;
      if (iVar4 != 0) {
        if (iVar4 == 2) {
          *(undefined4 *)(param_1 + 0x3e0) = 1;
          FUN_00393eec(param_1,"no space in chunk cache");
          goto LAB_003a1bd6;
        }
        *(int *)(param_1 + 0x3e0) = iVar4 + -1;
      }
      FUN_003a3c0c(param_1,param_2,param_1 + 1000,1);
      if (*(int *)(param_1 + 0x3f0) == 0) {
        return;
      }
    }
    else if (*(int *)(param_1 + 0x3f0) == 0) {
      *(undefined4 *)(param_1 + 0x3f0) = 0;
      return;
    }
    bVar1 = true;
  }
  FUN_00394f0c(param_1);
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  if (bVar1) {
    return;
  }
LAB_003a1bee:
  if (-1 < *(int *)(param_1 + 0x264) << 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"unhandled critical chunk");
  }
  return;
}

