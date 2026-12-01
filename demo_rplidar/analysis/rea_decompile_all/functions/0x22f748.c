// rea decompile_all
// name: FUN_0022f748
// address: 0x22f748
// body: available
// range: 0x22f748-0x22f7d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f748(int param_1,int *param_2,int *param_3)

{
  int local_5c;
  int local_58;
  undefined1 local_54;
  int *local_50 [2];
  code *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int local_1c;
  
  local_58 = param_1 + 0x150;
  local_5c = param_1 + 0x120;
  local_54 = 0;
  FUN_0022b028(&local_58);
  local_3c = *param_2;
  iStack_38 = param_2[1];
  local_48 = (code *)0x0;
  local_34 = *param_3;
  local_30 = param_3[1];
  local_54 = 1;
  local_40 = param_1;
  local_2c = param_1;
  iStack_28 = local_3c;
  iStack_24 = iStack_38;
  iStack_20 = local_34;
  local_1c = local_30;
  local_50[0] = operator_new(0x14);
  *local_50[0] = local_2c;
  local_50[0][1] = iStack_28;
  local_50[0][2] = iStack_24;
  local_50[0][3] = iStack_20;
  local_50[0][4] = local_1c;
  local_44 = 0x22c981;
  local_48 = FUN_0022ac24 + 1;
  FUN_0022f2c4(param_1,local_50);
  if (local_48 != (code *)0x0) {
    (*local_48)(local_50,local_50,3);
  }
  FUN_000294d0(&local_5c);
  return;
}

