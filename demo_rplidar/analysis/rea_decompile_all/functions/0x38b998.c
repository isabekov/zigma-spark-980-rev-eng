// rea decompile_all
// name: FUN_0038b998
// address: 0x38b998
// body: available
// range: 0x38b998-0x38bbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x38bbf0 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0038bbd2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0038b998(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  uint uVar1;
  __jmp_buf_tag *__env;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 local_1088;
  undefined1 *local_1060;
  undefined1 auStack_1058 [4148];
  
  local_1060 = auStack_1058;
  uVar1 = *(uint *)(param_3 + 8);
  local_1088 = 0;
  if (0x408 < uVar1) {
    if (0x1ffffffe < uVar1) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(uVar1 << 2);
  }
  iVar5 = *(int *)(param_3 + 0x80);
  bVar12 = (*param_4 & 0xfff) >> 3 != 0;
  if ((((iVar5 != 0) && (iVar7 = *(int *)(param_3 + 0x84), iVar7 != 0)) &&
      (iVar6 = *(int *)(param_3 + 0x88), iVar6 != 0)) &&
     ((*(int *)(param_3 + 4) != 0 && (*(int *)(param_3 + 8) != 0)))) {
    __env = (__jmp_buf_tag *)FUN_00393fc4(iVar5,longjmp,0x188);
    iVar2 = _setjmp(__env);
    if (iVar2 == 0) {
      if (((*param_4 & 7) == 0) && (*(int *)(param_3 + 0x7c) == 0x10)) {
        FUN_003996bc(iVar5);
      }
      else {
        FUN_003a40a8(iVar5);
      }
      if ((*param_4 & 0xfff) >> 3 < 3) {
        FUN_003996e8(iVar5);
      }
      iVar2 = *(int *)(param_3 + 0x90);
      if (iVar2 == 3) {
        FUN_0039a44c(iVar5);
        iVar2 = *(int *)(param_3 + 0x90);
      }
      if ((iVar2 == 0) && (*(int *)(param_3 + 0x7c) < 8)) {
        FUN_0039a47c(iVar5);
      }
      if ((*(uint *)(param_3 + 0xc) & 0xfff) >> 3 != 0 && bVar12) {
        FUN_003a4098(iVar5);
      }
      else if (bVar12) {
        FUN_0039a508(iVar5);
      }
      else {
        FUN_0039a640(0xe5604189,param_2,0x39581062,iVar5,1);
      }
      FUN_003a411c(iVar5);
      FUN_00397408(iVar5,iVar7);
      iVar7 = *(int *)(param_3 + 8);
      if (0 < iVar7) {
        uVar1 = param_4[0xc];
        iVar2 = 0;
        if (8 < iVar7) {
          iVar11 = uVar1 * 4;
          iVar3 = 0;
          iVar2 = 0;
          iVar4 = 4;
          do {
            HintPreloadData(local_1060 + iVar2 * 4 + 0x5c);
            iVar8 = iVar3 + uVar1 + uVar1;
            *(uint *)(local_1060 + iVar2 * 4) = iVar3 + param_4[4];
            iVar10 = uVar1 * 2 + (iVar11 - uVar1);
            iVar2 = iVar2 + 8;
            *(uint *)(local_1060 + iVar4) = param_4[4] + iVar3 + uVar1;
            iVar9 = iVar8 + uVar1 * 5;
            *(uint *)(local_1060 + iVar4 + 4) = param_4[4] + iVar8;
            iVar3 = uVar1 + iVar9;
            *(uint *)(local_1060 + iVar4 + 8) = (iVar11 - uVar1) + param_4[4];
            iVar8 = param_4[4] + iVar11;
            iVar11 = iVar11 + uVar1 * 8;
            *(int *)(local_1060 + iVar4 + 0xc) = iVar8;
            *(uint *)(local_1060 + iVar4 + 0x10) = iVar10 + param_4[4];
            *(uint *)(local_1060 + iVar4 + 0x14) = param_4[4] + iVar10 + uVar1;
            *(uint *)(local_1060 + iVar4 + 0x18) = iVar9 + param_4[4];
            iVar4 = iVar4 + 0x20;
          } while (iVar2 != (iVar7 - 9U & 0xfffffff8) + 8);
        }
        iVar4 = uVar1 * iVar2;
        iVar3 = iVar2 << 2;
        do {
          iVar2 = iVar2 + 1;
          iVar11 = param_4[4] + iVar4;
          iVar4 = iVar4 + uVar1;
          *(int *)(local_1060 + iVar3) = iVar11;
          iVar3 = iVar3 + 4;
        } while (iVar2 < iVar7);
      }
      FUN_00398a04(iVar5,local_1060);
      FUN_00398b20(iVar5,iVar6);
      local_1088 = 1;
    }
  }
  FUN_0038b664(param_3);
  if (local_1060 != auStack_1058 && local_1060 != (undefined1 *)0x0) {
    operator_delete__(local_1060);
  }
  return local_1088;
}

