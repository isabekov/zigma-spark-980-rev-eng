// rea decompile_all
// name: FUN_0025bf3c
// address: 0x25bf3c
// body: available
// range: 0x25bf3c-0x25bffd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25bfea to 0x25c080 FUN_0025c080 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025bf3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  
  piVar6 = *(int **)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0x68) + -1;
  iVar8 = *(int *)(param_1 + 0x70);
  *(int *)(param_1 + 0x68) = iVar4;
  if ((iVar4 == 0) && (iVar8 << 0x1c < 0)) {
    uVar3 = *(ushort *)((int)piVar6 + 0x22);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 100);
    if ((int)((uint)uVar3 << 0x19) < 0) {
LAB_0025bf5a:
      *(ushort *)((int)piVar6 + 0x22) = uVar3 & 0xffbf;
      return;
    }
    FUN_0025c368(param_1,3,0xffffffff,(uint)uVar3,param_4);
    if (iVar8 << 0x1d < 0) {
      uVar7 = 1;
      goto LAB_0025bf6e;
    }
    *(int *)(param_1 + 0x18) = piVar6[5];
    if (*(char *)(param_1 + 8) != '\x01') {
      return;
    }
  }
  else {
    if (-1 < iVar8 << 0x1d) {
      return;
    }
    uVar3 = *(ushort *)((int)piVar6 + 0x22);
    uVar7 = uVar3 & 0x40;
    if ((uVar3 & 0x40) != 0) goto LAB_0025bf5a;
LAB_0025bf6e:
    uVar2 = 0xffffffff;
    uVar1 = piVar6[5];
    iVar9 = *(int *)(*(int *)(*(int *)*piVar6 + 0xc) + 0x30);
    iVar4 = *(int *)(*(int *)(*(int *)*piVar6 + 0xc) + 0x38);
    iVar8 = ((int)(uVar1 - iVar9) >> 2) + -1;
    if (iVar4 != 0) {
      uVar2 = *(uint *)(iVar4 + iVar8 * 4);
    }
    uVar5 = 0;
    if ((iVar8 == 0) || (uVar5 = *(uint *)(param_1 + 0x18), uVar1 <= uVar5)) {
LAB_0025bfa0:
      FUN_0025c368(param_1,2,uVar2,uVar5,param_4);
      uVar1 = piVar6[5];
    }
    else {
      if (iVar4 == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(uint *)(iVar4 + (uVar5 - iVar9) + -4);
      }
      if (uVar2 != uVar5) goto LAB_0025bfa0;
    }
    *(uint *)(param_1 + 0x18) = uVar1;
    if (*(char *)(param_1 + 8) != '\x01') {
      return;
    }
    if (uVar7 == 0) goto LAB_0025bfd2;
  }
  *(undefined4 *)(param_1 + 0x68) = 1;
LAB_0025bfd2:
  piVar6[5] = piVar6[5] + -4;
  iVar4 = *(int *)(param_1 + 0xc);
  *(ushort *)((int)piVar6 + 0x22) = *(ushort *)((int)piVar6 + 0x22) | 0x40;
  *piVar6 = iVar4 + -0x10;
                    /* WARNING: Subroutine does not return */
  FUN_0025c080(param_1,1);
}

