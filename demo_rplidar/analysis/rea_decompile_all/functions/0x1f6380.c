// rea decompile_all
// name: FUN_001f6380
// address: 0x1f6380
// body: available
// range: 0x1f6380-0x1f66bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001f6380(float param_1,float param_2,int param_3,int param_4,int *param_5,float *param_6,
            float *param_7,uint *param_8,float *param_9,int param_10)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  
  pfVar1 = (float *)(param_3 + *param_5 * 8);
  local_48 = *pfVar1;
  fStack_44 = pfVar1[1];
  local_14 = 0;
  local_64 = 0;
  local_18 = param_1;
  local_1c = (float)FUN_001f62e4(param_3,param_4,param_5,param_6,&local_48,&local_64);
  iVar2 = *param_5;
  if (*param_5 < local_64) {
    iVar2 = local_64;
  }
  *param_5 = iVar2;
  if (local_1c <= param_2 * param_2) {
    local_50 = local_48;
    local_4c = fStack_44;
    local_64 = *param_5;
    while( true ) {
      if ((param_4 <= local_64 + 1) || (param_10 < local_14)) goto LAB_001f66b0;
      FUN_001fbc70((local_64 + 1) * 8 + param_3,&local_50,&local_60);
      if (local_14 != 0) {
        local_20 = (float)FUN_001f6170(&local_58,&local_58);
        local_24 = (float)FUN_001f6170(&local_60,&local_60);
        local_28 = (float)FUN_001f6170(&local_58,&local_60);
        if ((local_28 < 0.0) || (local_28 * local_28 < local_20 * local_24 * 0.5)) {
          local_2c = atan2f(local_4c - param_6[1],local_50 - *param_6);
          local_30 = atan2f(local_5c,local_60);
          local_34 = (float)FUN_00029504(local_30,local_2c);
          local_38 = (float)FUN_001fb9d0(&local_50,param_6);
          fVar4 = (float)FUN_000a2aa0();
          local_3c = tanf((3.1415927 - ABS(local_34)) / 2.0);
          local_3c = ((fVar4 / 1000.0) / 2.0) / local_3c;
          if (local_3c + 0.01 <= local_38) {
            *param_8 = 0xffffffff;
          }
          else {
            *param_8 = (uint)(0.0 < local_34);
            *param_9 = local_30;
          }
          if (0.03 < local_18) {
            local_18 = 0.03;
          }
        }
      }
      FUN_001fbcb8(&local_68,&local_60);
      if (local_18 <= local_68) break;
      local_18 = local_18 - local_68;
      pfVar1 = (float *)(param_3 + (local_64 + 1) * 8);
      fVar4 = pfVar1[1];
      *param_7 = *pfVar1;
      param_7[1] = fVar4;
      pfVar1 = (float *)(param_3 + (local_64 + 1) * 8);
      local_50 = *pfVar1;
      local_4c = pfVar1[1];
      local_58 = local_60;
      fStack_54 = local_5c;
      local_14 = local_14 + 1;
      local_64 = local_64 + 1;
    }
    *param_7 = local_50 + local_60 * (local_18 / local_68);
    param_7[1] = local_4c + local_5c * (local_18 / local_68);
LAB_001f66b0:
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

