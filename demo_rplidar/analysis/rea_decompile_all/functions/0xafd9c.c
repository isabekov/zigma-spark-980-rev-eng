// rea decompile_all
// name: FUN_000afd9c
// address: 0xafd9c
// body: available
// range: 0xafd9c-0xb0041 inclusive
// range: 0xb004e-0xb0053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000afd9c(int param_1)

{
  int *piVar1;
  ostream *poVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *local_40;
  undefined1 auStack_30 [12];
  
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1d12);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::operator<<(poVar2,"dump_constraint:");
  FUN_0024ff84(auStack_30);
  piVar4 = *(int **)(param_1 + 0xe74);
  local_40 = *(int **)(param_1 + 0xe70);
  while (piVar1 = local_40, piVar1 != piVar4) {
    local_40 = piVar1 + 3;
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1d14);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"constraint, c=",0xe);
    HintPreloadData(local_40);
    HintPreloadData(piVar1 + 4);
    poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",map_id=",8);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
    FUN_0024ff84(auStack_30);
    iVar5 = *piVar1;
    if ((uint)(piVar1[1] - iVar5) >> 5 != 0) {
      uVar7 = 0;
      do {
        pcVar6 = (char *)(iVar5 + uVar7 * 0x20);
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                     0x1d17);
        poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar2,"RelocationConstraintResult c",0x1c);
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"{ ",2);
        if (*pcVar6 == '\0') {
          iVar5 = 5;
          pcVar3 = "false";
        }
        else {
          iVar5 = 4;
          pcVar3 = "true";
        }
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar3,iVar5);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,", ",2);
        poVar2 = std::ostream::_M_insert<double>((double)*(float *)(pcVar6 + 8));
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
        poVar2 = std::ostream::_M_insert<double>((double)*(float *)(pcVar6 + 0xc));
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
        poVar2 = std::ostream::_M_insert<double>((double)*(float *)(pcVar6 + 0x10));
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar2,", std::vector<relocation_candidates_t>() };",0x2b);
        FUN_0024ff84(auStack_30);
        iVar8 = *(int *)(pcVar6 + 0x18);
        for (iVar5 = *(int *)(pcVar6 + 0x14); iVar5 != iVar8; iVar5 = iVar5 + 0x2c) {
          FUN_0024f8a8(auStack_30,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x1d19);
          poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  c",3);
          poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,".ests.emplace_back(",0x13);
          HintPreloadData(iVar5 + 0x30);
          poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar5 + 4));
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
          HintPreloadData(iVar5 + 0x34);
          poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar5 + 8));
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
          poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar5 + 0xc));
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
          poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar5 + 0x10));
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
          poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar5 + 0x14));
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
          poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar5 + 0x18));
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,");",2);
          FUN_0024ff84(auStack_30);
        }
        uVar7 = uVar7 + 1;
        iVar5 = *piVar1;
      } while (uVar7 < (uint)(piVar1[1] - iVar5 >> 5));
    }
  }
  return;
}

