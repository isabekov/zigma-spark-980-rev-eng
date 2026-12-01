// rea decompile_all
// name: FUN_001ce604
// address: 0x1ce604
// body: available
// range: 0x1ce604-0x1ce855 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce604(uint param_1,float *param_2,undefined4 param_3,undefined4 param_4,char *param_5,
                 char param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  int local_c;
  
  FUN_001c97f8("region_clean_wall_follow");
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2] - *param_2;
  local_1c = param_2[1] - param_2[3];
  if (param_1 == 0x1fe) {
    return;
  }
  if (param_1 < 0x1ff) {
    if ((param_1 != 0x1f7) && (param_1 != 0x1fb)) {
      return;
    }
  }
  else {
    if (param_1 == 0x200) {
      FUN_001ce5a6(1);
      FUN_001ce560(DAT_00470dec,0);
      return;
    }
    if (0x1ff < param_1) {
      if (param_1 != 0x2be) {
        return;
      }
      if (param_6 != '\x01') {
        FUN_001ce5a6(0);
      }
      puVar1 = (undefined4 *)FUN_001c98fc();
      local_34 = *puVar1;
      uStack_30 = puVar1[1];
      local_2c = puVar1[2];
      FUN_001ca7a4(local_28,local_24,local_20,local_1c,param_3,param_4,param_6,0,0);
      FUN_001ce560(DAT_00470dec,0);
      local_c = FUN_001def20();
      if (local_c == 8) {
        if (*param_5 == '\0') {
          *(undefined4 *)(param_5 + 8) = local_34;
          *(undefined4 *)(param_5 + 0xc) = uStack_30;
          *(undefined4 *)(param_5 + 0x10) = local_2c;
          *param_5 = *param_5 + '\x01';
          uVar2 = FUN_001e9c92();
          *(undefined4 *)(param_5 + 4) = uVar2;
        }
        else {
          local_10 = (float)FUN_001fb9d0(param_5 + 8,&local_34);
          local_14 = (float)FUN_00029504(*(undefined4 *)(param_5 + 0x10),local_2c);
          local_14 = ABS(local_14);
          fVar3 = (float)FUN_000a2ae0();
          if ((fVar3 / 1000.0 <= local_10) || (1.5707964 <= local_14)) {
            *param_5 = '\0';
          }
          else {
            *param_5 = *param_5 + '\x01';
          }
          FUN_001c97f8("rc_pp_fail_count:%d",*param_5);
        }
      }
      FUN_001c97f8("SetRegionWallFollowStatus!\r\n");
      return;
    }
  }
  if (param_6 != '\x01') {
    FUN_001ce5a6(1);
  }
  if (param_1 == 0x1ff) {
    local_18 = 2;
  }
  else {
    local_18 = 0;
  }
  FUN_001ca7a4(local_28,local_24,local_20,local_1c,param_3,param_4,param_6,local_18,0);
  FUN_001ce560(DAT_00470dec,0);
  FUN_001c97f8("SetRegionWallFollowStatus!\r\n");
  return;
}

