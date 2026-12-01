// rea decompile_all
// name: FUN_00099cc4
// address: 0x99cc4
// body: available
// range: 0x99cc4-0x99ded inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00099cc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  local_34 = 0;
  uVar1 = param_1;
  uVar2 = param_2;
  uVar9 = param_3;
  uVar10 = param_4;
  local_30 = param_1;
  local_2c = param_4;
  FUN_00099c20(&local_40,&local_34,param_7,0,param_1,param_2,param_3,param_4);
  local_34 = 1;
  if (local_3c == local_38) {
    local_30 = param_2;
    local_2c = param_4;
    FUN_00099c20(&local_40,&local_34,1,local_38,uVar1,uVar2,uVar9,uVar10);
  }
  else {
    if (local_3c != (undefined4 *)0x0) {
      *local_3c = 1;
      local_3c[1] = param_2;
      local_3c[2] = param_4;
    }
    local_3c = local_3c + 3;
  }
  local_34 = 2;
  if (local_3c == local_38) {
    local_30 = param_2;
    local_2c = param_3;
    FUN_00099c20(&local_40,&local_34,2,local_38,uVar1,uVar2,uVar9,uVar10);
  }
  else {
    if (local_3c != (undefined4 *)0x0) {
      *local_3c = 2;
      local_3c[1] = param_2;
      local_3c[2] = param_3;
    }
    local_3c = local_3c + 3;
  }
  local_34 = 3;
  if (local_38 == local_3c) {
    local_30 = param_1;
    local_2c = param_3;
    FUN_00099c20(&local_40,&local_34,3,local_38,uVar1,uVar2,uVar9,uVar10);
  }
  else {
    if (local_3c != (undefined4 *)0x0) {
      *local_3c = 3;
      local_3c[1] = param_1;
      local_3c[2] = param_3;
    }
    local_3c = local_3c + 3;
    local_30 = param_1;
    local_2c = param_3;
  }
  puVar6 = local_3c;
  if (local_40 == local_3c) {
    puVar5 = local_3c;
  }
  else {
    puVar3 = local_40;
    puVar5 = local_40;
    while (puVar4 = puVar3 + 3, puVar4 != puVar6) {
      fVar7 = hypotf((float)puVar3[4],(float)puVar3[5]);
      fVar8 = hypotf((float)puVar5[1],(float)puVar5[2]);
      puVar3 = puVar4;
      if (fVar7 < fVar8) {
        puVar5 = puVar4;
      }
    }
    puVar6 = local_40;
  }
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  *param_5 = *puVar5;
  param_5[1] = uVar1;
  param_5[2] = uVar2;
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  return param_5;
}

