// rea decompile_all
// name: FUN_00253ddc
// address: 0x253ddc
// body: available
// range: 0x253ddc-0x253e65 inclusive
// range: 0x253e74-0x253e79 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00253ddc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined1 auStack_18 [4];
  int local_14;
  
  FUN_002531f4(auStack_18,&DAT_004d6c9c);
  if (DAT_004d6c98 != 0) {
    local_14 = FUN_00254126(DAT_004d6c98);
    while (local_14 = local_14 + -1, -1 < local_14) {
      puVar1 = (undefined4 *)FUN_00254148(DAT_004d6c98,local_14);
      (**(code **)(*(int *)*puVar1 + 8))
                ((int *)*puVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  FUN_00253218(auStack_18);
  return;
}

