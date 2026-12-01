// rea decompile_all
// name: FUN_001df9f4
// address: 0x1df9f4
// body: available
// range: 0x1df9f4-0x1dfa63 inclusive
// range: 0x1dfa74-0x1dfb41 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001df9f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 char param_9)

{
  char cVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_9 == '\0') {
    DAT_004d3bb0 = 0;
  }
  if (param_6._1_1_ == '\0') {
    local_3c = param_1;
    local_38 = param_2;
    local_34 = param_3;
    local_30 = param_4;
    FUN_001dbbc0(&local_3c);
  }
  else {
    FUN_001dd000("spot_params.no_region\r\n");
    FUN_001dbc34();
  }
  switch(DAT_004d3bb0) {
  case 0:
    FUN_001dd000("tip1 wall_follow_spot_init\n");
    FUN_001ea8d0();
    local_2c = DAT_004d3b70;
    memset(&DAT_004d3b4c,0,0xa4);
    DAT_004d3b60 = param_5;
    DAT_004d3b64 = param_6;
    DAT_004d3b68 = param_7;
    DAT_004d3b6c = param_8;
    DAT_004d3b70 = local_2c;
    DAT_004d3b50 = param_1;
    DAT_004d3b54 = param_2;
    DAT_004d3b58 = param_3;
    DAT_004d3b5c = param_4;
    FUN_001d5b56(FUN_001ded98 + 1,0,1);
    break;
  case 1:
    FUN_001d5b56(FUN_001ddd04 + 1,0,1);
    break;
  case 2:
    if ((DAT_004d3bd8 == 1) && (cVar1 = FUN_001db2d4(), cVar1 != '\x01')) {
      FUN_001dbdac(9);
      FUN_001cf9fa(0x20000,0x78);
    }
    FUN_001d5b56(FUN_001de0e4 + 1,0,1);
    break;
  case 3:
    DAT_004d3bed = param_9;
    FUN_001d5b56(FUN_001decf4 + 1,0,1);
  }
  return;
}

