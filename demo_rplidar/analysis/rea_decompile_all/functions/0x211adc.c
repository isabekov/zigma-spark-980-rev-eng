// rea decompile_all
// name: FUN_00211adc
// address: 0x211adc
// body: available
// range: 0x211adc-0x211b19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00211adc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  undefined4 local_14;
  
  FUN_00252502(&local_14,param_3);
  FUN_00201f14(local_14,extraout_r1,*param_1,param_1[1]);
  uVar2 = FUN_00252584(&local_14);
  FUN_00201f14((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),*param_2,param_2[1]);
  uVar1 = FUN_002525b0(&local_14);
  FUN_00252558(&local_14);
  return uVar1;
}

