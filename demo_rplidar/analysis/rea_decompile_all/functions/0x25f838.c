// rea decompile_all
// name: FUN_0025f838
// address: 0x25f838
// body: available
// range: 0x25f838-0x25f927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25f91a to 0x25e440 FUN_0025e440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25f924 to 0x25e5a0 FUN_0025e5a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f838(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_1;
  iVar4 = *piVar5;
  FUN_00266930(piVar5,0);
  FUN_0025f6d0(piVar5);
  if (piVar5[4] + 1U < 0x40000000) {
    uVar1 = FUN_0025e5b0(param_2,*(undefined4 *)(iVar4 + 0x30),*(int *)(iVar4 + 0x14) << 2,
                         piVar5[4] << 2);
    iVar2 = piVar5[4];
    *(undefined4 *)(iVar4 + 0x30) = uVar1;
    *(int *)(iVar4 + 0x14) = iVar2;
    if (iVar2 + 1U < 0x40000000) {
      uVar1 = FUN_0025e5b0(param_2,*(undefined4 *)(iVar4 + 0x38),*(int *)(iVar4 + 0x18) << 2,
                           iVar2 << 2);
      iVar3 = piVar5[7];
      iVar2 = piVar5[4];
      *(undefined4 *)(iVar4 + 0x38) = uVar1;
      *(int *)(iVar4 + 0x18) = iVar2;
      if (iVar3 + 1U < 0x10000000) {
        uVar1 = FUN_0025e5b0(param_2,*(undefined4 *)(iVar4 + 0x2c),*(int *)(iVar4 + 0x10) << 4,
                             iVar3 << 4);
        iVar3 = piVar5[8];
        iVar2 = piVar5[7];
        *(undefined4 *)(iVar4 + 0x2c) = uVar1;
        *(int *)(iVar4 + 0x10) = iVar2;
        if (iVar3 + 1U < 0x40000000) {
          uVar1 = FUN_0025e5b0(param_2,*(undefined4 *)(iVar4 + 0x34),*(int *)(iVar4 + 0x1c) << 2,
                               iVar3 << 2);
          iVar2 = piVar5[10];
          iVar3 = piVar5[8];
          *(undefined4 *)(iVar4 + 0x34) = uVar1;
          *(int *)(iVar4 + 0x1c) = iVar3;
          uVar1 = FUN_0025e5b0(param_2,*(undefined4 *)(iVar4 + 0x3c),*(int *)(iVar4 + 0x20) * 0xc,
                               (short)iVar2 * 0xc);
          iVar2 = piVar5[10];
          *(undefined4 *)(iVar4 + 0x3c) = uVar1;
          *(int *)(iVar4 + 0x20) = (int)(short)iVar2;
          uVar1 = FUN_0025e5b0(param_2,*(undefined4 *)(iVar4 + 0x40),*(int *)(iVar4 + 0xc) << 3,
                               (uint)*(byte *)((int)piVar5 + 0x2b) << 3);
          iVar3 = *(int *)(param_2 + 0x10);
          iVar2 = piVar5[1];
          *(undefined4 *)(iVar4 + 0x40) = uVar1;
          iVar3 = *(int *)(iVar3 + 0xc);
          *(uint *)(iVar4 + 0xc) = (uint)*(byte *)((int)piVar5 + 0x2b);
          *param_1 = iVar2;
          if (iVar3 < 1) {
            return;
          }
          FUN_0025e440(param_2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0025e5a0(param_2);
}

