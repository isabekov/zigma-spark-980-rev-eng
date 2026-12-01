// rea decompile_all
// name: FUN_00379bd8
// address: 0x379bd8
// body: available
// range: 0x379bd8-0x379c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379bd8(int *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  local_40 = param_2[4];
  local_3c = param_2[2];
  local_38 = 1;
  if (param_2[1] != 1) {
    local_38 = param_2[3];
  }
  local_44 = 0;
  local_50 = *param_2 & 0x4fff | 0x42420000;
  uStack_4c = *(undefined4 *)param_2[0xb];
  local_48 = 0;
  local_20 = param_3[2];
  if (param_3[1] == 1) {
    local_1c = 1;
  }
  else {
    local_1c = param_3[3];
  }
  local_24 = param_3[4];
  local_28 = 0;
  local_34 = *param_3 & 0x4fff | 0x42420000;
  local_30 = *(undefined4 *)param_3[0xb];
  local_2c = 0;
  puVar1 = (uint *)0x0;
  if (local_24 != 0) {
    puVar1 = &local_34;
  }
  (**(code **)(*param_1 + 0x2c))(param_1,&local_50,puVar1);
  return;
}

