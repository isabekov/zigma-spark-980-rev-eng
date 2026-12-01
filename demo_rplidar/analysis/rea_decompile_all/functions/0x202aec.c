// rea decompile_all
// name: FUN_00202aec
// address: 0x202aec
// body: available
// range: 0x202aec-0x202c19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00202aec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ostream *poVar1;
  uint uVar2;
  undefined1 auStack_20 [8];
  
  uVar2 = *(uint *)(*param_1 + 0xc);
  if ((uVar2 & 2) != 0) {
    FUN_00202a04();
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/generic_grid_mapping_info_inserter_2d.cc"
                 ,0x197);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"----mark_cliff_front_left",0x19);
    FUN_0024ff84(auStack_20);
    uVar2 = *(uint *)(*param_1 + 0xc);
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    FUN_00202a40(param_1,param_2,param_3,param_4);
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/generic_grid_mapping_info_inserter_2d.cc"
                 ,0x19b);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"----mark_cliff_front_right",0x1a);
    FUN_0024ff84(auStack_20);
    uVar2 = *(uint *)(*param_1 + 0xc);
  }
  if ((int)(uVar2 << 0x18) < 0) {
    FUN_00202a7c(param_1,param_2,param_3,param_4);
    uVar2 = *(uint *)(*param_1 + 0xc);
  }
  if ((int)(uVar2 << 0x1a) < 0) {
    FUN_00202a80(param_1,param_2,param_3,param_4);
    uVar2 = *(uint *)(*param_1 + 0xc);
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    FUN_00202a84(param_1,param_2,param_3,param_4);
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/generic_grid_mapping_info_inserter_2d.cc"
                 ,0x1a5);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"----mark_cliff_side_left",0x18);
    FUN_0024ff84(auStack_20);
    uVar2 = *(uint *)(*param_1 + 0xc);
  }
  if ((int)(uVar2 << 0x1b) < 0) {
    FUN_00202ab8(param_1,param_2,param_3,param_4);
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/generic_grid_mapping_info_inserter_2d.cc"
                 ,0x1a9);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"----mark_cliff_side_right",0x19);
    FUN_0024ff84(auStack_20);
    return;
  }
  return;
}

