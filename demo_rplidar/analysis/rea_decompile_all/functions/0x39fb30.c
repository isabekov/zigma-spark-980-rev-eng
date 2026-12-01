// rea decompile_all
// name: FUN_0039fb30
// address: 0x39fb30
// body: available
// range: 0x39fb30-0x39fc17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39fc0c to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39fc14 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039fb30(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  char local_20;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  
  if ((*(uint *)(param_1 + 0x1bc) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"out of place");
  }
  if (param_3 != 0xd) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"invalid");
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 1;
  FUN_0039f908(param_1,auStack_28);
  FUN_0039faa4(param_1,0);
  iVar1 = FUN_0039f828(param_1,auStack_28);
  uVar2 = FUN_0039f828(param_1,auStack_24);
  *(int *)(param_1 + 0x248) = iVar1;
  *(undefined4 *)(param_1 + 0x24c) = uVar2;
  *(char *)(param_1 + 0x2a0) = local_20;
  *(char *)(param_1 + 0x29f) = local_1f;
  *(undefined1 *)(param_1 + 0x3d4) = local_1e;
  *(undefined1 *)(param_1 + 0x3b4) = local_1d;
  *(undefined1 *)(param_1 + 0x29c) = local_1c;
  if (local_1f == '\x04') {
    cVar3 = '\x02';
    *(undefined1 *)(param_1 + 0x2a3) = 2;
  }
  else if (local_1f == '\x06') {
    cVar3 = '\x04';
    *(undefined1 *)(param_1 + 0x2a3) = 4;
  }
  else {
    if (local_1f == '\x02') {
      cVar3 = '\x03';
    }
    else {
      cVar3 = '\x01';
    }
    *(char *)(param_1 + 0x2a3) = cVar3;
  }
  bVar4 = local_20 * cVar3;
  *(byte *)(param_1 + 0x2a2) = bVar4;
  if (bVar4 < 8) {
    uVar5 = iVar1 * (uint)bVar4 + 7 >> 3;
  }
  else {
    uVar5 = iVar1 * (uint)(bVar4 >> 3);
  }
  *(uint *)(param_1 + 600) = uVar5;
  FUN_003a3068(param_1,param_2,iVar1,uVar2,local_20,local_1f,local_1c,local_1e,local_1d);
  return;
}

