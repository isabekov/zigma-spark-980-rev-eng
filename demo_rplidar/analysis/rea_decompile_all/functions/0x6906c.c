// rea decompile_all
// name: FUN_0006906c
// address: 0x6906c
// body: available
// range: 0x6906c-0x692b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x692ae to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0006906c(void)

{
  ostream *poVar1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  float *local_48;
  float *local_44;
  void *local_3c;
  void *local_38;
  
  FUN_000fb0a8(0x3e19999a,&local_48);
  FUN_0024f8a8(auStack_68,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x3de6);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_68);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"m_Cal_lines_Distance: lines size : ",0x23);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_68);
  if (local_48 != local_44) {
    pfVar4 = local_48;
    do {
      pfVar3 = pfVar4 + 4;
      FUN_0024f8a8(auStack_60,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3dea
                  );
      poVar1 = (ostream *)FUN_0024ffcc(auStack_60);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"m_Cal_lines_Distance: line expression: (",0x28);
      poVar1 = std::ostream::_M_insert<double>((double)*pfVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1," , ",3);
      HintPreloadData(pfVar4 + 9);
      poVar1 = std::ostream::_M_insert<double>((double)pfVar4[1]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,")  (",4);
      poVar1 = std::ostream::_M_insert<double>((double)pfVar4[2]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1," , ",3);
      poVar1 = std::ostream::_M_insert<double>((double)pfVar4[3]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
      FUN_0024ff84(auStack_60);
      pfVar4 = pfVar3;
    } while (local_44 != pfVar3);
  }
  FUN_000c9dfc(&local_3c,&local_48);
  if (local_38 == local_3c) {
    fVar7 = 99999.0;
  }
  else {
    iVar5 = (int)local_3c + 0x2c;
    fVar7 = 99999.0;
    do {
      HintPreloadData(iVar5);
      if (*(float *)(iVar5 + -0x20) < fVar7) {
        fVar7 = *(float *)(iVar5 + -0x20);
      }
      FUN_0024f8a8(auStack_58,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3df3
                  );
      poVar1 = (ostream *)FUN_0024ffcc(auStack_58);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"m_Cal_lines_Distance: line info : ",0x22);
      poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(iVar5 + -0x2c));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1," , ",3);
      poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar5 + -0x20));
      piVar6 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
      if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_cast();
      }
      if ((char)piVar6[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar6 + 0x18))(piVar6,10);
        }
      }
      std::ostream::put((char)poVar1);
      std::ostream::flush();
      FUN_0024ff84(auStack_58);
      pvVar2 = (void *)(iVar5 + -0x1c);
      iVar5 = iVar5 + 0x10;
    } while (local_38 != pvVar2);
  }
  FUN_0024f8a8(auStack_50,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x3df5);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"m_Cal_lines_Distance min_dis=",0x1d);
  std::ostream::_M_insert<double>((double)fVar7);
  FUN_0024ff84(auStack_50);
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  if (local_48 != (float *)0x0) {
    operator_delete(local_48);
  }
  return fVar7 < 0.6;
}

