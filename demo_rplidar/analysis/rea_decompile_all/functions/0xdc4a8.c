// rea decompile_all
// name: FUN_000dc4a8
// address: 0xdc4a8
// body: available
// range: 0xdc4a8-0xdc545 inclusive
// range: 0xdc54e-0xdc5d5 inclusive
// range: 0xdc5de-0xdc7ed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc7ea to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000dc70a) */
/* WARNING: Removing unreachable block (ram,0x000dc712) */

undefined4
FUN_000dc4a8(int param_1,int param_2,float *param_3,float *param_4,float *param_5,
            undefined4 *param_6)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  void *local_3c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_2 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x18);
    iVar5 = param_2 * 0x20;
    iVar1 = iVar6 + iVar5;
    FUN_000dbcb8(auStack_50,param_1,*(undefined4 *)(iVar6 + iVar5));
    uVar4 = *(undefined4 *)(iVar6 + iVar5);
    *param_3 = local_4c;
    param_3[1] = local_48;
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    *param_4 = local_44;
    param_4[1] = local_40;
    local_44 = local_44 - local_4c;
    local_48 = local_48 - local_40;
    *param_6 = uVar4;
    switch(uVar3) {
    case 0:
      *param_3 = *param_3 - local_44;
      *param_4 = *param_4 - local_44;
      break;
    case 1:
      param_3[1] = param_3[1] + local_48;
      param_4[1] = param_4[1] + local_48;
      break;
    case 2:
      *param_3 = *param_3 + local_44;
      *param_4 = *param_4 + local_44;
      break;
    case 3:
      param_3[1] = param_3[1] - local_48;
      param_4[1] = param_4[1] - local_48;
    }
    fVar10 = *(float *)(iVar1 + 0xc);
    fVar8 = *(float *)(iVar1 + 0x14);
    *param_5 = (*(float *)(iVar1 + 8) + *(float *)(iVar1 + 0x10)) * 0.5;
    fVar7 = *(float *)(iVar1 + 8);
    fVar9 = *(float *)(iVar1 + 0x10);
    param_5[1] = (fVar10 + fVar8) * 0.5;
    fVar7 = hypotf(fVar7 - fVar9,*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 0x14));
    fVar8 = (float)FUN_000a2ae0();
    if (fVar8 / 1000.0 + fVar8 / 1000.0 < fVar7) {
      switch(*(undefined4 *)(iVar1 + 0x18)) {
      case 0:
        fVar7 = *(float *)(iVar1 + 0xc);
        if (*(float *)(iVar1 + 0xc) < *(float *)(iVar1 + 0x14)) {
          fVar7 = *(float *)(iVar1 + 0x14);
        }
        fVar8 = (float)FUN_000a2ae0();
        param_5[1] = fVar7 - fVar8 / 1000.0;
        break;
      case 1:
        fVar7 = *(float *)(iVar1 + 8);
        if (*(float *)(iVar1 + 8) < *(float *)(iVar1 + 0x10)) {
          fVar7 = *(float *)(iVar1 + 0x10);
        }
        fVar8 = (float)FUN_000a2ae0();
        *param_5 = fVar7 - fVar8 / 1000.0;
        break;
      case 2:
        fVar7 = *(float *)(iVar1 + 0xc);
        if (*(float *)(iVar1 + 0x14) < *(float *)(iVar1 + 0xc)) {
          fVar7 = *(float *)(iVar1 + 0x14);
        }
        fVar8 = (float)FUN_000a2ae0();
        param_5[1] = fVar8 / 1000.0 + fVar7;
        break;
      case 3:
        fVar7 = *(float *)(iVar1 + 8);
        if (*(float *)(iVar1 + 0x10) < *(float *)(iVar1 + 8)) {
          fVar7 = *(float *)(iVar1 + 0x10);
        }
        fVar8 = (float)FUN_000a2ae0();
        *param_5 = fVar8 / 1000.0 + fVar7;
      }
    }
    FUN_0007d19c(param_3,param_4,iVar1,param_5);
    FUN_0024f8a8(auStack_58,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                 ,0xd3);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_58);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"get_next_region, (",0x12);
    poVar2 = std::ostream::_M_insert<double>((double)*param_3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)param_3[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,")(",2);
    poVar2 = std::ostream::_M_insert<double>((double)*param_4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)param_4[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"), enter=(",10);
    poVar2 = std::ostream::_M_insert<double>((double)*param_5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)param_5[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
    FUN_0024ff84(auStack_58);
    uVar4 = FUN_000dc3f0(param_1,param_3,param_4);
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
    *(int *)(param_1 + 0x54) = param_2;
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return uVar4;
}

