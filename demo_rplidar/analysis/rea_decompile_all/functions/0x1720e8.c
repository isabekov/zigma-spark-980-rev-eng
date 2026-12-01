// rea decompile_all
// name: FUN_001720e8
// address: 0x1720e8
// body: available
// range: 0x1720e8-0x172199 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001720e8(int param_1,int param_2)

{
  int *piVar1;
  ostream *poVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_20 [8];
  
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  piVar3 = *(int **)(param_1 + 0xc);
  piVar1 = *(int **)(param_1 + 0x14);
  do {
    if (piVar3 == *(int **)(param_1 + 0x1c)) {
      uVar5 = 0;
LAB_00172116:
      FUN_0024f8a8(auStack_20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                   ,0xd7);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"MultipleMap::member(),id=",0x19);
      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",size=",6);
      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",bret=",6);
      std::ostream::_M_insert<bool>(SUB41(poVar2,0));
      FUN_0024ff84(auStack_20);
      return uVar5;
    }
    if (*piVar3 == param_2) {
      uVar5 = 1;
      goto LAB_00172116;
    }
    piVar3 = piVar3 + 4;
    if (piVar1 == piVar3) {
      puVar4 = puVar4 + 1;
      piVar3 = (int *)*puVar4;
      piVar1 = piVar3 + 0x80;
    }
  } while( true );
}

