// rea decompile_all
// name: FUN_0022bbfc
// address: 0x22bbfc
// body: available
// range: 0x22bbfc-0x22bc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022bbfc(undefined4 *param_1,int *param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_10 [8];
  
  if (param_2[1] != *param_2) {
    iVar3 = param_2[2];
    uVar2 = *(undefined4 *)(iVar3 + 0x10);
    *param_1 = *(undefined4 *)(*param_2 + 0x10);
    param_1[2] = iVar3 + 0x14;
    param_1[1] = uVar2;
    return;
  }
  FUN_002524a8(auStack_10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
               ,0xab);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_10);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
  do {
    FUN_002524ee(auStack_10);
  } while( true );
}

