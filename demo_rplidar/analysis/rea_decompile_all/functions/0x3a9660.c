// rea decompile_all
// name: FUN_003a9660
// address: 0x3a9660
// body: available
// range: 0x3a9660-0x3a970f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a9660(int param_1,undefined1 param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  size_t __n;
  uint uVar2;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 local_60 [64];
  
  sVar1 = strlen(param_3);
  __n = strlen(param_4);
  uVar2 = sVar1 + __n + 2;
  if (0x40 < uVar2) {
    FUN_00393b74(param_1,"Can\'t write sCAL (buffer too small)");
    return;
  }
  local_60[0] = param_2;
  memcpy(local_60 + 1,param_3,sVar1 + 1);
  memcpy(local_60 + sVar1 + 2,param_4,__n);
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    FUN_003a7acc(auStack_68,uVar2);
    FUN_003a7acc(auStack_64,0x7343414c);
    FUN_003a49c0(param_1,auStack_68,8);
    *(undefined4 *)(param_1 + 0x264) = 0x7343414c;
    FUN_0038fd8c(param_1);
    FUN_0038fda0(param_1,auStack_64,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
    FUN_003a7b90(param_1,local_60,uVar2);
    FUN_003a7bb8(param_1);
  }
  return;
}

