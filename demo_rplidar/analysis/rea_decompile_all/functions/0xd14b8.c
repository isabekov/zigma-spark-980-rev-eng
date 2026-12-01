// rea decompile_all
// name: FUN_000d14b8
// address: 0xd14b8
// body: available
// range: 0xd14b8-0xd162b inclusive
// range: 0xd1642-0xd164b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd1642 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000d14b8(undefined4 *param_1,int *param_2)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_34;
  undefined4 *local_30;
  int *local_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_000cc424(param_1 + 1);
  uVar6 = param_2[1] - *param_2 >> 3;
  if (uVar6 == 0) {
    *param_1 = 0;
  }
  else {
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __s = operator_new(uVar6 * 4);
    memset(__s,0,uVar6 * 4);
    piVar2 = __s + uVar6;
    iVar3 = param_2[1] - *param_2 >> 3;
    if (__s != piVar2) {
      if (piVar2 < &DAT_0000001c || piVar2 + -7 <= __s + 1) {
        iVar7 = 0;
        piVar4 = __s;
      }
      else {
        iVar7 = 0;
        piVar5 = __s;
        do {
          piVar4 = piVar5 + 8;
          iVar8 = iVar7 + 3;
          piVar5[1] = iVar7 + 1;
          piVar1 = piVar5 + 9;
          iVar11 = iVar7 + 2;
          iVar10 = iVar7 + 4;
          iVar9 = iVar7 + 5;
          iVar12 = iVar7 + 6;
          iVar13 = iVar7 + 7;
          *piVar5 = iVar7;
          iVar7 = iVar7 + 8;
          piVar5[3] = iVar8;
          HintPreloadData(piVar5 + 0x28);
          piVar5[2] = iVar11;
          piVar5[4] = iVar10;
          piVar5[7] = iVar13;
          piVar5[6] = iVar12;
          piVar5[5] = iVar9;
          piVar5 = piVar4;
        } while (piVar1 < piVar2 + -7);
      }
      do {
        piVar5 = piVar4 + 1;
        *piVar4 = iVar7;
        iVar7 = iVar7 + 1;
        piVar4 = piVar5;
      } while (piVar5 != piVar2);
    }
    if (iVar3 < 1) {
      *param_1 = 0;
    }
    else {
      iVar7 = iVar3 + -1 >> 1;
      piVar2 = __s + iVar3;
      local_34 = 0;
      if (__s + iVar7 != piVar2 && piVar2 != __s) {
        local_2c = &local_34;
        local_30 = param_1;
        FUN_000d0bc4(__s,__s + iVar7,piVar2,(0x1f - LZCOUNT(iVar3 * 4 >> 2)) * 2,param_1,local_2c);
      }
      piVar2 = operator_new(0x10);
      *piVar2 = __s[iVar7];
      piVar2[2] = 0;
      piVar2[3] = local_34;
      piVar2[1] = 0;
      iVar8 = FUN_000d0f94(param_1,__s,iVar7,1);
      piVar2[1] = iVar8;
      iVar3 = FUN_000d0f94(param_1,__s + iVar7 + 1,(iVar3 - iVar7) + -1,1);
      piVar2[2] = iVar3;
      *param_1 = piVar2;
      if (__s == (int *)0x0) {
        return param_1;
      }
    }
    operator_delete(__s);
  }
  return param_1;
}

