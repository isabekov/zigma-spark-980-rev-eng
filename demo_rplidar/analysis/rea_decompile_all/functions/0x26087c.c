// rea decompile_all
// name: FUN_0026087c
// address: 0x26087c
// body: available
// range: 0x26087c-0x260961 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2608a0 to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026087c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30 [2];
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0x7b) {
    FUN_002606b4(param_1,local_30);
  }
  else {
    if (iVar2 == 0x125) {
      local_28 = FUN_00266a70(iVar4,*(undefined4 *)(param_1 + 0x18));
      local_20 = 0xffffffff;
      local_1c = 0xffffffff;
      local_30[0] = 4;
      FUN_002684dc(param_1);
      iVar2 = param_2[2];
      goto joined_r0x002608e2;
    }
    if (iVar2 != 0x28) {
                    /* WARNING: Subroutine does not return */
      FUN_00267924(param_1,"function arguments expected");
    }
    FUN_002684dc();
    if (*(int *)(param_1 + 0x10) == 0x29) {
      local_30[0] = 0;
    }
    else {
      FUN_00260844(param_1,local_30);
      FUN_00266aac(iVar4,local_30,0xffffffff);
    }
    FUN_0025f5f8(param_1,0x29,0x28,param_3);
  }
  iVar2 = param_2[2];
joined_r0x002608e2:
  if (local_30[0] - 0xdU < 2) {
    iVar3 = 0;
  }
  else {
    if (local_30[0] != 0) {
      FUN_00266e2c(iVar4,local_30);
    }
    iVar3 = (uint)*(byte *)(iVar4 + 0x2c) - iVar2;
  }
  uVar1 = FUN_002669c4(iVar4,0x24,iVar2,iVar3,2);
  param_2[2] = uVar1;
  param_2[4] = 0xffffffff;
  param_2[5] = 0xffffffff;
  *param_2 = 0xd;
  FUN_0026748c(iVar4,param_3);
  *(char *)(iVar4 + 0x2c) = (char)iVar2 + '\x01';
  return;
}

