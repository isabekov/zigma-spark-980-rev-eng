// rea decompile_all
// name: FUN_001dd3f8
// address: 0x1dd3f8
// body: available
// range: 0x1dd3f8-0x1dd59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dd3f8(undefined4 param_1)

{
  undefined4 *puVar1;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)FUN_001dd0e4();
  local_14 = *puVar1;
  uStack_10 = puVar1[1];
  uStack_c = puVar1[2];
  FUN_001dd338(param_1);
  local_48 = extraout_s0;
  local_44 = extraout_s1;
  local_40 = extraout_s2;
  FUN_001dd178(param_1);
  local_34 = extraout_s0_00;
  local_30 = extraout_s1_00;
  local_2c = extraout_s2_00;
  if (DAT_004d3bd8 != 0) {
    local_34 = DAT_004d3bdc;
    local_30 = DAT_004d3be0;
    local_48 = DAT_004d3be4;
    local_44 = DAT_004d3be8;
    local_40 = FUN_001dd108(&local_48,&local_34);
    FUN_001dd000("line: pose->(%d,%d)\n",(int)(local_34 * 1000.0),(int)(local_30 * 1000.0));
    if (DAT_004d3bd8 == 2) {
      DAT_004d3bd8 = 1;
    }
    if (DAT_004d3bd8 == 3) {
      DAT_004d3bd8 = 0;
    }
  }
  local_38 = (float)FUN_001fb9d0(&local_48,&local_34);
  FUN_001dd000("going_forward:cur(%d,%d)->tag(%d,%d),l:%d",(int)(local_48 * 1000.0),
               (int)(local_44 * 1000.0),(int)(local_34 * 1000.0),(int)(local_30 * 1000.0),
               (int)(local_38 * 1000.0));
  FUN_001e21a0(&local_48);
  return;
}

