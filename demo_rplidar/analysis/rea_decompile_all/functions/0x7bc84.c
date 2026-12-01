// rea decompile_all
// name: FUN_0007bc84
// address: 0x7bc84
// body: available
// range: 0x7bc84-0x7be7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7be7c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007bc84(int param_1,undefined4 *param_2,double *param_3)

{
  int iVar1;
  void *pvVar2;
  ostream *poVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  double *pdVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined1 auStack_a8 [16];
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1ed0));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar15 = FUN_0004be44();
  dVar12 = *param_3;
  *(undefined8 *)(param_1 + 0x1ee8) = uVar15;
  *(float *)(param_1 + 0x1ef0) = (float)dVar12;
  *(float *)(param_1 + 0x1ef4) = (float)param_3[1];
  dVar12 = param_3[4];
  dVar9 = param_3[5];
  dVar13 = param_3[6];
  dVar10 = param_3[7];
  dVar8 = dVar9 + dVar9;
  dVar11 = dVar13 + dVar13;
  dVar14 = dVar12 * (dVar12 + dVar12);
  local_68 = (dVar12 + dVar12) * dVar10;
  local_90 = 1.0 - (dVar9 * dVar8 + dVar13 * dVar11);
  local_50 = 1.0 - (dVar14 + dVar9 * dVar8);
  local_58 = dVar9 * dVar11 - local_68;
  local_70 = 1.0 - (dVar14 + dVar13 * dVar11);
  local_68 = local_68 + dVar9 * dVar11;
  local_78 = dVar12 * dVar8 - dVar11 * dVar10;
  local_60 = dVar8 * dVar10 + dVar12 * dVar11;
  local_88 = dVar11 * dVar10 + dVar12 * dVar8;
  local_80 = dVar12 * dVar11 - dVar8 * dVar10;
  FUN_0006aaa0(auStack_a8,&local_90,0,1,2);
  *(float *)(param_1 + 0x1ef8) = (float)local_98;
  *(undefined4 *)(param_1 + 0x1efc) = *param_2;
  *(undefined4 *)(param_1 + 0x1f00) = param_2[1];
  *(undefined4 *)(param_1 + 0x1f04) = param_2[2];
  pvVar2 = *(void **)(param_1 + 0x1f08);
  *(undefined4 *)(param_1 + 0x1f0c) = 0;
  *(undefined4 *)(param_1 + 0x1f08) = 0;
  *(undefined4 *)(param_1 + 0x1f10) = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pdVar7 = (double *)param_2[4];
  for (pdVar6 = (double *)param_2[3]; pdVar6 != pdVar7; pdVar6 = (double *)((int)pdVar6 + 0xc)) {
    while( true ) {
      puVar5 = *(undefined4 **)(param_1 + 0x1f0c);
      uVar4 = *(undefined4 *)((int)pdVar6 + 4);
      local_90 = *pdVar6;
      if (puVar5 != *(undefined4 **)(param_1 + 0x1f10)) break;
      FUN_0007a854(param_1 + 0x1f08,&local_90);
      pdVar6 = (double *)((int)pdVar6 + 0xc);
      if (pdVar7 == pdVar6) goto LAB_0007be16;
    }
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *(undefined4 *)pdVar6;
      puVar5[1] = uVar4;
    }
    *(undefined4 **)(param_1 + 0x1f0c) = puVar5 + 2;
  }
LAB_0007be16:
  FUN_0024f8a8(&local_90,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x3d66);
  poVar3 = (ostream *)FUN_0024ffcc(&local_90);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"RangesDataSet ",0xe);
  poVar3 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar3));
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",size=",6);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  FUN_0024ff84(&local_90);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1ed0));
  return;
}

