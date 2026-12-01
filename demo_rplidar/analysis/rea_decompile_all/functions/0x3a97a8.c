// rea decompile_all
// name: FUN_003a97a8
// address: 0x3a97a8
// body: available
// range: 0x3a97a8-0x3a985d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a97a8(int param_1,undefined2 *param_2)

{
  undefined1 auStack_28 [2];
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if ((((*(byte *)(param_2 + 1) - 1 < 0xc) && (*(byte *)((int)param_2 + 3) - 1 < 0x1f)) &&
      (*(byte *)(param_2 + 2) < 0x18)) && (*(byte *)(param_2 + 3) < 0x3d)) {
    FUN_003a7ae4(auStack_28,*param_2);
    local_26 = *(undefined1 *)(param_2 + 1);
    local_25 = *(undefined1 *)((int)param_2 + 3);
    local_24 = *(undefined1 *)(param_2 + 2);
    local_23 = *(undefined1 *)((int)param_2 + 5);
    local_22 = *(undefined1 *)(param_2 + 3);
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x40c) = 0x22;
      FUN_003a7acc(auStack_20,7);
      FUN_003a7acc(auStack_1c,0x74494d45);
      FUN_003a49c0(param_1,auStack_20,8);
      *(undefined4 *)(param_1 + 0x264) = 0x74494d45;
      FUN_0038fd8c(param_1);
      FUN_0038fda0(param_1,auStack_1c,4);
      *(undefined4 *)(param_1 + 0x40c) = 0x42;
      FUN_003a7b90(param_1,auStack_28,7);
      FUN_003a7bb8(param_1);
    }
  }
  else {
    FUN_00393b74(param_1,"Invalid time specified for tIME chunk");
  }
  return;
}

