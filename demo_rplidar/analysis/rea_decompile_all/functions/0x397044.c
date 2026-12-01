// rea decompile_all
// name: FUN_00397044
// address: 0x397044
// body: available
// range: 0x397044-0x39734d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x397254 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39734a to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00397044(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  FUN_0039f88c();
LAB_00397090:
  do {
    while( true ) {
      uVar1 = FUN_003a1dd4(param_1);
      iVar4 = *(int *)(param_1 + 0x264);
      uVar3 = *(uint *)(param_1 + 0x1bc);
      if (iVar4 != 0x49444154) break;
      if (-1 < (int)(uVar3 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
        FUN_00393ed0(param_1,"Missing IHDR before IDAT");
      }
      if ((*(char *)(param_1 + 0x29f) == '\x03') && (-1 < (int)(uVar3 << 0x1e))) {
                    /* WARNING: Subroutine does not return */
        FUN_00393ed0(param_1,"Missing PLTE before IDAT");
      }
      if ((int)(uVar3 << 0x1c) < 0) {
        FUN_00393eec(param_1,"Too many IDATs found");
        uVar3 = *(uint *)(param_1 + 0x1bc);
      }
      *(uint *)(param_1 + 0x1bc) = uVar3 | 4;
      iVar2 = FUN_003905e4(param_1,0x49444154);
      if (iVar2 != 0) {
        FUN_003a1af8(param_1,param_2,uVar1,iVar2);
        *(undefined4 *)(param_1 + 0x284) = 0;
        return;
      }
LAB_0039712c:
      if (iVar4 == 0x49444154) {
        *(undefined4 *)(param_1 + 0x284) = uVar1;
        return;
      }
      if (iVar4 == 0x624b4744) {
        FUN_003a0b30(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x6348524d) {
        FUN_0039ffa8(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x67414d41) {
        FUN_0039fe0c(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x68495354) {
        FUN_003a0cb0(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x6f464673) {
        FUN_003a1020(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x7043414c) {
        FUN_003a10f4(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x7343414c) {
        FUN_003a1360(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x70485973) {
        FUN_003a0f4c(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x73424954) {
        FUN_0039fea8(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x73524742) {
        FUN_003a01dc(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x69434350) {
        FUN_003a028c(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x73504c54) {
        FUN_003a0740(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x74455874) {
        FUN_003a15e4(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x74494d45) {
        FUN_003a1524(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x74524e53) {
        FUN_003a09b4(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x7a545874) {
        FUN_003a171c(param_1,param_2,uVar1);
      }
      else if (iVar4 == 0x69545874) {
        FUN_003a18ac(param_1,param_2,uVar1);
      }
      else {
        FUN_003a1af8(param_1,param_2,uVar1,0);
      }
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      *(uint *)(param_1 + 0x1bc) = uVar3 | 8;
    }
    if (iVar4 == 0x49484452) {
      FUN_0039fb30(param_1,param_2,uVar1);
      goto LAB_00397090;
    }
    if (iVar4 == 0x49454e44) {
      FUN_0039fdc8(param_1,param_2,uVar1);
    }
    else {
      iVar2 = FUN_003905e4(param_1,iVar4);
      if (iVar2 == 0) {
        if (iVar4 != 0x504c5445) goto LAB_0039712c;
        FUN_0039fc20(param_1,param_2,uVar1);
      }
      else {
        FUN_003a1af8(param_1,param_2,uVar1,iVar2);
        if (iVar4 == 0x504c5445) {
          *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
        }
      }
    }
  } while( true );
}

