// rea decompile_all
// name: FUN_00202864
// address: 0x202864
// body: available
// range: 0x202864-0x20293b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00202864(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ostream *poVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [12];
  
  piVar2 = (int *)*param_1;
  if (*piVar2 << 0x1a < 0) {
    if ((piVar2[4] & 0xeU) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  DAT_004d6a1c = piVar2[1];
  DAT_004d6a20 = piVar2[2];
  if ((float)piVar2[2] == 0.0) {
    FUN_00202764(param_1,param_2,param_3,uVar3,param_4);
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/generic_grid_mapping_info_inserter_2d.cc"
                 ,0x163);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"----mark_bump_front",0x13);
  }
  else if ((float)piVar2[2] <= 0.0) {
    FUN_00202810(param_1,param_2,param_3,uVar3,param_4);
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/generic_grid_mapping_info_inserter_2d.cc"
                 ,0x16a);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"----mark_bump_right",0x13);
  }
  else {
    FUN_002027c0();
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/generic_grid_mapping_info_inserter_2d.cc"
                 ,0x167);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"----mark_bump_left",0x12);
  }
  FUN_0024ff84(auStack_20);
  DAT_004d6a2c = DAT_004d6a2c | 1;
  return;
}

