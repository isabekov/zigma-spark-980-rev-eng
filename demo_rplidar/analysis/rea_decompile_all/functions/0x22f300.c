// rea decompile_all
// name: FUN_0022f300
// address: 0x22f300
// body: available
// range: 0x22f300-0x22f3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f300(int param_1,int param_2,int *param_3)

{
  int local_84;
  int local_80;
  undefined1 local_7c;
  int *local_78 [2];
  code *local_70;
  undefined1 *local_6c;
  int local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  
  local_84 = param_1 + 0x120;
  local_80 = param_1 + 0x150;
  local_7c = 0;
  FUN_0022b028(&local_80);
  local_58 = param_3[2];
  iStack_54 = param_3[3];
  iStack_50 = param_3[4];
  iStack_4c = param_3[5];
  local_70 = (code *)0x0;
  local_48 = param_3[6];
  iStack_44 = param_3[7];
  local_7c = 1;
  local_40 = param_3[8];
  iStack_3c = param_3[9];
  iStack_38 = param_3[10];
  iStack_34 = param_3[0xb];
  local_60 = *param_3;
  iStack_5c = param_3[1];
  local_30 = param_3[0xc];
  iStack_2c = param_3[0xd];
  local_78[0] = operator_new(0x40);
  local_78[0][1] = param_2;
  *local_78[0] = param_1;
  local_78[0][2] = local_60;
  local_78[0][3] = iStack_5c;
  local_78[0][4] = local_58;
  local_78[0][5] = iStack_54;
  local_78[0][6] = iStack_50;
  local_78[0][7] = iStack_4c;
  local_78[0][8] = local_48;
  local_78[0][9] = iStack_44;
  local_6c = &LAB_0022aaa0_1;
  local_78[0][10] = local_40;
  local_78[0][0xb] = iStack_3c;
  local_78[0][0xc] = iStack_38;
  local_78[0][0xd] = iStack_34;
  local_78[0][0xe] = local_30;
  local_78[0][0xf] = iStack_2c;
  local_70 = FUN_0022ad84 + 1;
  FUN_0022f2c4(param_1,local_78);
  if (local_70 != (code *)0x0) {
    (*local_70)(local_78,local_78,3);
  }
  FUN_000294d0(&local_84);
  return;
}

