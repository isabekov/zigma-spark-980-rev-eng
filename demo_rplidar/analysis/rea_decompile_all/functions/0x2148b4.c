// rea decompile_all
// name: FUN_002148b4
// address: 0x2148b4
// body: available
// range: 0x2148b4-0x2148d1 inclusive
// range: 0x2148d8-0x214927 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_002148b4(string *param_1,undefined4 *param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  
  param_1[8] = (string)0x0;
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(string **)param_1 = param_1 + 8;
  switch(uVar2) {
  case 0:
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x18) = 1;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x18) = 2;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x18) = 3;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x18) = 4;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x18) = 5;
    break;
  default:
    FUN_002524a8(auStack_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/trajectory_builder_interface.cc"
                 ,0x58);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Unsupported sensor type.",0x18);
    do {
      FUN_002524ee(auStack_18);
    } while( true );
  }
  std::__cxx11::string::_M_assign(param_1);
  return param_1;
}

