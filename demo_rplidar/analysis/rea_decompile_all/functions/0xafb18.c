// rea decompile_all
// name: FUN_000afb18
// address: 0xafb18
// body: available
// range: 0xafb18-0xafd3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000afb18(int param_1)

{
  ostream *poVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_30 [12];
  
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1bf6);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"constraint, c=",0xe);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_30);
  iVar3 = *(int *)(param_1 + 0xe64);
  if ((uint)(*(int *)(param_1 + 0xe68) - iVar3) >> 5 != 0) {
    uVar5 = 0;
    do {
      pcVar4 = (char *)(iVar3 + uVar5 * 0x20);
      FUN_0024f8a8(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1bf9)
      ;
      poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"RelocationConstraintResult c",0x1c)
      ;
      poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"{ ",2);
      if (*pcVar4 == '\0') {
        iVar3 = 5;
        pcVar2 = "false";
      }
      else {
        iVar3 = 4;
        pcVar2 = "true";
      }
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,pcVar2,iVar3);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,", 99, ",6);
      poVar1 = std::ostream::_M_insert<double>((double)*(float *)(pcVar4 + 8));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
      poVar1 = std::ostream::_M_insert<double>((double)*(float *)(pcVar4 + 0xc));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
      poVar1 = std::ostream::_M_insert<double>((double)*(float *)(pcVar4 + 0x10));
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,", std::vector<relocation_candidates_t>() };",0x2b);
      FUN_0024ff84(auStack_30);
      iVar6 = *(int *)(pcVar4 + 0x18);
      for (iVar3 = *(int *)(pcVar4 + 0x14); iVar3 != iVar6; iVar3 = iVar3 + 0x2c) {
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                     0x1bfb);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  c",3);
        poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,".ests.emplace_back(",0x13);
        HintPreloadData(iVar3 + 0x30);
        poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar3 + 4));
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
        HintPreloadData(iVar3 + 0x34);
        poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar3 + 8));
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
        poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar3 + 0xc));
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
        poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar3 + 0x10));
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
        poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar3 + 0x14));
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
        poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar3 + 0x18));
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,");",2);
        FUN_0024ff84(auStack_30);
      }
      uVar5 = uVar5 + 1;
      iVar3 = *(int *)(param_1 + 0xe64);
    } while (uVar5 < (uint)(*(int *)(param_1 + 0xe68) - iVar3 >> 5));
  }
  return;
}

