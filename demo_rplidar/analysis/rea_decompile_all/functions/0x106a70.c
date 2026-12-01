// rea decompile_all
// name: FUN_00106a70
// address: 0x106a70
// body: available
// range: 0x106a70-0x106c65 inclusive
// range: 0x106c7c-0x106c7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x106c62 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x106c7c to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106a70(int param_1,int *param_2,float *param_3,int param_4)

{
  int iVar1;
  ostream *poVar2;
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
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_4c;
  undefined1 auStack_30 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x207f);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"DynamicCleaning::fill_between_area_and_room(room=",0x31);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_1 + 0xc));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_30);
  fVar13 = (float)FUN_000a2ae0();
  iVar5 = param_2[0xe];
  fVar13 = fVar13 / 2000.0;
  fVar16 = (float)VectorSignedToFloat(iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (float)param_2[0xf];
  fVar14 = (float)param_2[0xb];
  iVar10 = param_2[0xd];
  iVar1 = (int)(-(fVar13 + *param_3) / fVar15);
  iVar11 = (int)(fVar16 - (float)param_2[0xc]) + iVar1;
  iVar6 = (int)((fVar13 + fVar13 + param_3[3]) / fVar15) + iVar11;
  iVar3 = (int)((-param_3[1] - fVar13) / fVar15) + (int)fVar14;
  if (iVar11 < iVar6) {
    local_4c = iVar10 * iVar11;
    iVar1 = -iVar1;
    iVar9 = (int)((fVar13 + fVar13 + param_3[2]) / fVar15) + iVar3;
    do {
      if (iVar3 < iVar9) {
        bVar12 = iVar11 == 0;
        if (-1 < iVar11) {
          bVar12 = iVar5 == iVar11;
        }
        if (!bVar12 && (-1 < iVar11 && iVar11 <= iVar5)) {
          iVar8 = iVar3;
          do {
            bVar12 = iVar8 == 0;
            if (-1 < iVar8) {
              bVar12 = iVar10 == iVar8;
            }
            if (!bVar12 && (-1 < iVar8 && iVar8 <= iVar10)) {
              iVar4 = (iVar8 - (int)fVar14) - *(int *)(param_1 + 0x38c);
              if (-1 < iVar4) {
                iVar7 = iVar1 - *(int *)(param_1 + 0x390);
                if (((-1 < iVar7 && iVar4 < *(int *)(param_1 + 0x394)) &&
                    (iVar7 < *(int *)(param_1 + 0x398))) &&
                   ((int)((uint)*(byte *)(*(int *)(param_1 + 0x394) * iVar7 +
                                          *(int *)(param_1 + 0x380) + iVar4) << 0x1f) < 0))
                goto LAB_00106c38;
              }
              if (*(int *)(param_4 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              (**(code **)(param_4 + 0xc))
                        (param_4,local_4c + iVar8 + param_2[3],*param_2 + local_4c + iVar8);
            }
LAB_00106c38:
            iVar8 = iVar8 + 1;
          } while (iVar9 != iVar8);
        }
      }
      iVar11 = iVar11 + 1;
      iVar1 = iVar1 + -1;
      local_4c = local_4c + iVar10;
    } while (iVar11 != iVar6);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

