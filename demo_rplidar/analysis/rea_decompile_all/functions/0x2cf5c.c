// rea decompile_all
// name: FUN_0002cf5c
// address: 0x2cf5c
// body: available
// range: 0x2cf5c-0x2cfb5 inclusive
// range: 0x1cfe78-0x1cfecd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0002cf5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  FUN_0002c9e0(param_1,param_3,param_4);
  FUN_001f5e14(param_7,param_8);
  FUN_001f561c(param_1);
  FUN_001f55f8(param_2);
  FUN_001f5788(param_3,param_4);
  if (param_9 != 0) {
    FUN_001d6aa8(param_9);
  }
  return 0;
}

