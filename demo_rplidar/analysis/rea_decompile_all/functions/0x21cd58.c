// rea decompile_all
// name: FUN_0021cd58
// address: 0x21cd58
// body: available
// range: 0x21cd58-0x21cdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0021cd58(int param_1)

{
  ostream *poVar1;
  undefined1 auStack_18 [12];
  
  if ((*(uint *)(param_1 + 0x14) & 0xfffffffb) != 0) {
    FUN_0024f8f4(auStack_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/task.cc"
                 ,0x19,1);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"Delete Task between dispatch and completion.",0x2c);
    FUN_0024ff84(auStack_18);
  }
  std::condition_variable::~condition_variable((condition_variable *)(param_1 + 0x38));
  FUN_0021cc70(param_1 + 0x1c,*(undefined4 *)(param_1 + 0x24));
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(param_1,param_1,3);
  }
  return param_1;
}

