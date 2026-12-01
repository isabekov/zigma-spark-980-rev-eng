// rea decompile_all
// name: FUN_001f7cac
// address: 0x1f7cac
// body: available
// range: 0x1f7cac-0x1f7d31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f7cac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [12];
  
  local_48 = param_4;
  local_44 = param_5;
  local_40 = param_6;
  local_3c = param_1;
  local_38 = param_2;
  local_34 = param_3;
  FUN_001f18d4(auStack_14);
  FUN_001fbadc(&local_48,&local_3c,auStack_20);
  FUN_001fba14(auStack_14,auStack_20,&local_2c);
  FUN_001f7c44(local_2c,local_28,local_24);
  return;
}

