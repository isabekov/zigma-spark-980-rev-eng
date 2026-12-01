// rea decompile_all
// name: FUN_00377120
// address: 0x377120
// body: available
// range: 0x377120-0x377253 inclusive
// range: 0x37726a-0x37726d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x37726a to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00377120(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined1 *local_1060;
  undefined1 auStack_1058 [4148];
  
  FUN_0037ebd4();
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar1 = FUN_0037587c(*(undefined4 *)(param_1 + 0x18));
    uVar9 = *(uint *)(param_2 + 0x20);
    local_1060 = auStack_1058;
    iVar1 = *(int *)(iVar1 + 0x10);
    if (0x408 < uVar9) {
      if (0x1ffffffe < uVar9) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_1060 = operator_new__(uVar9 << 2);
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))
                      (*(int **)(param_1 + 0x10),param_2,local_1060);
    iVar14 = *(int *)(param_2 + 0x20);
    uVar15 = *(undefined8 *)(param_2 + 8);
    if (0 < iVar14) {
      if (iVar14 < 9) {
        iVar8 = 0;
      }
      else {
        iVar10 = iVar2 + 0x50;
        iVar8 = 0;
        do {
          iVar5 = *(int *)(iVar10 + -0x4c);
          iVar8 = iVar8 + 8;
          iVar11 = *(int *)(iVar10 + -0x40);
          iVar13 = *(int *)(iVar10 + -0x48);
          iVar6 = *(int *)(iVar10 + -0x3c);
          iVar3 = *(int *)(iVar10 + -0x44);
          HintPreloadData(iVar10);
          *(undefined8 *)(iVar1 + *(int *)(iVar10 + -0x50) * 8) = uVar15;
          iVar12 = *(int *)(iVar10 + -0x38);
          iVar7 = *(int *)(iVar10 + -0x34);
          *(undefined8 *)(iVar1 + iVar5 * 8) = uVar15;
          iVar10 = iVar10 + 0x20;
          *(undefined8 *)(iVar1 + iVar13 * 8) = uVar15;
          *(undefined8 *)(iVar1 + iVar3 * 8) = uVar15;
          *(undefined8 *)(iVar1 + iVar11 * 8) = uVar15;
          *(undefined8 *)(iVar1 + iVar6 * 8) = uVar15;
          *(undefined8 *)(iVar1 + iVar12 * 8) = uVar15;
          *(undefined8 *)(iVar1 + iVar7 * 8) = uVar15;
        } while (iVar8 != (iVar14 - 9U & 0xfffffff8) + 8);
      }
      piVar4 = (int *)(iVar2 + iVar8 * 4);
      do {
        iVar8 = iVar8 + 1;
        *(undefined8 *)(iVar1 + *piVar4 * 8) = uVar15;
        piVar4 = piVar4 + 1;
      } while (iVar8 < iVar14);
    }
    if (local_1060 != (undefined1 *)0x0 && local_1060 != auStack_1058) {
      operator_delete__(local_1060);
    }
  }
  return;
}

