// rea decompile_all
// name: FUN_001066f4
// address: 0x1066f4
// body: available
// range: 0x1066f4-0x1069fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1069fa to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001066f4(int param_1,float *param_2)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  uint __n;
  int iVar10;
  void *__src;
  uint uVar11;
  int iVar12;
  int iVar13;
  size_t __n_00;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  void *local_4c;
  void *local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  fVar20 = *(float *)(param_1 + 4);
  fVar19 = param_2[3];
  fVar16 = *param_2;
  fVar18 = param_2[2];
  fVar17 = param_2[1];
  fVar15 = (float)FUN_000a2ae0();
  iVar1 = (int)((fVar15 / 2000.0 + fVar15 / 2000.0) / *(float *)(param_1 + 4));
  iVar14 = (int)(fVar16 / fVar20) - iVar1;
  iVar13 = (int)((fVar17 - fVar19) / fVar20) - iVar1;
  iVar9 = (int)(fVar18 / fVar20) + iVar1 * 2;
  iVar10 = (int)(fVar19 / fVar20) + iVar1 * 2;
  FUN_0024f8a8(auStack_38,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x2065);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_38);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"expand_map_for_room(",0x14);
  poVar2 = std::ostream::_M_insert<double>((double)*param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_2[2]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_2[3]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")=(",3);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar14);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar13);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar9);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_38);
  iVar7 = *(int *)(param_1 + 0x38c);
  iVar6 = *(int *)(param_1 + 0x390);
  iVar1 = iVar14;
  if (iVar14 < iVar7) {
    iVar12 = *(int *)(param_1 + 0x398);
    iVar4 = *(int *)(param_1 + 0x394);
    iVar3 = iVar6 + iVar12;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x394);
    if (iVar13 < iVar6) {
      iVar12 = *(int *)(param_1 + 0x398);
      iVar3 = iVar6 + iVar12;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x398);
      iVar3 = iVar6 + iVar12;
      if ((iVar9 + iVar14 <= iVar4 + iVar7) && (iVar10 + iVar13 <= iVar3)) goto code_r0x00106996;
    }
    if (iVar7 <= iVar14) {
      iVar1 = iVar7;
    }
  }
  if (iVar9 + iVar14 < iVar4 + iVar7) {
    iVar9 = (iVar4 + iVar7) - iVar1;
  }
  else {
    iVar9 = (iVar9 + iVar14) - iVar1;
  }
  iVar14 = iVar13;
  if (iVar6 <= iVar13) {
    iVar14 = iVar6;
  }
  uVar11 = iVar9 + 7U;
  if ((int)(iVar9 + 7U) < 0) {
    uVar11 = iVar9 + 0xe;
  }
  if (iVar10 + iVar13 < iVar3) {
    iVar3 = iVar3 - iVar14;
  }
  else {
    iVar3 = (iVar10 + iVar13) - iVar14;
  }
  uVar11 = uVar11 & 0xfffffff8;
  uVar5 = iVar3 + 7U;
  if ((int)(iVar3 + 7U) < 0) {
    uVar5 = iVar3 + 0xe;
  }
  uVar5 = uVar5 & 0xfffffff8;
  __n = uVar5 * uVar11;
  if (__n == 0) {
    local_4c = (void *)0x0;
    local_40 = (void *)0x0;
  }
  else {
    local_4c = operator_new(__n);
    local_40 = (void *)((int)local_4c + __n);
    memset(local_4c,0,__n);
    iVar12 = *(int *)(param_1 + 0x398);
    iVar7 = *(int *)(param_1 + 0x38c);
    iVar6 = *(int *)(param_1 + 0x390);
  }
  if (0 < iVar12) {
    __n_00 = *(size_t *)(param_1 + 0x394);
    __src = *(void **)(param_1 + 0x380);
    iVar9 = 0;
    pvVar8 = (void *)((iVar6 - iVar14) * uVar11 + (iVar7 - iVar1) + (int)local_4c);
    do {
      iVar9 = iVar9 + 1;
      memcpy(pvVar8,__src,__n_00);
      __src = (void *)((int)__src + __n_00);
      pvVar8 = (void *)((int)pvVar8 + uVar11);
    } while (iVar9 != iVar12);
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x2074);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"map_size=(",10);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,uVar11);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,uVar5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_30);
  pvVar8 = *(void **)(param_1 + 0x380);
  *(int *)(param_1 + 0x38c) = iVar1;
  *(void **)(param_1 + 900) = local_40;
  *(void **)(param_1 + 0x388) = local_40;
  *(uint *)(param_1 + 0x394) = uVar11;
  *(uint *)(param_1 + 0x398) = uVar5;
  *(int *)(param_1 + 0x390) = iVar14;
  *(void **)(param_1 + 0x380) = local_4c;
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
code_r0x00106996:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

