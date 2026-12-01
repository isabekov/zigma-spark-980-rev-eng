// rea decompile_all
// name: FUN_000a99a0
// address: 0xa99a0
// body: available
// range: 0xa99a0-0xa9b55 inclusive
// range: 0xa9b78-0xa9b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa9b78 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a99a0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar14;
  undefined8 uVar13;
  undefined4 uVar15;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44 [2];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = DAT_0048f6f8;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if ((DAT_0048f6f8 == DAT_0048f6f4) || (DAT_0048f6dc != 2)) {
    FUN_0024f8a8(&local_50,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x1db);
    poVar3 = (ostream *)FUN_0024ffcc(&local_50);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"cotfll error:no trap loop",0x19);
    uVar9 = 0;
    FUN_0024ff84(&local_50);
  }
  else {
    iVar2 = *(int *)(DAT_0048f6f8 + -0x18);
    param_3[1] = *param_3;
    if (-1 < iVar2) {
      iVar10 = 0;
      uVar13 = 0x40c90fdb00000000;
      do {
        if (*(int *)(param_2 + 8) != 0) {
          iVar5 = *(int *)(*(int *)(iVar1 + -0xc) + iVar10 * 4);
          iVar4 = param_2 + 4;
          iVar6 = *(int *)(param_2 + 8);
          do {
            if (*(int *)(iVar6 + 0x10) < iVar5) {
              iVar7 = *(int *)(iVar6 + 0xc);
            }
            else {
              iVar7 = *(int *)(iVar6 + 8);
              iVar4 = iVar6;
            }
            iVar6 = iVar7;
          } while (iVar7 != 0);
          if ((iVar4 != param_2 + 4) && (*(int *)(iVar4 + 0x10) <= iVar5)) {
            fVar14 = (float)((ulonglong)uVar13 >> 0x20);
            uVar15 = *(undefined4 *)(iVar4 + 0x14);
            uVar9 = *(undefined4 *)(iVar4 + 0x18);
            fVar12 = (*(float *)(iVar4 + 0x1c) - 1.5707964) + 3.1415927;
            uVar13 = CONCAT44(fVar14,fVar12);
            if (fVar14 < fVar12) {
              fVar11 = floorf(fVar12 / fVar14);
              uVar13 = CONCAT44(fVar14,fVar12 - fVar11 * fVar14);
            }
            else if (fVar12 < 0.0) {
              fVar11 = floorf(-fVar12 / fVar14);
              uVar13 = CONCAT44(fVar14,fVar12 + (fVar11 + 1.0) * fVar14);
            }
            local_50 = uVar15;
            local_4c = uVar9;
            FUN_001fbd2c(param_1,(float)uVar13 - 3.1415927,&local_50,&local_48);
            pdVar8 = (double *)param_3[1];
            if (pdVar8 == (double *)param_3[2]) {
              FUN_000a98ec(param_3,&local_48,local_44);
              iVar2 = *(int *)(iVar1 + -0x18);
            }
            else {
              if (pdVar8 != (double *)0x0) {
                *pdVar8 = (double)local_48;
                pdVar8[1] = (double)local_44[0];
              }
              iVar2 = *(int *)(iVar1 + -0x18);
              param_3[1] = (int)(pdVar8 + 2);
            }
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 <= iVar2);
      if (0x2f < (uint)(param_3[1] - *param_3)) {
        uVar9 = 1;
        goto LAB_000a9a0a;
      }
    }
    FUN_0024f8a8(&local_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x1ed);
    poVar3 = (ostream *)FUN_0024ffcc(&local_48);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"cotfll error:loop size is small",0x1f);
    uVar9 = 0;
    FUN_0024ff84(&local_48);
  }
LAB_000a9a0a:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return uVar9;
}

