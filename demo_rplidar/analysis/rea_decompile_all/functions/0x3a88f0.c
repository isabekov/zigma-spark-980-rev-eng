// rea decompile_all
// name: FUN_003a88f0
// address: 0x3a88f0
// body: available
// range: 0x3a88f0-0x3a8ab1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a88f0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char local_28 [2];
  char local_26 [2];
  char local_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (param_5 == 3) {
    if ((param_4 < 1) || ((int)(uint)*(ushort *)(param_1 + 0x290) < param_4)) {
      FUN_00393ea0(param_1,"Invalid number of transparent colors specified");
      return;
    }
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    FUN_003a7acc(auStack_20,param_4);
    FUN_003a7acc(auStack_1c,0x74524e53);
    FUN_003a49c0(param_1,auStack_20,8);
    *(undefined4 *)(param_1 + 0x264) = 0x74524e53;
    FUN_0038fd8c(param_1);
    FUN_0038fda0(param_1,auStack_1c,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
    FUN_003a7b90(param_1,param_2,param_4);
    FUN_003a7bb8(param_1);
  }
  else {
    if (param_5 == 0) {
      if ((int)(uint)*(ushort *)(param_3 + 8) < 1 << *(sbyte *)(param_1 + 0x2a0)) {
        FUN_003a7ae4(local_28);
        *(undefined4 *)(param_1 + 0x40c) = 0x22;
        FUN_003a7acc(auStack_20,2);
        FUN_003a7acc(auStack_1c,0x74524e53);
        FUN_003a49c0(param_1,auStack_20,8);
        *(undefined4 *)(param_1 + 0x264) = 0x74524e53;
        FUN_0038fd8c(param_1);
        FUN_0038fda0(param_1,auStack_1c,4);
        *(undefined4 *)(param_1 + 0x40c) = 0x42;
        FUN_003a7b90(param_1,local_28,2);
        FUN_003a7bb8(param_1);
        return;
      }
      FUN_00393ea0(param_1,"Ignoring attempt to write tRNS chunk out-of-range for bit_depth");
      return;
    }
    if (param_5 == 2) {
      FUN_003a7ae4(local_28,*(undefined2 *)(param_3 + 2));
      FUN_003a7ae4(local_26,*(undefined2 *)(param_3 + 4));
      FUN_003a7ae4(local_24,*(undefined2 *)(param_3 + 6));
      if ((*(char *)(param_1 + 0x2a0) == '\b') &&
         ((local_28[0] != '\0' || local_26[0] != '\0') || local_24[0] != '\0')) {
        FUN_00393ea0(param_1,"Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8");
        return;
      }
      *(undefined4 *)(param_1 + 0x40c) = 0x22;
      FUN_003a7acc(auStack_20,6);
      FUN_003a7acc(auStack_1c,0x74524e53);
      FUN_003a49c0(param_1,auStack_20,8);
      *(undefined4 *)(param_1 + 0x264) = 0x74524e53;
      FUN_0038fd8c(param_1);
      FUN_0038fda0(param_1,auStack_1c,4);
      *(undefined4 *)(param_1 + 0x40c) = 0x42;
      FUN_003a7b90(param_1,local_28,6);
      FUN_003a7bb8(param_1);
    }
    else {
      FUN_00393ea0(param_1,"Can\'t write tRNS with an alpha channel");
    }
  }
  return;
}

