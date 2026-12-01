// rea decompile_all
// name: FUN_00219bdc
// address: 0x219bdc
// body: available
// range: 0x219bdc-0x219c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00219bdc(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  
  uVar1 = FUN_00219bb0(param_2);
  *param_1 = CONCAT44(extraout_s1,uVar1);
  param_1[1] = CONCAT44(extraout_s3,extraout_s2);
  param_1[2] = CONCAT44(extraout_s5,extraout_s4);
  uVar1 = FUN_00219bc4(param_2 + 0x20);
  param_1[3] = CONCAT44(extraout_s1_00,uVar1);
  param_1[4] = CONCAT44(extraout_s3_00,extraout_s2_00);
  param_1[5] = CONCAT44(extraout_s5_00,extraout_s4_00);
  param_1[6] = CONCAT44(extraout_s7,extraout_s6);
  return param_1;
}

