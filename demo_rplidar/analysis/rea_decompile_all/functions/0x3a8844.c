// rea decompile_all
// name: FUN_003a8844
// address: 0x3a8844
// body: available
// range: 0x3a8844-0x3a88ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a8844(int param_1,undefined4 *param_2)

{
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  FUN_00390234(auStack_38,param_2[6]);
  FUN_00390234(auStack_34,param_2[7]);
  FUN_00390234(auStack_30,*param_2);
  FUN_00390234(auStack_2c,param_2[1]);
  FUN_00390234(auStack_28,param_2[2]);
  FUN_00390234(auStack_24,param_2[3]);
  FUN_00390234(auStack_20,param_2[4]);
  FUN_00390234(auStack_1c,param_2[5]);
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    FUN_003a7acc(auStack_40,0x20);
    FUN_003a7acc(auStack_3c,0x6348524d);
    FUN_003a49c0(param_1,auStack_40,8);
    *(undefined4 *)(param_1 + 0x264) = 0x6348524d;
    FUN_0038fd8c(param_1);
    FUN_0038fda0(param_1,auStack_3c,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
    FUN_003a7b90(param_1,auStack_38,0x20);
    FUN_003a7bb8(param_1);
  }
  return;
}

