// rea decompile_all
// name: FUN_000b6ef4
// address: 0xb6ef4
// body: available
// range: 0xb6ef4-0xb7095 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000b6ef4(undefined4 param_1,int param_2)

{
  void *pvVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float __x;
  float local_70;
  float local_6c;
  void *local_68;
  float *local_64;
  float *local_60;
  void *local_5c;
  int local_58;
  undefined4 local_54;
  float local_50;
  undefined4 *local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar2 = (float *)(param_2 + 0x24);
  __x = *(float *)(param_2 + 0x10);
  local_68 = (void *)0x0;
  local_64 = (float *)0x0;
  local_60 = (float *)0x0;
  do {
    while( true ) {
      fVar8 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      if ((0.0 < fVar8) && (fVar8 <= *(float *)(param_2 + 0x20))) break;
LAB_000b6f2a:
      __x = __x + *(float *)(param_2 + 0x18);
      if (pfVar2 == (float *)(param_2 + 0x5c4)) goto LAB_000b6fea;
    }
    sincosf(__x,&local_6c,&local_70);
    fVar7 = fVar8 * 0.0;
    fVar5 = (1.0 - local_70) * 0.0;
    fVar4 = fVar5 - local_6c * 0.0;
    fVar6 = fVar5 * 0.0;
    fVar5 = (local_6c * 0.0 + fVar5) * fVar7;
    local_4c = (undefined4 *)
               (fVar4 * fVar7 + (local_70 + fVar6) * fVar7 + (local_6c + fVar6) * fVar8);
    local_50 = fVar5 + (fVar6 - local_6c) * fVar7 + fVar8 * (local_70 + fVar6);
    local_48 = fVar5 + (local_70 + (1.0 - local_70)) * fVar7 + fVar8 * fVar4;
    if (local_64 == local_60) {
      FUN_000b53bc(&local_68,&local_50);
      goto LAB_000b6f2a;
    }
    if (local_64 != (float *)0x0) {
      *local_64 = local_50;
      local_64[1] = (float)local_4c;
      local_64[2] = local_48;
    }
    local_64 = local_64 + 3;
    __x = __x + *(float *)(param_2 + 0x18);
  } while (pfVar2 != (float *)(param_2 + 0x5c4));
LAB_000b6fea:
  local_50 = 0.075;
  local_48 = 1.4013e-45;
  local_3c = 0x3f800000;
  local_4c = &local_34;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  FUN_00218d10(&local_5c,&local_50,&local_68,1);
  pvVar1 = local_68;
  local_64 = (float *)local_58;
  local_68 = local_5c;
  local_60 = (float *)local_54;
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_5c != (void *)0x0)) {
    operator_delete(local_5c);
  }
  FUN_000b3d08(&local_4c);
  uVar3 = FUN_000b67a0(0x41000000,0x3e19999a,param_1,&local_68,0);
  if ((uint)(((int)local_64 - (int)local_68 >> 2) * -0x55555555) < 0x5a) {
    uVar3 = 0xbf800000;
  }
  if (local_68 != (void *)0x0) {
    operator_delete(local_68);
  }
  return uVar3;
}

