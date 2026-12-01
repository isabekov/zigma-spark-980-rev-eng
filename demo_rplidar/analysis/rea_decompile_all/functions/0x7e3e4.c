// rea decompile_all
// name: FUN_0007e3e4
// address: 0x7e3e4
// body: available
// range: 0x7e3e4-0x7e603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007e3e4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  ostream *poVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_bd8 [8];
  undefined1 auStack_bd0 [48];
  undefined1 auStack_ba0 [48];
  float local_b70 [360];
  float local_5d0 [360];
  
  FUN_0024f8a8(local_5d0,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2f7f);
  poVar1 = (ostream *)FUN_0024ffcc(local_5d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"rapid bump ranges",0x11);
  pfVar5 = local_b70;
  FUN_0024ff84(local_5d0);
  iVar2 = FUN_0004be44();
  FUN_00064570(param_1,param_4);
  FUN_0007d828(param_4,auStack_bd0,auStack_ba0,pfVar5,local_5d0);
  param_3 = param_3 - param_2;
  if (param_2 < 0) {
    do {
      param_2 = param_2 + 0x168;
    } while (param_2 < 0);
  }
  else {
    for (; 0x168 < param_2; param_2 = param_2 + -0x168) {
    }
  }
  if (param_3 < 0) {
    do {
      param_3 = param_3 + 0x168;
    } while (param_3 < 0);
  }
  else {
    for (; 0x168 < param_3; param_3 = param_3 + -0x168) {
    }
  }
  fVar8 = 0.0;
  param_2 = -param_2;
  fVar7 = 100.0;
  pfVar3 = local_5d0;
  do {
    iVar4 = param_2;
    if (param_2 < 0) {
      iVar4 = param_2 + 0x168;
    }
    if ((iVar4 <= param_3) && (*pfVar5 < fVar7)) {
      fVar8 = *pfVar3;
      fVar7 = *pfVar5;
    }
    pfVar5 = pfVar5 + 1;
    param_2 = param_2 + 1;
    pfVar3 = pfVar3 + 1;
  } while (pfVar5 != local_5d0);
  fVar6 = ABS(DAT_0048f628 - fVar8);
  if (180.0 <= fVar6) {
    fVar6 = 360.0 - fVar6;
  }
  if ((0.1 <= ABS(DAT_00468ba4 - fVar7)) || (10.0 <= fVar6)) {
    fVar6 = 100.0;
    fVar9 = 0.0;
  }
  else {
    FUN_0024f8a8(auStack_bd8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2f92);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_bd8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"laser fobs valid....",0x14);
    FUN_0024ff84(auStack_bd8);
    fVar6 = fVar7;
    fVar9 = fVar8;
  }
  DAT_00468ba4 = fVar7;
  DAT_0048f628 = fVar8;
  iVar4 = FUN_0004be44();
  FUN_0024f8a8(auStack_bd8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2f98);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_bd8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"laser fobs dist:",0x10);
  poVar1 = std::ostream::_M_insert<double>((double)fVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",angle:",7);
  poVar1 = std::ostream::_M_insert<double>((double)fVar8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"temp_min_dist:",0xe);
  poVar1 = std::ostream::_M_insert<double>((double)fVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"temp_min_angle:",0xf);
  poVar1 = std::ostream::_M_insert<double>((double)fVar9);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",t=",3);
  std::ostream::operator<<(poVar1,(iVar4 - iVar2) / 1000);
  FUN_0024ff84(auStack_bd8);
  FUN_001e73b0(fVar6);
  return;
}

