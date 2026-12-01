// rea decompile_all
// name: FUN_00021560
// address: 0x21560
// body: available
// range: 0x21560-0x218f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00021560(float *param_1,float *param_2,char param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  float local_60;
  float fStack_5c;
  char local_58;
  char local_57;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  char local_25;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  char local_12;
  char local_11;
  
  dVar5 = (double)param_1[2];
  dVar4 = (double)param_1[3];
  dVar3 = (double)*param_2;
  dVar2 = (double)param_2[1];
  FUN_00025ffc("goto_sub_region(%f,%f)[%f,%f], enter(%f,%f)",
               "goto_sub_region(%f,%f)[%f,%f], enter(%f,%f)",SUB84((double)*param_1,0),
               (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],dVar5,dVar4,dVar3,dVar2
              );
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = 1;
  local_48 = *param_2;
  local_44 = param_2[1];
  local_20 = thunk_FUN_001ea454(*param_1,param_1[1],param_1[2],param_1[3],&local_48,&local_44);
  local_11 = '\0';
  local_24 = 0x3d4ccccd;
  if (0.05 <= ABS(*param_1 - local_48)) {
    if (ABS((*param_1 + param_1[2]) - local_48) < 0.05) {
      local_48 = (*param_1 + param_1[2]) - 0.05;
      local_11 = '\x01';
    }
  }
  else {
    local_48 = *param_1 + 0.05;
    local_11 = '\x01';
  }
  if (0.05 <= ABS(param_1[1] - local_44)) {
    if (ABS((param_1[1] - param_1[3]) - local_44) < 0.05) {
      local_44 = (param_1[1] - param_1[3]) + 0.05;
      local_11 = '\x01';
    }
  }
  else {
    local_44 = param_1[1] - 0.05;
    local_11 = '\x01';
  }
  thunk_FUN_001ea560(*param_1,param_1[1],param_1[2],param_1[3],*param_2);
  local_12 = 0;
  if (local_20 == 0) {
    FUN_00025ffc(" try pp to (%f,%f)"," try pp to (%f,%f)",SUB84((double)local_48,0),
                 (int)((ulonglong)(double)local_48 >> 0x20),(double)local_44,dVar5,dVar4,dVar3,dVar2
                );
    local_4c = 0;
    local_54 = local_48;
    local_50 = local_44;
    local_25 = FUN_000209c2(&local_40);
    memset(&local_88,0,0x34);
    local_88 = local_40;
    fStack_84 = local_3c;
    fStack_80 = local_38;
    fStack_7c = local_34;
    local_78 = local_30;
    fStack_74 = local_2c;
    puVar1 = (undefined4 *)thunk_FUN_001cf320();
    local_6c = *puVar1;
    uStack_68 = puVar1[1];
    local_64 = thunk_FUN_0002bda0();
    local_60 = local_54;
    fStack_5c = local_50;
    local_58 = local_25;
    local_18 = 0;
    if (param_3 != '\0') {
      local_18 = 8;
    }
    if (local_11 != '\0') {
      local_18 = local_18 | 0x44;
    }
    local_18 = local_18 | 0x4200;
    local_1c = FUN_00025c2c(&local_54,&LAB_000213c8_1,&local_88,2,local_18);
    local_12 = local_57;
    if ((local_25 != '\x01') && (local_57 != '\0')) {
      *param_4 = 1;
      thunk_FUN_001cf3e2();
    }
  }
  else {
    local_12 = FUN_000209c2(&local_40);
  }
  thunk_FUN_001caf2c();
  thunk_FUN_001ea5b4();
  return local_12;
}

