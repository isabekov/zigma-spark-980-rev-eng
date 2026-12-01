// rea decompile_all
// name: FUN_000527c0
// address: 0x527c0
// body: available
// range: 0x527c0-0x52975 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000527c0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,undefined1 param_6)

{
  undefined8 uVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined1 local_75;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  int *local_48 [2];
  code *local_40;
  undefined1 *local_3c;
  
  local_74 = *param_5;
  local_70 = param_5[1];
  local_54 = (float *)0x0;
  local_6c = (local_74 + param_5[2]) - 1.0;
  local_68 = (local_70 + param_5[3]) - 1.0;
  local_50 = (float *)0x0;
  local_4c = (float *)0x0;
  FUN_000523c0(&local_54,&local_74,&local_70,&local_6c,&local_70);
  if (local_50 == local_4c) {
    FUN_000523c0(&local_54,&local_74,&local_70,&local_74,&local_68);
  }
  else {
    if (local_50 != (float *)0x0) {
      *local_50 = local_74;
      local_50[1] = local_70;
      local_50[2] = local_74;
      local_50[3] = local_68;
    }
    local_50 = local_50 + 4;
  }
  if (local_4c == local_50) {
    FUN_000523c0(&local_54,&local_6c,&local_70,&local_6c,&local_68);
  }
  else {
    if (local_50 != (float *)0x0) {
      *local_50 = local_6c;
      local_50[1] = local_70;
      local_50[2] = local_6c;
      local_50[3] = local_68;
    }
    local_50 = local_50 + 4;
  }
  if (local_4c == local_50) {
    FUN_000523c0(&local_54,&local_74,&local_68,&local_6c,&local_68);
  }
  else {
    if (local_50 != (float *)0x0) {
      *local_50 = local_74;
      local_50[1] = local_68;
      local_50[2] = local_6c;
      local_50[3] = local_68;
    }
    local_50 = local_50 + 4;
  }
  pfVar3 = local_50;
  if (local_54 != local_50) {
    pfVar2 = local_54;
    do {
      fVar5 = *pfVar2;
      uVar1 = *(undefined8 *)(pfVar2 + 1);
      fVar4 = pfVar2[3];
      local_75 = param_6;
      local_40 = (code *)0x0;
      local_64 = param_3;
      local_60 = param_4;
      local_5c = &local_64;
      local_58 = &local_60;
      local_48[0] = operator_new(0x10);
      local_3c = &LAB_0004f7c0_1;
      local_40 = FUN_0004fa3c + 1;
      *local_48[0] = (int)&local_5c;
      local_48[0][1] = param_2;
      local_48[0][2] = (int)&local_64;
      local_48[0][3] = (int)&local_75;
      FUN_0004fb30((int)fVar5,(int)(float)uVar1,(int)(float)((ulonglong)uVar1 >> 0x20),(int)fVar4,
                   local_48);
      if (local_40 != (code *)0x0) {
        (*local_40)(local_48,local_48,3);
      }
      pfVar2 = pfVar2 + 4;
    } while (pfVar2 != pfVar3);
    pfVar3 = local_54;
  }
  if (pfVar3 != (float *)0x0) {
    operator_delete(pfVar3);
  }
  return;
}

