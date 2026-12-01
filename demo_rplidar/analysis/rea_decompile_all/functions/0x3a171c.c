// rea decompile_all
// name: FUN_003a171c
// address: 0x3a171c
// body: available
// range: 0x3a171c-0x3a1887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a1884 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a171c(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  iVar2 = *(int *)(param_1 + 0x3e0);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      FUN_0039faa4(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3e0) = iVar2 + -1;
    if (iVar2 + -1 == 1) {
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"no space in chunk cache");
      return;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar3 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  pcVar6 = *(char **)(param_1 + 0x400);
  if ((int)(uVar3 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x1bc) = uVar3 | 8;
  }
  if (pcVar6 != (char *)0x0) {
    if (param_3 <= *(uint *)(param_1 + 0x404)) goto LAB_003a1762;
    *(undefined4 *)(param_1 + 0x400) = 0;
    *(undefined4 *)(param_1 + 0x404) = 0;
    FUN_00394f0c(param_1,pcVar6);
  }
  pcVar6 = (char *)FUN_00394d8c(param_1,param_3);
  if (pcVar6 == (char *)0x0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of memory");
    return;
  }
  *(char **)(param_1 + 0x400) = pcVar6;
  *(uint *)(param_1 + 0x404) = param_3;
LAB_003a1762:
  FUN_0039f908(param_1,pcVar6,param_3);
  iVar2 = FUN_0039faa4(param_1,0);
  if (iVar2 != 0) {
    return;
  }
  if (param_3 == 0) {
    pcVar6 = "bad keyword";
  }
  else if (*pcVar6 == '\0') {
    pcVar6 = "bad keyword";
  }
  else {
    uVar3 = 0;
    pcVar4 = pcVar6;
    while ((uVar5 = uVar3 + 1, param_3 != uVar5 && (pcVar4 = pcVar4 + 1, *pcVar4 != '\0'))) {
      uVar3 = uVar5;
    }
    if (uVar3 < 0x4f) {
      if (param_3 < uVar3 + 4) {
        pcVar6 = "truncated";
      }
      else {
        bVar1 = pcVar6[uVar3 + 2];
        uVar7 = (uint)bVar1;
        if (uVar7 == 0) {
          local_40 = -1;
          iVar2 = FUN_0039f630(param_1,param_3,uVar3 + 3,&local_40);
          if (iVar2 == 1) {
            local_38 = *(int *)(param_1 + 0x400);
            local_34 = uVar3 + 3 + local_38;
            *(byte *)(uVar5 + local_38 + local_40 + 2) = bVar1;
            local_30 = local_40;
            local_3c = uVar7;
            local_2c = uVar7;
            local_28 = uVar7;
            local_24 = uVar7;
            iVar2 = FUN_003a374c(param_1,param_2,&local_3c,1);
            if (iVar2 == 0) {
              return;
            }
            pcVar6 = "insufficient memory";
          }
          else {
            pcVar6 = *(char **)(param_1 + 0x1e4);
            if (pcVar6 == (char *)0x0) {
              return;
            }
          }
        }
        else {
          pcVar6 = "unknown compression type";
        }
      }
    }
    else {
      pcVar6 = "bad keyword";
    }
  }
  FUN_00393eec(param_1,pcVar6);
  return;
}

