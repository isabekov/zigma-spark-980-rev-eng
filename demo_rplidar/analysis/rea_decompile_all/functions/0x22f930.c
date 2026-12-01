// rea decompile_all
// name: FUN_0022f930
// address: 0x22f930
// body: available
// range: 0x22f930-0x22fa3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f930(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined1 *local_ac;
  int local_a8;
  undefined1 auStack_a4 [20];
  int local_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_44;
  int local_40;
  undefined1 local_3c;
  int *local_38 [2];
  code *local_30;
  undefined4 local_2c;
  
  local_40 = param_1 + 0x150;
  local_44 = param_1 + 0x120;
  local_3c = 0;
  FUN_0022b028(&local_40);
  local_3c = 1;
  local_ac = auStack_a4;
  FUN_0022aee4(&local_ac,*param_2,param_2[1] + *param_2);
  local_90 = *param_3;
  iStack_8c = param_3[1];
  iStack_88 = param_3[2];
  iStack_84 = param_3[3];
  local_80 = param_3[4];
  iStack_7c = param_3[5];
  local_30 = (code *)0x0;
  local_70 = param_3[8];
  iStack_6c = param_3[9];
  iStack_68 = param_3[10];
  iStack_64 = param_3[0xb];
  local_60 = param_3[0xc];
  iStack_5c = param_3[0xd];
  iStack_58 = param_3[0xe];
  iStack_54 = param_3[0xf];
  piVar1 = operator_new(0x60);
  *piVar1 = param_1;
  piVar1[1] = (int)(piVar1 + 3);
  FUN_0022aee4(piVar1 + 1,local_ac,local_ac + local_a8);
  piVar1[8] = local_90;
  piVar1[9] = iStack_8c;
  piVar1[10] = iStack_88;
  piVar1[0xb] = iStack_84;
  local_2c = 0x22fc55;
  piVar1[0xc] = local_80;
  piVar1[0xd] = iStack_7c;
  piVar1[0x10] = local_70;
  piVar1[0x11] = iStack_6c;
  piVar1[0x12] = iStack_68;
  piVar1[0x13] = iStack_64;
  local_30 = FUN_0022af58 + 1;
  piVar1[0x14] = local_60;
  piVar1[0x15] = iStack_5c;
  piVar1[0x16] = iStack_58;
  piVar1[0x17] = iStack_54;
  local_38[0] = piVar1;
  FUN_0022f2c4(param_1,local_38);
  if (local_30 != (code *)0x0) {
    (*local_30)(local_38,local_38,3);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  FUN_000294d0(&local_44);
  return;
}

