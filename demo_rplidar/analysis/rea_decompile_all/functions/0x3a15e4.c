// rea decompile_all
// name: FUN_003a15e4
// address: 0x3a15e4
// body: available
// range: 0x3a15e4-0x3a1705 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a1702 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a15e4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  size_t local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = *(int *)(param_1 + 0x3e0);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_0039faa4(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3e0) = iVar1 + -1;
    if (iVar1 + -1 == 1) {
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"no space in chunk cache");
      return;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar2 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  pcVar3 = *(char **)(param_1 + 0x400);
  if ((int)(uVar2 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x1bc) = uVar2 | 8;
  }
  uVar2 = param_3 + 1;
  if (pcVar3 != (char *)0x0) {
    if (uVar2 <= *(uint *)(param_1 + 0x404)) goto LAB_003a162e;
    *(undefined4 *)(param_1 + 0x400) = 0;
    *(undefined4 *)(param_1 + 0x404) = 0;
    FUN_00394f0c(param_1,pcVar3);
  }
  pcVar3 = (char *)FUN_00394d8c(param_1,uVar2);
  if (pcVar3 == (char *)0x0) {
    FUN_00393db4(param_1,"insufficient memory to read chunk");
    FUN_00393eec(param_1,"out of memory");
    return;
  }
  *(char **)(param_1 + 0x400) = pcVar3;
  *(uint *)(param_1 + 0x404) = uVar2;
LAB_003a162e:
  FUN_0039f908(param_1,pcVar3,param_3);
  iVar1 = FUN_0039faa4(param_1,0);
  if (iVar1 == 0) {
    pcVar3[param_3] = '\0';
    local_2c = pcVar3;
    if (*pcVar3 != '\0') {
      do {
        local_2c = local_2c + 1;
      } while (*local_2c != '\0');
    }
    if (pcVar3 + param_3 != local_2c) {
      local_2c = local_2c + 1;
    }
    local_34 = 0xffffffff;
    local_20 = 0;
    local_1c = 0;
    local_24 = 0;
    local_30 = pcVar3;
    local_28 = strlen(local_2c);
    iVar1 = FUN_003a374c(param_1,param_2,&local_34,1);
    if (iVar1 != 0) {
      FUN_00393b74(param_1,"Insufficient memory to process text chunk");
      return;
    }
  }
  return;
}

