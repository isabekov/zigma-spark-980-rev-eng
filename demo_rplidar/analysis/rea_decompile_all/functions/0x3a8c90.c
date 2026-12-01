// rea decompile_all
// name: FUN_003a8c90
// address: 0x3a8c90
// body: available
// range: 0x3a8c90-0x3a8d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a8c90(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar2;
  undefined2 *puVar1;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  if ((int)(uint)*(ushort *)(param_1 + 0x290) < param_3) {
    FUN_00393b74(param_1,"Invalid number of histogram entries specified");
    return;
  }
  *(undefined4 *)(param_1 + 0x40c) = 0x22;
  FUN_003a7acc(auStack_28,param_3 * 2);
  FUN_003a7acc(auStack_24,0x68495354);
  FUN_003a49c0(param_1,auStack_28,8);
  *(undefined4 *)(param_1 + 0x264) = 0x68495354;
  FUN_0038fd8c(param_1);
  FUN_0038fda0(param_1,auStack_24,4);
  *(undefined4 *)(param_1 + 0x40c) = 0x42;
  if (0 < param_3) {
    puVar1 = param_2;
    do {
      puVar2 = puVar1 + 1;
      FUN_003a7ae4(auStack_28,*puVar1);
      FUN_003a7b90(param_1,auStack_28,2);
      puVar1 = puVar2;
    } while (param_2 + param_3 != puVar2);
  }
  FUN_003a7bb8(param_1);
  return;
}

