
void FUN_000cd644(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 *param_5)

{
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_3c;
  float local_38;
  void *local_34;
  float *local_30;
  float *local_2c;
  
  local_34 = (void *)((void *)0x0);
  local_30 = (float *)((float *)0x0);
  local_2c = (float *)((float *)0x0);
  local_3c = param_1;
  local_38 = param_2;
  FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  fVar3 = param_2 + param_3;
  if (local_30 == local_2c) {
    local_3c = param_1;
    local_38 = fVar3;
    FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = param_1;
      local_30[1] = fVar3;
    }
    local_30 = (float *)(local_30 + 2);
  }
  fVar4 = param_2 - param_3;
  if (local_30 == local_2c) {
    local_3c = param_1;
    local_38 = fVar4;
    FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = param_1;
      local_30[1] = fVar4;
    }
    local_30 = (float *)(local_30 + 2);
  }
  fVar5 = param_3 + param_1;
  if (local_30 == local_2c) {
    local_3c = fVar5;
    local_38 = param_2;
    FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar5;
      local_30[1] = param_2;
    }
    local_30 = (float *)(local_30 + 2);
  }
  fVar2 = param_1 - param_3;
  if (local_30 == local_2c) {
    local_3c = fVar2;
    local_38 = param_2;
    FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar2;
      local_30[1] = param_2;
    }
    local_30 = (float *)(local_30 + 2);
  }
  if (local_30 == local_2c) {
    local_3c = fVar5;
    local_38 = fVar3;
    FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar5;
      local_30[1] = fVar3;
    }
    local_30 = (float *)(local_30 + 2);
  }
  if (local_2c == local_30) {
    local_3c = fVar2;
    local_38 = fVar4;
    FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar2;
      local_30[1] = fVar4;
    }
    local_30 = (float *)(local_30 + 2);
  }
  if (local_30 == local_2c) {
    local_3c = fVar5;
    local_38 = fVar4;
    FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar5;
      local_30[1] = fVar4;
    }
    local_30 = (float *)(local_30 + 2);
  }
  if (local_2c == local_30) {
    local_3c = fVar2;
    local_38 = fVar3;
    FUN_000cd5c4((int *)((int *)&local_34),(undefined4 *)(&local_3c));
  }
  else {
    if (local_30 != (float *)0x0) {
      *local_30 = fVar2;
      local_30[1] = fVar3;
    }
    local_30 = (float *)(local_30 + 2);
    local_3c = fVar2;
    local_38 = fVar3;
  }
  pvVar1 = (void *)((void *)*param_5);
  param_5[1] = local_30;
  param_5[2] = local_2c;
  *param_5 = local_34;
  local_34 = (void *)((void *)0x0);
  local_30 = (float *)((float *)0x0);
  local_2c = (float *)((float *)0x0);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
  }
  return;
}

