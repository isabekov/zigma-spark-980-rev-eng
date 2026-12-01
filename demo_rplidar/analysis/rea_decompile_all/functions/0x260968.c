// rea decompile_all
// name: FUN_00260968
// address: 0x260968
// body: available
// range: 0x260968-0x260a3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2609ea to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260968(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [28];
  
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0x10) == 0x28) {
    FUN_002684dc();
    FUN_002602f0(param_1,param_2,0);
    FUN_0025f5f8(param_1,0x29,0x28,uVar3);
    FUN_00266b58(*(undefined4 *)(param_1 + 0x30),param_2);
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0x124) {
                    /* WARNING: Subroutine does not return */
      FUN_00267924(param_1,"unexpected symbol");
    }
    FUN_0025f410();
  }
LAB_0026098e:
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    while (iVar1 != 0x3a) {
      if (iVar1 < 0x3b) {
        if (iVar1 == 0x28) {
LAB_00260a06:
          FUN_00266e2c(uVar2,param_2);
          FUN_0026087c(param_1,param_2,uVar3);
        }
        else {
          if (iVar1 != 0x2e) {
            return;
          }
          FUN_0025f04c(param_1,param_2);
        }
        goto LAB_0026098e;
      }
      if ((iVar1 == 0x7b) || (iVar1 == 0x125)) goto LAB_00260a06;
      if (iVar1 != 0x5b) {
        return;
      }
      FUN_00266e9c(uVar2,param_2);
      FUN_00260618(param_1,auStack_38);
      FUN_00267184(uVar2,param_2,auStack_38);
      iVar1 = *(int *)(param_1 + 0x10);
    }
    FUN_002684dc(param_1);
    FUN_0025f028(param_1,auStack_38);
    FUN_0026706c(uVar2,param_2,auStack_38);
    FUN_0026087c(param_1,param_2,uVar3);
  } while( true );
}

