// rea decompile_all
// name: FUN_0004b0fc
// address: 0x4b0fc
// body: available
// range: 0x4b0fc-0x4b4c3 inclusive
// range: 0x4b4da-0x4b4e1 inclusive
// range: 0x4b4ec-0x4b4f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4b4da to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4b4de to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4b4ec to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4b4f0 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004b0fc(void)

{
  byte *__s;
  byte *pbVar1;
  byte bVar2;
  FILE *pFVar3;
  char *pcVar4;
  ostream *poVar5;
  int iVar6;
  size_t sVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  char *local_d8;
  char *local_d4;
  char local_d0 [13];
  byte abStack_c3 [4];
  byte local_bf [131];
  
  __s = abStack_c3 + 3;
  pFVar3 = fopen("/proc/cpuinfo","r");
  local_d4 = (char *)0x0;
  local_d0[0] = '\0';
  local_d8 = local_d0;
  while (pcVar4 = fgets((char *)__s,0x80,pFVar3), pcVar4 != (char *)0x0) {
    iVar6 = strncmp((char *)__s,"Hardware",8);
    if (iVar6 == 0) {
      strlen((char *)__s);
      std::__cxx11::string::_M_replace((uint)&local_d8,0,local_d4,(uint)__s);
    }
  }
  fclose(pFVar3);
  FUN_0024f8a8(auStack_e8,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",
               0x10d);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_e8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"CPU: ",5);
  poVar5 = std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_d8,(int)local_d4);
  piVar8 = *(int **)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0x7c);
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std::ostream::put((char)poVar5);
  std::ostream::flush();
  FUN_0024ff84(auStack_e8);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cout,"CPU: ",5);
  poVar5 = std::__ostream_insert<char,std::char_traits<char>>
                     ((ostream *)&std::cout,local_d8,(int)local_d4);
  piVar8 = *(int **)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0x7c);
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std::ostream::put((char)poVar5);
  std::ostream::flush();
  pFVar3 = fopen("/proc/meminfo","r");
  lVar9 = -1;
  lVar10 = -1;
  lVar11 = -1;
  while (pcVar4 = fgets((char *)__s,0x80,pFVar3), pcVar4 != (char *)0x0) {
    iVar6 = strncmp((char *)__s,"MemTotal:",9);
    if (iVar6 == 0) {
      sVar7 = strlen((char *)__s);
      pbVar1 = __s;
      bVar2 = abStack_c3[3];
      while (9 < bVar2 - 0x30) {
        pbVar1 = pbVar1 + 1;
        bVar2 = *pbVar1;
      }
      abStack_c3[sVar7] = 0;
      lVar11 = strtol((char *)pbVar1,(char **)0x0,10);
    }
    iVar6 = strncmp((char *)__s,"MemFree:",8);
    if (iVar6 == 0) {
      sVar7 = strlen((char *)__s);
      pbVar1 = __s;
      bVar2 = abStack_c3[3];
      while (9 < bVar2 - 0x30) {
        pbVar1 = pbVar1 + 1;
        bVar2 = *pbVar1;
      }
      abStack_c3[sVar7] = 0;
      lVar10 = strtol((char *)pbVar1,(char **)0x0,10);
    }
    iVar6 = strncmp((char *)__s,"MemAvailable:",0xd);
    if (iVar6 == 0) {
      sVar7 = strlen((char *)__s);
      pbVar1 = __s;
      bVar2 = abStack_c3[3];
      while (9 < bVar2 - 0x30) {
        pbVar1 = pbVar1 + 1;
        bVar2 = *pbVar1;
      }
      abStack_c3[sVar7] = 0;
      lVar9 = strtol((char *)pbVar1,(char **)0x0,10);
    }
  }
  fclose(pFVar3);
  FUN_0024f8a8(auStack_e0,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",
               0x121);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_e0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"Mem: ",5);
  fVar14 = (float)VectorSignedFixedToFloat(lVar11,0x20,10);
  poVar5 = std::ostream::_M_insert<double>((double)fVar14);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
  fVar13 = (float)VectorSignedFixedToFloat(lVar10,0x20,10);
  poVar5 = std::ostream::_M_insert<double>((double)fVar13);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
  fVar12 = (float)VectorSignedFixedToFloat(lVar9,0x20,10);
  poVar5 = std::ostream::_M_insert<double>((double)fVar12);
  piVar8 = *(int **)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0x7c);
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std::ostream::put((char)poVar5);
  std::ostream::flush();
  FUN_0024ff84(auStack_e0);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cout,"Mem: ",5);
  poVar5 = std::ostream::_M_insert<double>((double)fVar14);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
  poVar5 = std::ostream::_M_insert<double>((double)fVar13);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
  poVar5 = std::ostream::_M_insert<double>((double)fVar12);
  piVar8 = *(int **)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0x7c);
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std::ostream::put((char)poVar5);
  std::ostream::flush();
  if (local_d8 != local_d0) {
    operator_delete(local_d8);
  }
  return;
}

