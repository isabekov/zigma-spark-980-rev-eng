// rea decompile_all
// name: FUN_003a9714
// address: 0x3a9714
// body: available
// range: 0x3a9714-0x3a97a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a9714(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 local_1c;
  
  if (1 < param_4) {
    FUN_00393b74(param_1,"Unrecognized unit type for pHYs chunk");
  }
  FUN_003a7acc(auStack_24,param_2);
  FUN_003a7acc(auStack_20,param_3);
  local_1c = (undefined1)param_4;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    FUN_003a7acc(auStack_2c,9);
    FUN_003a7acc(auStack_28,0x70485973);
    FUN_003a49c0(param_1,auStack_2c,8);
    *(undefined4 *)(param_1 + 0x264) = 0x70485973;
    FUN_0038fd8c(param_1);
    FUN_0038fda0(param_1,auStack_28,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
    FUN_003a7b90(param_1,auStack_24,9);
    FUN_003a7bb8(param_1);
  }
  return;
}

