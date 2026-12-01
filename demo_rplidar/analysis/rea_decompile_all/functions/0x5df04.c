// rea decompile_all
// name: FUN_0005df04
// address: 0x5df04
// body: available
// range: 0x5df04-0x5e0a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0005df04(int param_1)

{
  ostream *poVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_30 [12];
  
  iVar4 = 0;
  iVar6 = *(int *)(param_1 + 0xe94) * 0xc;
  iVar5 = (*(int *)(param_1 + 0xe34) - *(int *)(param_1 + 0xe2c)) +
          (*(int *)(param_1 + 0xe28) - *(int *)(param_1 + 0xe20)) +
          (*(int *)(param_1 + 0xe40) - *(int *)(param_1 + 0xe38));
  for (piVar2 = *(int **)(param_1 + 0xe98); piVar2 != *(int **)(param_1 + 0xe9c);
      piVar2 = piVar2 + 3) {
    iVar4 = iVar4 + (piVar2[2] - *piVar2);
  }
  iVar8 = *(int *)(param_1 + 0x1ccc) - *(int *)(param_1 + 0x1cc4);
  iVar3 = 0;
  for (piVar2 = *(int **)(param_1 + 0x1cd0); piVar2 != *(int **)(param_1 + 0x1cd4);
      piVar2 = piVar2 + 3) {
    iVar3 = iVar3 + (piVar2[2] - *piVar2);
  }
  iVar7 = *(int *)(param_1 + 0x1ca4) * 8;
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x2faa);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  commvslam=",0xc);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,0x2800);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/ran=",5);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,0x5a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/map=",5);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"(",1);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(param_1 + 0xe54));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"x",1);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(param_1 + 0xe58));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/nod=",5);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/cle",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/unc",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/par",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/obs",4);
  std::ostream::operator<<(poVar1,iVar7);
  FUN_0024ff84(auStack_30);
  return iVar5 + 0x2da0 + iVar6 + iVar4 + iVar8 + iVar3 + iVar7;
}

