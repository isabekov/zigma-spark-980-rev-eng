// rea decompile_all
// name: FUN_0021834c
// address: 0x21834c
// body: available
// range: 0x21834c-0x21840b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0021834c(undefined4 param_1)

{
  double dVar1;
  undefined4 uVar2;
  uint in_fpscr;
  char *local_40;
  undefined4 local_3c;
  char local_38 [8];
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  
  builtin_strncpy(local_38,"max_leng",8);
  local_3c = 10;
  local_30 = CONCAT13(local_30._3_1_,0x6874);
  local_40 = local_38;
  dVar1 = (double)FUN_002002f8(param_1,&local_40);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  builtin_strncpy(local_38,"min_num_",8);
  local_30._0_1_ = 'p';
  local_30._1_1_ = 'o';
  local_30._2_1_ = 'i';
  local_30._3_1_ = 'n';
  local_2c = 0x7374;
  local_3c = 0xe;
  local_2a = 0;
  local_40 = local_38;
  uVar2 = FUN_00200348(param_1,&local_40);
  VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  builtin_strncpy(local_38,"max_rang",8);
  local_3c = 9;
  local_30 = CONCAT22(local_30._2_2_,0x65);
  local_40 = local_38;
  FUN_002002f8(param_1,&local_40);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return (float)dVar1;
}

