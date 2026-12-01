// rea decompile_all
// name: FUN_000f39b8
// address: 0xf39b8
// body: available
// range: 0xf39b8-0xf3a25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_000f39b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_000f3ac8();
  if (iVar1 == param_1) {
    FUN_000f3ab4();
  }
  if (param_1 == 8) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_000f4024(param_1,param_6,param_4,param_5,param_2,param_3);
  }
  param_1 = param_1 * 0x2c;
  memset(&DAT_004b0230 + param_1,0,0x2c);
  *(undefined4 *)(&DAT_004b0230 + param_1) = uVar2;
  FUN_000f3874(param_1 + 0x4b0238);
  *(undefined4 *)(&DAT_004b0254 + param_1) = param_7;
  *(undefined4 *)(&DAT_004b0258 + param_1) = param_8;
  return 0;
}

