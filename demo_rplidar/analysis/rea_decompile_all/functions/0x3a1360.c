// rea decompile_all
// name: FUN_003a1360
// address: 0x3a1360
// body: available
// range: 0x3a1360-0x3a14f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a14ca to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a1360(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint local_28;
  uint local_24;
  
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x11 < 0)) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"duplicate");
    return;
  }
  if (param_3 < 4) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"invalid");
    return;
  }
  pbVar3 = *(byte **)(param_1 + 0x400);
  uVar4 = param_3 + 1;
  if (pbVar3 != (byte *)0x0) {
    if (uVar4 <= *(uint *)(param_1 + 0x404)) goto LAB_003a13b2;
    *(undefined4 *)(param_1 + 0x400) = 0;
    *(undefined4 *)(param_1 + 0x404) = 0;
    FUN_00394f0c(param_1,pbVar3);
  }
  pbVar3 = (byte *)FUN_00394d8c(param_1,uVar4);
  if (pbVar3 == (byte *)0x0) {
    FUN_00393eec(param_1,"out of memory");
    FUN_0039faa4(param_1,param_3);
    return;
  }
  *(byte **)(param_1 + 0x400) = pbVar3;
  *(uint *)(param_1 + 0x404) = uVar4;
LAB_003a13b2:
  FUN_0039f908(param_1,pbVar3,param_3);
  pbVar3[param_3] = 0;
  local_24 = FUN_0039faa4(param_1);
  if (local_24 == 0) {
    if (*pbVar3 - 1 < 2) {
      local_28 = 1;
      iVar2 = FUN_00390d58(pbVar3,param_3,&local_24,&local_28);
      if ((iVar2 != 0) && (local_28 < param_3)) {
        uVar4 = local_28 + 1;
        pbVar1 = pbVar3 + local_28;
        local_28 = uVar4;
        if (*pbVar1 == 0) {
          if ((local_24 & 0x188) != 0x108) {
            FUN_00393eec(param_1,"non-positive width");
            return;
          }
          local_24 = (uint)*pbVar1;
          iVar2 = FUN_00390d58(pbVar3,param_3,&local_24,&local_28);
          if ((iVar2 == 0) || (param_3 != local_28)) {
            FUN_00393eec(param_1,"bad height format");
            return;
          }
          if ((local_24 & 0x188) == 0x108) {
            FUN_003a32ec(param_1,param_2,*pbVar3,pbVar3 + 1,pbVar3 + uVar4);
            return;
          }
          FUN_00393eec(param_1,"non-positive height");
          return;
        }
      }
      FUN_00393eec(param_1,"bad width format");
    }
    else {
      FUN_00393eec(param_1,"invalid unit");
    }
  }
  return;
}

