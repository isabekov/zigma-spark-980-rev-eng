// rea decompile_all
// name: FUN_000cd644
// address: 0xcd644
// body: available
// range: 0xcd644-0xcd7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cd644(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 *param_5)

{
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_3c;
  float local_38;
  void *local_34;
  float *local_30;
  float *local_2c;
  
  local_34 = (void *)0x0;
  local_30 = (float *)0x0;
  local_2c = (float *)0x0;
  local_3c = param_1;
  local_38 = param_2;
  FUN_000cd5c4(&local_34,&local_3c);
  fVar2 = param_2 + param_3;
  if (local_30 == local_2c) {
    local_3c = param_1;
    local_38 = fVar2;
    FUN_000cd5c4(&local_34,&local_3c);
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = param_1;
      local_30[1] = fVar2;
    }
    local_30 = local_30 + 2;
  }
  fVar3 = param_2 - param_3;
  if (local_30 == local_2c) {
    local_3c = param_1;
    local_38 = fVar3;
    FUN_000cd5c4(&local_34,&local_3c);
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = param_1;
      local_30[1] = fVar3;
    }
    local_30 = local_30 + 2;
  }
  fVar4 = param_3 + param_1;
  if (local_30 == local_2c) {
    local_3c = fVar4;
    local_38 = param_2;
    FUN_000cd5c4(&local_34,&local_3c);
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar4;
      local_30[1] = param_2;
    }
    local_30 = local_30 + 2;
  }
  param_1 = param_1 - param_3;
  if (local_30 == local_2c) {
    local_3c = param_1;
    local_38 = param_2;
    FUN_000cd5c4(&local_34,&local_3c);
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = param_1;
      local_30[1] = param_2;
    }
    local_30 = local_30 + 2;
  }
  if (local_30 == local_2c) {
    local_3c = fVar4;
    local_38 = fVar2;
    FUN_000cd5c4(&local_34,&local_3c);
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar4;
      local_30[1] = fVar2;
    }
    local_30 = local_30 + 2;
  }
  if (local_2c == local_30) {
    local_3c = param_1;
    local_38 = fVar3;
    FUN_000cd5c4(&local_34,&local_3c);
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = param_1;
      local_30[1] = fVar3;
    }
    local_30 = local_30 + 2;
  }
  if (local_30 == local_2c) {
    local_3c = fVar4;
    local_38 = fVar3;
    FUN_000cd5c4(&local_34,&local_3c);
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar4;
      local_30[1] = fVar3;
    }
    local_30 = local_30 + 2;
  }
  if (local_2c == local_30) {
    local_3c = param_1;
    local_38 = fVar2;
    FUN_000cd5c4(&local_34,&local_3c);
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = param_1;
      local_30[1] = fVar2;
    }
    local_30 = local_30 + 2;
    local_3c = param_1;
    local_38 = fVar2;
  }
  pvVar1 = (void *)*param_5;
  param_5[1] = local_30;
  param_5[2] = local_2c;
  *param_5 = local_34;
  local_34 = (void *)0x0;
  local_30 = (float *)0x0;
  local_2c = (float *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
  }
  return;
}

