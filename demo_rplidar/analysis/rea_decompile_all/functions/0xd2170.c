// rea decompile_all
// name: FUN_000d2170
// address: 0xd2170
// body: available
// range: 0xd2170-0xd2595 inclusive
// range: 0xd2600-0xd2731 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd272e to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000d2642 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

char FUN_000d2170(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float *param_8,undefined4 param_9,int param_10,
                 int param_11)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  uint in_fpscr;
  uint uVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  undefined8 in_d0;
  float fVar12;
  float fVar13;
  float fVar14;
  char local_75;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined1 auStack_64 [12];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  param_8[6] = 0.7;
  param_8[7] = 0.25;
  param_8[8] = 0.05;
  fVar11 = (float)in_d0;
  fVar13 = (float)((ulonglong)in_d0 >> 0x20);
  FUN_000d0618();
  fVar10 = (param_8[0x29] - fVar13) * (param_8[0x29] - fVar13) +
           (param_8[0x28] - fVar11) * (param_8[0x28] - fVar11);
  uVar8 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e |
          (uint)(0.0 <= fVar10) << 0x1d;
  if ((int)uVar8 < 0) {
    sqrtf(fVar10);
  }
  bVar9 = (byte)(uVar8 >> 0x18) & 0xf;
  if (SQRT(fVar10) <= 0.3) {
    fVar3 = param_8[0x56a];
    fVar2 = param_8[0x84a];
    if ((int)fVar2 < (int)fVar3 + -1) {
      fVar14 = param_8[(int)fVar2 * 2 + 0x46a];
      fVar12 = param_8[(int)fVar2 * 2 + 0x46b];
      param_8[0x84a] = (float)((int)fVar2 + 1);
      param_8[0x28] = fVar14;
      param_8[0x29] = fVar12;
      param_8[0x2a] = 0.0;
      param_8[0x852] = 100000.0;
      if ((int)fVar3 + -1 <= (int)fVar2 + 1) {
        fVar14 = param_8[(int)fVar3 * 2 + 0x464];
        fVar12 = param_8[(int)fVar3 * 2 + 0x465];
      }
      fVar2 = atan2f(fVar11 - fVar12,fVar13 - fVar14);
      param_8[0x84b] = fVar2;
    }
  }
  pfVar6 = param_8 + 0x859;
  fVar2 = fVar11 - *pfVar6;
  bVar9 = bVar9 & 0xf;
  if (fVar2 < 0.7853981) {
    tanhf(ABS(fVar2) / 3.1415925);
  }
  else {
    tanhf(SQRT(fVar10) / 0.85);
    tanhf(ABS(fVar2) / 3.1415925);
  }
  param_8[0x467] = fVar11;
  pfVar4 = param_8 + 0x857;
  *pfVar4 = fVar11;
  param_8[0x858] = fVar13;
  *pfVar6 = param_1;
  pfVar5 = param_8 + 0x85e;
  param_8[0x85a] = param_2;
  param_8[0x85b] = param_3;
  *pfVar5 = param_4;
  param_8[0x85f] = param_5;
  param_8[0x85c] = param_6;
  param_8[0x85d] = param_7;
  if (param_11 == 0 && param_10 == 0) {
    param_8[0x860] = param_2;
    param_8[0x861] = param_3;
    param_8[0x862] = param_4;
    param_8[0x863] = param_5;
  }
  FUN_0024f8a8(auStack_64,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
               ,0x750);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_64);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"check5",6);
  FUN_0024ff84(auStack_64);
  local_75 = FUN_000d1e68(param_8);
  FUN_0024f8a8(auStack_64,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
               ,0x752);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_64);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"check6",6);
  FUN_0024ff84(auStack_64);
  if ((local_75 != '\0') || (DAT_0048fd18 < 0x5dc)) {
    FUN_0024f8a8(auStack_64,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                 ,0x759);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_64);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"--------DWA starts--------",0x1a);
    FUN_0024ff84(auStack_64);
    FUN_0024f8a8(auStack_64,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                 ,0x75a);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_64);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Goal: [x: ",10);
    poVar1 = std::ostream::_M_insert<double>((double)param_8[0x28]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"; y: ",5);
    poVar1 = std::ostream::_M_insert<double>((double)param_8[0x29]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," ]",2);
    FUN_0024ff84(auStack_64);
    FUN_0024f8a8(auStack_64,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                 ,0x75b);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_64);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Pose: [x: ",10);
    poVar1 = std::ostream::_M_insert<double>((double)*pfVar4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"; y: ",5);
    poVar1 = std::ostream::_M_insert<double>((double)param_8[0x858]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"; theta: ",9);
    poVar1 = std::ostream::_M_insert<double>((double)*pfVar6);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," ]",2);
    FUN_0024ff84(auStack_64);
    fVar11 = (fVar13 - param_8[(int)param_8[0x84a] * 2 + 0x469]) *
             (fVar13 - param_8[(int)param_8[0x84a] * 2 + 0x469]) +
             (fVar11 - param_8[(int)param_8[0x84a] * 2 + 0x468]) *
             (fVar11 - param_8[(int)param_8[0x84a] * 2 + 0x468]);
    if ((char)(bVar9 & 0xf | (byte)(((uint)(fVar11 < 0.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar11 == 0.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.0 <= fVar11) << 0x1d) >> 0x18)) < '\0') {
      sqrtf(fVar11);
    }
    fVar13 = param_8[1];
    fVar10 = *pfVar5;
    fVar2 = param_8[2] * param_8[10];
    fVar14 = param_8[0x85f];
    fVar3 = *param_8;
    fVar11 = fmaxf(fVar10 - fVar2,fVar13);
    fVar10 = fmaxf(fVar10 + fVar2,fVar2 + fVar11);
    fVar10 = fminf(fVar10,fVar3);
    fVar13 = fmaxf(fVar14 - fVar2,fVar13);
    fVar2 = fmaxf(fVar14 + fVar2,fVar2 + fVar13);
    local_68 = fminf(fVar2,fVar3);
    local_74 = fVar11;
    local_70 = fVar10;
    local_6c = fVar13;
    FUN_0024f8a8(auStack_64,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                 ,0x77d);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_64);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"SimTime: ",9);
    poVar1 = std::ostream::_M_insert<double>((double)param_8[5]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  Obs_ga: ",10);
    poVar1 = std::ostream::_M_insert<double>((double)param_8[7]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  Goal_ga : ",0xc);
    poVar1 = std::ostream::_M_insert<double>((double)param_8[6]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  Speed_ga : ",0xd);
    fVar11 = param_8[8];
    poVar1 = std::ostream::_M_insert<double>((double)fVar11);
    piVar7 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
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
    std::ostream::put((char)poVar1);
    std::ostream::flush();
    FUN_0024ff84(auStack_64);
    FUN_000d164c((int)*(undefined8 *)(param_8 + 0x28),(int)((ulonglong)(double)fVar11 >> 0x20),
                 param_8[0x2a],*pfVar4,param_8[0x858],param_8[0x859],param_8[0x85a],param_8[0x85b],
                 *pfVar5,param_8[0x85f],auStack_64,param_8,&local_74,&local_75);
    if (local_75 != '\0') {
      param_8[0x860] = local_58;
      param_8[0x861] = local_54;
      param_8[0x862] = local_50;
      param_8[0x863] = local_4c;
      return local_75;
    }
  }
  return '\0';
}

