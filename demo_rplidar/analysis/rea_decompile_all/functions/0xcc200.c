// rea decompile_all
// name: FUN_000cc200
// address: 0xcc200
// body: available
// range: 0xcc200-0xcc31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cc200(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [12];
  
  memcpy((void *)(param_1 + 0x11a0),&DAT_0048f8dc,0x408);
  cVar2 = DAT_0048fce8;
  uVar1 = DAT_0048fce4;
  *(char *)(param_1 + 0x15ac) = DAT_0048fce8;
  *(undefined4 *)(param_1 + 0x15a8) = uVar1;
  if (cVar2 != '\0') {
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                 ,0x5ef);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"\t\tWaypoint updated\t",0x13);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(param_1 + 0x15a8));
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"waypoints\n",10);
    FUN_0024ff84(auStack_30);
    if (0 < *(int *)(param_1 + 0x15a8)) {
      iVar4 = param_1 + 0x11b4;
      iVar5 = 0;
      do {
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                     ,0x5f2);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"\t\tWaypoint ",0xb);
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar5);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"\t[x: ",5);
        poVar3 = std::ostream::_M_insert<double>((double)*(float *)(iVar4 + -0x14));
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"\ty: ",4);
        HintPreloadData(iVar4);
        poVar3 = std::ostream::_M_insert<double>((double)*(float *)(iVar4 + -0x10));
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"]\n",2);
        iVar5 = iVar5 + 1;
        FUN_0024ff84(auStack_30);
        iVar4 = iVar4 + 8;
      } while (iVar5 < *(int *)(param_1 + 0x15a8));
    }
  }
  DAT_0048fce8 = 0;
  return;
}

