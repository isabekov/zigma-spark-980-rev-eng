// rea decompile_all
// name: FUN_000212fc
// address: 0x212fc
// body: available
// range: 0x212fc-0x213ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000212fc(void)

{
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  float *local_c;
  
  local_c = (float *)(DAT_00474c68 + 0xe);
  local_10 = DAT_00474c68[0x12];
  local_11 = *(undefined1 *)(DAT_00474c68 + 0x13);
  local_28 = *local_c;
  local_24 = DAT_00474c68[0xf];
  local_20 = *local_c + (float)DAT_00474c68[0x10];
  local_1c = (float)DAT_00474c68[0xf] - (float)DAT_00474c68[0x11];
  local_18 = FUN_00025a3c(local_10,local_11,&local_28,DAT_00474c68[0x22] == 1);
  FUN_00025ffc("hoslam_region_cleaning robot_result=%d",local_18);
  if (local_18 == 0) {
    *DAT_00474c68 = 7;
  }
  else {
    *DAT_00474c68 = 0;
  }
  return 1;
}

