// rea decompile_all
// name: FUN_0020b940
// address: 0x20b940
// body: available
// range: 0x20b940-0x20ba75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20ba72 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0020b940(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int local_48;
  int local_44;
  int local_40;
  void **local_3c [2];
  void *local_34;
  void *local_30;
  void *local_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar7 = FUN_00201e94();
  iVar4 = *(int *)(param_3 + 0x10);
  FUN_0020b578(param_1);
  local_44 = *(int *)(param_2 + 0x30);
  local_40 = *(int *)(param_2 + 0x34);
  local_34 = (void *)0x0;
  local_30 = (void *)0x0;
  local_2c = (void *)0x0;
  uVar5 = local_40 * ((1 << (iVar4 - 1U & 0xff)) + local_44 + -1);
  if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar5 != 0) {
    pvVar3 = operator_new(uVar5 * 4);
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
    local_2c = (void *)(uVar5 * 4 + (int)pvVar3);
    local_30 = pvVar3;
  }
  uVar5 = *(uint *)(param_3 + 0x10);
  local_34 = local_30;
  if (uVar5 != 0) {
    uVar6 = 0;
    do {
      while( true ) {
        iVar4 = param_1[1];
        local_48 = 1 << (uVar6 & 0xff);
        local_3c[0] = &local_34;
        if (iVar4 != param_1[2]) break;
        FUN_0020b730(param_1,param_2,&local_44,&local_48,local_3c);
        uVar5 = *(uint *)(param_3 + 0x10);
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar5) goto LAB_0020b9f4;
      }
      iVar1 = 0;
      if (iVar4 != 0) {
        FUN_0020a298(iVar4,param_2,&local_44,local_48,&local_34);
        iVar1 = param_1[1];
        uVar5 = *(uint *)(param_3 + 0x10);
      }
      uVar6 = uVar6 + 1;
      param_1[1] = iVar1 + 0x44;
    } while (uVar6 != uVar5);
  }
LAB_0020b9f4:
  lVar8 = FUN_00201e94();
  FUN_0024f8a8(local_3c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
               ,0x12e);
  poVar2 = (ostream *)FUN_0024ffcc(local_3c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"precompute=",0xb);
  __aeabi_uldivmod((int)(lVar8 - lVar7),(int)((ulonglong)(lVar8 - lVar7) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  FUN_0024ff84(local_3c);
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  return param_1;
}

