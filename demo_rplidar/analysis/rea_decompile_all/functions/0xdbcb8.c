// rea decompile_all
// name: FUN_000dbcb8
// address: 0xdbcb8
// body: available
// range: 0xdbcb8-0xdbe43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdbe40 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000dbcb8(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  ostream *poVar2;
  void *__dest;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_20 [12];
  
  piVar5 = (int *)*param_2;
  piVar1 = (int *)param_2[1];
  iVar4 = (int)piVar1 - (int)piVar5;
  if (iVar4 >> 7 < 1) {
LAB_000dbd28:
    iVar4 = iVar4 >> 5;
    if (iVar4 == 2) {
LAB_000dbe10:
      if (param_3 == *piVar5) goto LAB_000dbd8e;
      piVar5 = piVar5 + 8;
    }
    else {
      if (iVar4 == 3) {
        if (param_3 == *piVar5) goto LAB_000dbd8e;
        piVar5 = piVar5 + 8;
        goto LAB_000dbe10;
      }
      if (iVar4 != 1) goto LAB_000dbd34;
    }
    if (param_3 != *piVar5) goto LAB_000dbd34;
  }
  else if (param_3 != *piVar5) {
    if (piVar5[8] == param_3) {
      piVar5 = piVar5 + 8;
    }
    else if (piVar5[0x10] == param_3) {
      piVar5 = piVar5 + 0x10;
    }
    else {
      if (param_3 != piVar5[0x18]) {
        piVar3 = piVar5 + (iVar4 >> 7) * 0x20;
        piVar6 = piVar5;
        while (piVar5 = piVar6 + 0x20, piVar3 != piVar5) {
          if (param_3 == piVar6[0x20]) goto LAB_000dbd8e;
          if (param_3 == piVar6[0x28]) {
            piVar5 = piVar6 + 0x28;
            goto LAB_000dbd8e;
          }
          if (param_3 == piVar6[0x30]) {
            piVar5 = piVar6 + 0x30;
            goto LAB_000dbd8e;
          }
          if (param_3 == piVar6[0x38]) {
            piVar5 = piVar6 + 0x38;
            goto LAB_000dbd8e;
          }
          piVar6 = piVar5;
        }
        iVar4 = (int)piVar1 - (int)piVar3;
        piVar5 = piVar3;
        goto LAB_000dbd28;
      }
      piVar5 = piVar5 + 0x18;
    }
  }
LAB_000dbd8e:
  if (piVar1 != piVar5) {
    iVar9 = piVar5[6];
    iVar7 = piVar5[5];
    *param_1 = *piVar5;
    iVar4 = piVar5[2];
    uVar8 = iVar9 - iVar7;
    param_1[1] = piVar5[1];
    param_1[2] = iVar4;
    iVar4 = piVar5[4];
    param_1[3] = piVar5[3];
    param_1[4] = iVar4;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    __dest = (void *)0x0;
    if ((int)uVar8 >> 2 != 0) {
      if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(uVar8);
    }
    param_1[5] = (int)__dest;
    param_1[7] = uVar8 + (int)__dest;
    param_1[6] = (int)__dest;
    uVar8 = piVar5[6] - piVar5[5];
    if (uVar8 >> 2 != 0) {
      __dest = memmove(__dest,(void *)piVar5[5],uVar8);
    }
    param_1[6] = (int)__dest + uVar8;
    return param_1;
  }
LAB_000dbd34:
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
               ,0x226);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Error get_node(id=",0x12);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_20);
  *param_1 = -1;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}

