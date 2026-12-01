// rea decompile_all
// name: FUN_003be244
// address: 0x3be244
// body: available
// range: 0x3be244-0x3be28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_003be244(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  memset(&local_40,0,0x28);
  local_40 = param_1;
  local_3c = param_2;
  puVar1 = (undefined4 *)FUN_003be360(&local_40,0x28,param_3,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = local_40;
    puVar1[1] = local_3c;
    puVar1[2] = uStack_38;
    puVar1[3] = uStack_34;
    puVar1[4] = local_30;
    puVar1[5] = uStack_2c;
    puVar1[6] = uStack_28;
    puVar1[7] = uStack_24;
    puVar1[8] = local_20;
    puVar1[9] = uStack_1c;
  }
  return puVar1;
}

