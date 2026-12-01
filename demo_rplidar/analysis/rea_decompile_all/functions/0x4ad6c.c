// rea decompile_all
// name: FUN_0004ad6c
// address: 0x4ad6c
// body: available
// range: 0x4ad6c-0x4b0a3 inclusive
// range: 0x4b0ae-0x4b0b1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4b0ae to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004ad6c(undefined4 *param_1)

{
  byte *__s;
  byte *pbVar1;
  byte bVar2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  ostream *poVar6;
  int *piVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long local_cc;
  long local_c8;
  long local_c4;
  undefined1 auStack_c0 [5];
  byte abStack_bb [4];
  byte local_b7 [131];
  
  lVar8 = -1;
  local_c4 = -1;
  local_c8 = -1;
  local_cc = -1;
  __s = abStack_bb + 3;
  __stream = fopen("/proc/self/status","r");
  while (pcVar3 = fgets((char *)__s,0x80,__stream), pcVar3 != (char *)0x0) {
    while( true ) {
      iVar4 = strncmp((char *)__s,"VmSize:",7);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = __s;
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = pbVar1 + 1;
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmPeak:",7);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = __s;
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = pbVar1 + 1;
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmData:",7);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = __s;
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = pbVar1 + 1;
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        local_cc = strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmStk:",6);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = __s;
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = pbVar1 + 1;
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        local_c8 = strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmRSS:",6);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = __s;
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = pbVar1 + 1;
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        local_c4 = strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmHWM:",6);
      if (iVar4 != 0) break;
      sVar5 = strlen((char *)__s);
      pbVar1 = __s;
      bVar2 = abStack_bb[3];
      while (9 < bVar2 - 0x30) {
        pbVar1 = pbVar1 + 1;
        bVar2 = *pbVar1;
      }
      abStack_bb[sVar5] = 0;
      lVar8 = strtol((char *)pbVar1,(char **)0x0,10);
      pcVar3 = fgets((char *)__s,0x80,__stream);
      if (pcVar3 == (char *)0x0) goto LAB_0004ae60;
    }
  }
LAB_0004ae60:
  fclose(__stream);
  FUN_0024f8a8(auStack_c0,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",
               0xfd);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_c0);
  poVar6 = std::__ostream_insert<char,std::char_traits<char>>(poVar6,(char *)*param_1,param_1[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6," ",1);
  fVar11 = (float)VectorSignedFixedToFloat(local_c4,0x20,10);
  poVar6 = std::ostream::_M_insert<double>((double)fVar11);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
  fVar10 = (float)VectorSignedFixedToFloat(lVar8,0x20,10);
  poVar6 = std::ostream::_M_insert<double>((double)fVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
  fVar9 = (float)VectorSignedFixedToFloat(local_cc,0x20,10);
  poVar6 = std::ostream::_M_insert<double>((double)fVar9);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
  fVar9 = (float)VectorSignedFixedToFloat(local_c8,0x20,10);
  std::ostream::_M_insert<double>((double)fVar9);
  FUN_0024ff84(auStack_c0);
  poVar6 = std::__ostream_insert<char,std::char_traits<char>>
                     ((ostream *)&std::cout,(char *)*param_1,param_1[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6," ",1);
  poVar6 = std::ostream::_M_insert<double>((double)fVar11);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
  poVar6 = std::ostream::_M_insert<double>((double)fVar10);
  piVar7 = *(int **)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x7c);
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar7[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar7 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar7 + 0x18))(piVar7,10);
    }
  }
  std::ostream::put((char)poVar6);
  std::ostream::flush();
  return 0;
}

