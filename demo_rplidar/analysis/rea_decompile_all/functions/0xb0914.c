// rea decompile_all
// name: FUN_000b0914
// address: 0xb0914
// body: available
// range: 0xb0914-0xb0a0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000b0914(int param_1)

{
  ostream *poVar1;
  float fVar2;
  undefined1 auStack_20 [8];
  
  FUN_0024f8a8(auStack_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1f98);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"check_kidnap_place_result, m_valid_info=",0x28);
  poVar1 = std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", m_valid_pose=",0xf);
  std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  FUN_0024ff84(auStack_20);
  if ((*(char *)(param_1 + 0x56d) == '\0') || (*(char *)(param_1 + 0x56e) == '\0')) {
    return false;
  }
  fVar2 = hypotf(*(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x570),
                 *(float *)(param_1 + 0x120) - *(float *)(param_1 + 0x574));
  FUN_0024f8a8(auStack_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1f9e);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"check_kidnap_place_result, score=",0x21);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x57c));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", dis_linear=",0xd);
  std::ostream::_M_insert<double>((double)fVar2);
  FUN_0024ff84(auStack_20);
  return 0.55 < *(float *)(param_1 + 0x57c);
}

