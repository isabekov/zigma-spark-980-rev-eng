// rea decompile_all
// name: FUN_00021938
// address: 0x21938
// body: available
// range: 0x21938-0x21c89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00021938(float *param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined4 local_20;
  char local_1a;
  char local_19;
  int local_18;
  undefined4 local_14;
  char local_d;
  int local_c;
  
  dVar6 = (double)param_1[2];
  dVar5 = (double)param_1[3];
  dVar4 = (double)*param_2;
  dVar3 = (double)param_2[1];
  FUN_00025ffc("goto_defined_rect(%f,%f)[%f,%f], enter(%f,%f)",
               "goto_defined_rect(%f,%f)[%f,%f], enter(%f,%f)",SUB84((double)*param_1,0),
               (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],dVar6,dVar5,dVar4,dVar3
              );
  local_14 = 0x3d4ccccd;
  local_34 = *param_1 + 0.05;
  local_30 = param_1[1] - 0.05;
  local_2c = param_1[2] - 0.1;
  local_28 = param_1[3] - 0.1;
  iVar1 = FUN_00020904(&local_34);
  if (iVar1 == 0) {
    local_18 = 1;
    local_3c = *param_2;
    local_38 = param_2[1];
    local_c = 0;
    local_19 = '\0';
    local_1a = '\0';
    do {
      local_d = '\0';
      local_20 = 0x3d4ccccd;
      if (0.05 <= ABS(*param_1 - local_3c)) {
        if (ABS((*param_1 + param_1[2]) - local_3c) < 0.05) {
          local_3c = (*param_1 + param_1[2]) - 0.05;
          local_d = '\x01';
        }
      }
      else {
        local_3c = *param_1 + 0.05;
        local_d = '\x01';
      }
      if (0.05 <= ABS(param_1[1] - local_38)) {
        if (ABS((param_1[1] - param_1[3]) - local_38) < 0.05) {
          local_38 = (param_1[1] - param_1[3]) + 0.05;
          local_d = '\x01';
        }
      }
      else {
        local_38 = param_1[1] - 0.05;
        local_d = '\x01';
      }
      FUN_00025ffc(" try pp to (%f,%f)"," try pp to (%f,%f)",SUB84((double)local_3c,0),
                   (int)((ulonglong)(double)local_3c >> 0x20),(double)local_38,dVar6,dVar5,dVar4,
                   dVar3);
      local_40 = 0;
      local_48 = local_3c;
      local_44 = local_38;
      if (local_d == '\0') {
        local_24 = 0;
      }
      else {
        local_24 = 4;
      }
      local_24 = local_24 | 0x16220;
      local_18 = FUN_00025c2c(&local_48,0x21901,&local_34,3,local_24);
      local_19 = FUN_00020904(param_1);
      if ((local_19 != '\x01') && (local_18 == 0x73)) {
        FUN_00025ffc(" no path, exit");
        break;
      }
      iVar1 = local_c + 1;
      if ((local_c < 3) && (local_19 != '\x01')) {
        local_1a = '\x01';
      }
      else {
        local_1a = '\0';
      }
      local_c = iVar1;
      if (local_1a != '\0') {
        local_50 = *param_1;
        local_4c = param_1[1];
        local_58 = *param_1 + param_1[2];
        local_54 = param_1[1] - param_1[3];
        uVar2 = thunk_FUN_001cf320();
        FUN_00025970(uVar2,&local_50,&local_58,&local_3c);
      }
    } while (local_1a != '\0');
  }
  else {
    FUN_00025ffc("  pose in rect");
    local_19 = '\x01';
  }
  return local_19;
}

