// rea decompile_all
// name: FUN_00062de8
// address: 0x62de8
// body: available
// range: 0x62de8-0x62e81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00062de8(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_54 [2];
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  *(undefined4 *)(param_5 + 0x1098) = param_1;
  *(float *)(param_5 + 0x109c) = param_2;
  *(undefined4 *)(param_5 + 0x10a0) = param_3;
  if (*(char *)(param_5 + 0x1094) == '\0') {
    return;
  }
  local_4c = -param_2;
  local_60 = param_7;
  uStack_5c = param_8;
  local_54[0] = param_4;
  local_48 = param_1;
  local_44 = FUN_00029504(param_3,0xbfc90fdb);
  FUN_001e803c(&local_4c,local_54,param_6,&local_60);
  local_2c = local_54[0];
  local_28 = local_60;
  uStack_24 = uStack_5c;
  local_40 = 0x4004;
  local_3c = 0x18;
  local_38 = param_1;
  local_34 = param_2;
  local_30 = param_3;
  FUN_00062d44(0x4004,&local_40);
  return;
}

