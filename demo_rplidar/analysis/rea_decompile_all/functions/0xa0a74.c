// rea decompile_all
// name: FUN_000a0a74
// address: 0xa0a74
// body: available
// range: 0xa0a74-0xa0cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a0a74(undefined4 param_1,undefined4 param_2,float param_3,float *param_4,float *param_5,
                 undefined4 *param_6,int param_7)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float local_60 [2];
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  
  pfVar2 = local_60;
  fVar6 = -(param_3 * 0.5) + (float)param_6[2] + 3.1415927;
  if (6.2831855 < fVar6) {
    fVar5 = floorf(fVar6 / 6.2831855);
    fVar6 = fVar6 - fVar5 * 6.2831855;
  }
  else if (fVar6 < 0.0) {
    fVar5 = floorf(-fVar6 / 6.2831855);
    fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
  }
  FUN_001fbd2c(param_1,fVar6 - 3.1415927,param_6,local_60);
  fVar6 = param_3 * 0.5 + (float)param_6[2] + 3.1415927;
  if (6.2831855 < fVar6) {
    fVar5 = floorf(fVar6 / 6.2831855);
    fVar6 = fVar6 - fVar5 * 6.2831855;
  }
  else if (fVar6 < 0.0) {
    fVar5 = floorf(-fVar6 / 6.2831855);
    fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
  }
  FUN_001fbd2c(param_1,fVar6 - 3.1415927,param_6,auStack_58);
  if (param_7 == 0) {
    fVar6 = -(param_3 * 0.5) + (float)param_6[2] + 3.1415927;
    if (6.2831855 < fVar6) {
      fVar5 = floorf(fVar6 / 6.2831855);
      fVar6 = fVar6 - fVar5 * 6.2831855;
    }
    else if (fVar6 < 0.0) {
      fVar5 = floorf(-fVar6 / 6.2831855);
      fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
    }
    FUN_001fbd2c(param_2,fVar6 - 3.1415927,param_6,&local_50);
    fVar6 = param_3 * 0.5 + (float)param_6[2] + 3.1415927;
    if (6.2831855 < fVar6) {
      fVar5 = floorf(fVar6 / 6.2831855);
      fVar6 = fVar6 - fVar5 * 6.2831855;
    }
    else if (fVar6 < 0.0) {
      fVar5 = floorf(-fVar6 / 6.2831855);
      fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
    }
    FUN_001fbd2c(param_2,fVar6 - 3.1415927,param_6,auStack_48);
  }
  else {
    local_50 = *param_6;
    uStack_4c = param_6[1];
  }
  if (param_7 == 0) {
    iVar4 = 4;
  }
  else {
    iVar4 = 3;
  }
  iVar3 = 0;
  *param_4 = 360.0;
  *param_5 = 0.0;
  do {
    pfVar1 = pfVar2 + 1;
    iVar3 = iVar3 + 1;
    fVar6 = *pfVar2;
    pfVar2 = pfVar2 + 2;
    fVar6 = atan2f(-*pfVar1,fVar6);
    fVar6 = (fVar6 / 3.1415927) * 180.0;
    if (fVar6 < 0.0) {
      *param_5 = 0.0;
      *param_4 = 0.0;
      return;
    }
    fVar5 = *param_4;
    if (fVar6 <= *param_4) {
      fVar5 = fVar6;
    }
    *param_4 = fVar5;
    if (fVar6 < *param_5) {
      fVar6 = *param_5;
    }
    *param_5 = fVar6;
  } while (iVar4 != iVar3);
  return;
}

