// rea decompile_all
// name: FUN_001ec824
// address: 0x1ec824
// body: available
// range: 0x1ec824-0x1ec87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ec824(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  
  local_28 = *param_2;
  uStack_24 = param_2[1];
  lVar1 = FUN_001e7b74(&local_28);
  FUN_001ec7f0(auStack_20,param_3);
  local_30 = FUN_001e7b74(auStack_20);
  local_30 = lVar1 - local_30;
  FUN_001e927a(param_1,&local_30);
  return param_1;
}

