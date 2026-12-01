// rea decompile_all
// name: FUN_0022f408
// address: 0x22f408
// body: available
// range: 0x22f408-0x22f4f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f408(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_44;
  int local_40;
  undefined1 local_3c;
  int *local_38 [2];
  code *local_30;
  undefined1 *local_2c;
  
  local_40 = param_1 + 0x150;
  local_44 = param_1 + 0x120;
  local_3c = 0;
  FUN_0022b028(&local_40);
  iVar1 = param_3[4];
  iVar5 = param_3[5];
  iVar9 = param_3[6];
  iVar12 = param_3[7];
  local_30 = (code *)0x0;
  iVar15 = *param_3;
  iVar16 = param_3[1];
  iVar2 = param_3[8];
  iVar6 = param_3[9];
  iVar3 = param_3[0xc];
  iVar7 = param_3[0xd];
  iVar10 = param_3[0xe];
  iVar13 = param_3[0xf];
  local_3c = 1;
  iVar4 = param_3[0x10];
  iVar8 = param_3[0x11];
  iVar11 = param_3[0x12];
  iVar14 = param_3[0x13];
  local_38[0] = operator_new(0x60);
  local_38[0][4] = iVar15;
  local_38[0][5] = iVar16;
  *local_38[0] = param_1;
  local_38[0][1] = param_2;
  local_38[0][8] = iVar1;
  local_38[0][9] = iVar5;
  local_38[0][10] = iVar9;
  local_38[0][0xb] = iVar12;
  local_38[0][0xc] = iVar2;
  local_38[0][0xd] = iVar6;
  local_38[0][0x10] = iVar3;
  local_38[0][0x11] = iVar7;
  local_38[0][0x12] = iVar10;
  local_38[0][0x13] = iVar13;
  local_38[0][0x14] = iVar4;
  local_38[0][0x15] = iVar8;
  local_38[0][0x16] = iVar11;
  local_38[0][0x17] = iVar14;
  local_2c = &LAB_0022aab4_1;
  local_30 = FUN_0022ae0c + 1;
  FUN_0022f2c4(param_1,local_38);
  if (local_30 != (code *)0x0) {
    (*local_30)(local_38,local_38,3);
  }
  FUN_000294d0(&local_44);
  return;
}

