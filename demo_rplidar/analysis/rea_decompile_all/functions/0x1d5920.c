// rea decompile_all
// name: FUN_001d5920
// address: 0x1d5920
// body: available
// range: 0x1d5920-0x1d59a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5920(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  
  if (param_2 == 0) {
    FUN_001f1a3c(&local_1c);
  }
  else {
    puVar1 = (undefined4 *)FUN_001d4bd0();
    local_1c = *puVar1;
    uStack_18 = puVar1[1];
    local_14 = puVar1[2];
  }
  local_c = local_14;
  local_10 = (float)FUN_00029504(param_1,local_14);
  FUN_001d4ac4("rcf_an=%d\r\n",(int)(local_10 * 10.0));
  FUN_001d55c8(local_10,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

