// rea decompile_all
// name: FUN_0022b8a4
// address: 0x22b8a4
// body: available
// range: 0x22b8a4-0x22b8f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0022b8a4(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_20 [12];
  
  if (*param_2 != param_2[1]) {
    iVar3 = param_2[2];
    uVar5 = *(undefined4 *)(*param_2 + 0x10);
    uVar4 = *(undefined4 *)(iVar3 + 0x10);
    puVar1 = operator_new(0xc);
    *puVar1 = uVar5;
    puVar1[1] = uVar4;
    puVar1[2] = iVar3 + 0x14;
    *param_1 = puVar1;
    return param_1;
  }
  FUN_002524a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
               ,0xab);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
  do {
    FUN_002524ee(auStack_20);
  } while( true );
}

