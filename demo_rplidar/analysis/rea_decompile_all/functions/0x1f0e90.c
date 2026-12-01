// rea decompile_all
// name: FUN_001f0e90
// address: 0x1f0e90
// body: available
// range: 0x1f0e90-0x1f0eab inclusive
// range: 0x1f0ebc-0x1f0eff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f0e90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  switch(param_3) {
  case 0:
    puVar1 = (undefined4 *)FUN_001ecfe4(param_1);
    *puVar1 = &DAT_0046487c;
    break;
  case 1:
    puVar1 = (undefined4 *)FUN_001f1216(param_1);
    uVar2 = FUN_001f1166(param_2);
    *puVar1 = uVar2;
    break;
  case 2:
    FUN_001f122e(param_1,param_2);
    break;
  case 3:
    FUN_001f126a(param_1);
  }
  return 0;
}

