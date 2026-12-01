// rea decompile_all
// name: FUN_00022208
// address: 0x22208
// body: available
// range: 0x22208-0x222fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00022208(int param_1,undefined4 *param_2,byte param_3,char *param_4)

{
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  char *local_c;
  
  local_10 = thunk_FUN_001eb01e(9,param_1);
  if (((param_3 == 1) || (local_10 < 0)) && ((param_3 == 0 || (param_1 != local_10)))) {
    *param_4 = '\x01';
    thunk_FUN_001ead04(param_1);
    if (param_3 == 0) {
      local_14 = 2;
    }
    else {
      local_14 = 5;
    }
    local_18 = 0;
    local_20 = *param_2;
    local_1c = param_2[1];
    local_c = (char *)0x4200;
    if (param_3 != 0) {
      local_c = "RSt13basic_ostreamIcT_ES5_PKc";
    }
    local_28 = -1;
    local_24 = (uint)param_3;
    local_2c = param_1;
    FUN_00025c2c(&local_20,0x221a9,&local_2c,local_14,local_c);
    if (*param_4 == '\0') {
      if (-1 < local_28) {
        thunk_FUN_001caf2c();
      }
    }
    else {
      thunk_FUN_001cf3e2();
    }
    thunk_FUN_001ead32();
    local_10 = local_28;
  }
  else {
    FUN_00025ffc("already in room %d",local_10);
    *param_4 = '\0';
  }
  return local_10;
}

