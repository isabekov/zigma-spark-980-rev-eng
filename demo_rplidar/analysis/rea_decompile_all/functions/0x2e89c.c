// rea decompile_all
// name: FUN_0002e89c
// address: 0x2e89c
// body: available
// range: 0x2e89c-0x2e9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e9d0 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ostream * FUN_0002e89c(ostream *param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  time_put *ptVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  ostream *poVar6;
  int iVar7;
  sentry local_40 [4];
  int *local_3c;
  int local_38;
  undefined4 local_34;
  locale alStack_30 [4];
  char local_2c;
  
  std::ostream::sentry::sentry(local_40,param_1);
  if (local_40[0] != (sentry)0x0) {
    sVar1 = strlen(param_3);
    std::locale::locale(alStack_30,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
    ptVar2 = std::
             use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                       (alStack_30);
    std::locale::~locale(alStack_30);
    poVar6 = param_1 + *(int *)(*(int *)param_1 + -0xc);
    local_38 = *(int *)(poVar6 + 0x78);
    local_34 = CONCAT31(local_34._1_3_,local_38 == 0);
    if (poVar6[0x75] == (ostream)0x0) {
      piVar4 = *(int **)(poVar6 + 0x7c);
      if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_cast();
      }
      if ((char)piVar4[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar4 + 0x18) == (code *)&LAB_000260ac_1) {
          uVar5 = 0x20;
        }
        else {
          uVar5 = (**(code **)(*piVar4 + 0x18))(piVar4,0x20);
        }
      }
      else {
        uVar5 = (uint)*(byte *)((int)piVar4 + 0x3d);
      }
      poVar6[0x74] = SUB41(uVar5,0);
      poVar6[0x75] = (ostream)0x1;
    }
    else {
      uVar5 = (uint)(byte)poVar6[0x74];
    }
    std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
              (alStack_30,ptVar2,local_38,local_34,poVar6,uVar5,param_2,param_3,param_3 + sVar1);
    if (local_2c != '\0') {
      std::ios::clear(param_1 + *(int *)(*(int *)param_1 + -0xc),
                      *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) | 1);
    }
  }
  piVar4 = local_3c;
  iVar7 = *(int *)(*local_3c + -0xc);
  if ((((*(int *)((int)local_3c + iVar7 + 0xc) << 0x12 < 0) &&
       (iVar3 = std::uncaught_exception(), iVar3 == 0)) &&
      (piVar4 = *(int **)((int)piVar4 + iVar7 + 0x78), piVar4 != (int *)0x0)) &&
     (iVar7 = (**(code **)(*piVar4 + 0x18))(), iVar7 == -1)) {
    iVar7 = (int)local_3c + *(int *)(*local_3c + -0xc);
    std::ios::clear(iVar7,*(uint *)(iVar7 + 0x14) | 1);
    return param_1;
  }
  return param_1;
}

