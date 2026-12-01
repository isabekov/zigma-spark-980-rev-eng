// rea decompile_all
// name: FUN_001f4578
// address: 0x1f4578
// body: available
// range: 0x1f4578-0x1f4777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4578(undefined4 param_1,undefined4 param_2,float param_3,float *param_4,float *param_5,
                 undefined4 *param_6,char param_7)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float afStack_38 [2];
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  float local_18;
  int local_14;
  
  uVar3 = FUN_001d27f0(param_6[2],-param_3 / 2.0);
  FUN_001fbd2c(param_1,uVar3,param_6,afStack_38);
  uVar3 = FUN_001d27f0(param_6[2],param_3 / 2.0);
  FUN_001fbd2c(param_1,uVar3,param_6,auStack_30);
  if (param_7 == '\0') {
    uVar3 = FUN_001d27f0(param_6[2],-param_3 / 2.0);
    FUN_001fbd2c(param_2,uVar3,param_6,&local_28);
    uVar3 = FUN_001d27f0(param_6[2],param_3 / 2.0);
    FUN_001fbd2c(param_2,uVar3,param_6,auStack_20);
  }
  else {
    local_28 = *param_6;
    uStack_24 = param_6[1];
  }
  *param_4 = 360.0;
  *param_5 = 0.0;
  local_14 = 0;
  while( true ) {
    if (param_7 == '\0') {
      iVar1 = 4;
    }
    else {
      iVar1 = 3;
    }
    if (iVar1 <= local_14) break;
    fVar4 = atan2f(-afStack_38[local_14 * 2 + 1],afStack_38[local_14 * 2]);
    fVar4 = (fVar4 / 3.1415927) * 180.0;
    local_18 = fVar4;
    if (fVar4 < 0.0) {
      *param_5 = 0.0;
      *param_4 = *param_5;
      return;
    }
    if (*param_4 <= fVar4) {
      fVar2 = *param_4;
    }
    else {
      fVar2 = fVar4;
    }
    *param_4 = fVar2;
    if (fVar4 <= *param_5) {
      fVar4 = *param_5;
    }
    *param_5 = fVar4;
    local_14 = local_14 + 1;
  }
  return;
}

