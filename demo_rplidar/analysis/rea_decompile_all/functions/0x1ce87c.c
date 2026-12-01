// rea decompile_all
// name: FUN_001ce87c
// address: 0x1ce87c
// body: available
// range: 0x1ce87c-0x1cea7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce87c(float param_1,float param_2,undefined4 param_3,int *param_4,float *param_5,
                 undefined4 *param_6,byte *param_7,byte *param_8)

{
  int iVar1;
  undefined4 uVar2;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = 1;
  local_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  FUN_001c97f8("pp go (%f,%f)","pp go (%f,%f)",SUB84((double)param_1,0),
               (int)((ulonglong)(double)param_1 >> 0x20),(double)param_2);
  if ((*param_8 < 3) || (iVar1 = FUN_001e9c92(), (uint)(iVar1 - *(int *)(param_8 + 4)) < 0x2bf21)) {
    local_28 = *param_5;
    local_24 = param_5[1];
    local_20 = param_5[2] - *param_5;
    local_1c = param_5[1] - param_5[3];
    local_18 = 0x1142;
    local_14 = FUN_001e5e78(&local_34,0x1cae49,&local_28,3,0,0x707,0x1142);
    FUN_001c97f8("pp go ret=%d",local_14);
    *param_4 = DAT_004d23bc;
    if (*param_4 == 0x2be) {
      *param_6 = 4;
    }
    else {
      if (local_14 != 0) {
        if (local_14 == 0x70) {
          if (*param_7 == 0) {
            *(float *)(param_7 + 8) = local_34;
            *(float *)(param_7 + 0xc) = local_30;
            *param_7 = *param_7 + 1;
          }
          else if ((*(float *)(param_7 + 8) == local_34) && (*(float *)(param_7 + 0xc) == local_30))
          {
            *param_7 = *param_7 + 1;
          }
          else {
            *param_7 = 0;
          }
          if (*param_7 < 3) {
            FUN_001ce5a6(0);
            FUN_001ce560(DAT_00470dec,0);
          }
          else {
            FUN_001c97f8("pp go st_pp_fail_count>3");
            *param_7 = 0;
            FUN_001ce560(DAT_00470dec,8);
          }
        }
        else {
          FUN_001ce560(DAT_00470dec,8);
        }
      }
      if (local_14 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = 1;
      }
      *param_6 = uVar2;
    }
    FUN_001dbdac(0x2c);
  }
  else {
    local_14 = 1;
    DAT_004d23bc = 1;
    FUN_001ce560(DAT_00470dec,8);
    *param_8 = 0;
    FUN_001c97f8("pp go rc_pp_fail_count>3");
    *param_6 = 1;
  }
  return;
}

