// rea decompile_all
// name: FUN_00260a44
// address: 0x260a44
// body: available
// range: 0x260a44-0x260b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x260b68 to 0x25f11c FUN_0025f11c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x260b70 to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260a44(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_38 [2];
  uint local_30 [2];
  uint local_28;
  undefined4 local_24;
  
  if (2 < param_2[2] - 8U) {
                    /* WARNING: Subroutine does not return */
    FUN_00267924(param_1,"syntax error");
  }
  if (*(int *)(param_1 + 0x10) == 0x2c) {
    FUN_002684dc();
    local_38[0] = param_2;
    FUN_00260968(param_1,local_30);
    iVar3 = *(int *)(param_1 + 0x30);
    if (local_30[0] != 10) {
      bVar2 = false;
      bVar1 = *(byte *)(iVar3 + 0x2c);
      piVar4 = param_2;
      do {
        while (piVar4[2] != 10) {
LAB_00260ace:
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) goto LAB_00260af8;
        }
        if ((local_30[0] == *(byte *)((int)piVar4 + 0x13)) &&
           (*(byte *)((int)piVar4 + 0x12) == local_28)) {
          bVar2 = true;
          *(undefined1 *)((int)piVar4 + 0x13) = 8;
          *(byte *)((int)piVar4 + 0x12) = bVar1;
        }
        if (local_30[0] != 8) goto LAB_00260ace;
        if ((int)(short)piVar4[4] == local_28) {
          *(ushort *)(piVar4 + 4) = (ushort)bVar1;
          bVar2 = true;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
LAB_00260af8:
      if (bVar2) {
        if (local_30[0] == 8) {
          uVar5 = 0;
        }
        else {
          uVar5 = 5;
        }
        FUN_002669c4(iVar3,uVar5,bVar1,local_28,0);
        FUN_00266a44(iVar3,1);
        iVar3 = *(int *)(param_1 + 0x30);
      }
    }
    if (200 < (int)((uint)*(ushort *)(*(int *)(param_1 + 0x34) + 0x6e) + param_3)) {
                    /* WARNING: Subroutine does not return */
      FUN_0025f11c(iVar3,200,"C levels");
    }
    FUN_00260a44(param_1,local_38,param_3 + 1);
  }
  else {
    FUN_0025eff8(param_1,0x3d);
    iVar3 = FUN_00260844(param_1,local_38);
    if (param_3 == iVar3) {
      FUN_00266b14(*(undefined4 *)(param_1 + 0x30),local_38);
      FUN_00266fdc(*(undefined4 *)(param_1 + 0x30),param_2 + 2,local_38);
      return;
    }
    FUN_0025f64c(param_1 + 0x30,param_3,iVar3,local_38);
  }
  local_28 = 0xffffffff;
  local_24 = 0xffffffff;
  local_30[0] = *(byte *)(*(int *)(param_1 + 0x30) + 0x2c) - 1;
  local_38[0] = (int *)0x7;
  FUN_00266fdc(*(int *)(param_1 + 0x30),param_2 + 2,local_38);
  return;
}

