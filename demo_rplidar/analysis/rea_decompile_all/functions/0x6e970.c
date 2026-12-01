// rea decompile_all
// name: FUN_0006e970
// address: 0x6e970
// body: available
// range: 0x6e970-0x6eaeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006e970(int param_1)

{
  undefined4 uVar1;
  ostream *poVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_30 [8];
  
  if (*(int *)(param_1 + 0x1178) == 0) {
    if (*(char *)(param_1 + 0x112c) == '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x112d) == '\0') {
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x112c) == '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x112d) == '\0') {
      return;
    }
    fVar3 = *(float *)(param_1 + 0x1170) - *(float *)(param_1 + 0x1134);
    fVar4 = *(float *)(param_1 + 0x116c) - *(float *)(param_1 + 0x1130);
    fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
    if (fVar3 < 0.0) {
      sqrtf(fVar3);
    }
    if (SQRT(fVar3) <= 0.1) {
      return;
    }
  }
  uVar1 = FUN_00030b88();
  FUN_000ae040(uVar1,1);
  FUN_00048dfc(1);
  *(undefined4 *)(param_1 + 0x1178) = 1;
  *(float *)(param_1 + 0x116c) = *(float *)(param_1 + 0x1130);
  *(float *)(param_1 + 0x1170) = *(float *)(param_1 + 0x1134);
  *(float *)(param_1 + 0x1174) = *(float *)(param_1 + 0x1138);
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x3139);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"save_dock =",0xb);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x1130));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x1134));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x1138));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"),r=",4);
  std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  FUN_0024ff84(auStack_30);
  return;
}

