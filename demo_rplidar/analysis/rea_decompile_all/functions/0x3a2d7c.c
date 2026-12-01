// rea decompile_all
// name: FUN_003a2d7c
// address: 0x3a2d7c
// body: available
// range: 0x3a2d7c-0x3a2d85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a2d7c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  uStack_34 = param_5;
  uStack_30 = param_6;
  uStack_2c = param_7;
  uStack_28 = param_8;
  uStack_24 = param_9;
  uStack_20 = param_10;
  uStack_1c = param_11;
  uStack_3c = param_3;
  uStack_38 = param_4;
  iVar1 = FUN_00391b28(param_1,param_2 + 0x28,&uStack_3c,2);
  if (iVar1 != 0) {
    *(ushort *)(param_2 + 0x72) = *(ushort *)(param_2 + 0x72) | 0x10;
  }
  FUN_003906d0(param_1,param_2);
  return;
}

