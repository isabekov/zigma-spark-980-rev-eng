
undefined4 *
FUN_00099cc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_40 = (undefined4 *)((undefined4 *)0x0);
  local_3c = (undefined4 *)((undefined4 *)0x0);
  local_38 = (undefined4 *)((undefined4 *)0x0);
  local_34 = 0;
  local_30 = param_1;
  local_2c = param_4;
  FUN_00099c20((int *)((int *)&local_40),(undefined4 *)(&local_34));
  local_34 = 1;
  if (local_3c == local_38) {
    local_30 = param_2;
    local_2c = param_4;
    FUN_00099c20((int *)((int *)&local_40),(undefined4 *)(&local_34));
  }
  else {
    if (local_3c != (undefined4 *)0x0) {
      *local_3c = 1;
      local_3c[1] = param_2;
      local_3c[2] = param_4;
    }
    local_3c = (undefined4 *)(local_3c + 3);
  }
  local_34 = 2;
  if (local_3c == local_38) {
    local_30 = param_2;
    local_2c = param_3;
    FUN_00099c20((int *)((int *)&local_40),(undefined4 *)(&local_34));
  }
  else {
    if (local_3c != (undefined4 *)0x0) {
      *local_3c = 2;
      local_3c[1] = param_2;
      local_3c[2] = param_3;
    }
    local_3c = (undefined4 *)(local_3c + 3);
  }
  local_34 = 3;
  if (local_38 == local_3c) {
    local_30 = param_1;
    local_2c = param_3;
    FUN_00099c20((int *)((int *)&local_40),(undefined4 *)(&local_34));
  }
  else {
    if (local_3c != (undefined4 *)0x0) {
      *local_3c = 3;
      local_3c[1] = param_1;
      local_3c[2] = param_3;
    }
    local_3c = (undefined4 *)(local_3c + 3);
    local_30 = param_1;
    local_2c = param_3;
  }
  puVar6 = (undefined4 *)(local_3c);
  if (local_40 == local_3c) {
    puVar5 = (undefined4 *)(local_3c);
  }
  else {
    puVar3 = (undefined4 *)(local_40);
    puVar5 = (undefined4 *)(local_40);
    while (puVar4 = (undefined4 *)(puVar3 + 3), puVar4 != puVar6) {
      fVar7 = hypotf(BITCAST(float, puVar3[4]),BITCAST(float, puVar3[5]));
      fVar8 = hypotf(BITCAST(float, puVar5[1]),BITCAST(float, puVar5[2]));
      puVar3 = (undefined4 *)(puVar4);
      if (fVar7 < fVar8) {
        puVar5 = (undefined4 *)(puVar4);
      }
    }
    puVar6 = (undefined4 *)(local_40);
  }
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  *param_5 = *puVar5;
  param_5[1] = uVar1;
  param_5[2] = uVar2;
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  return (undefined4 *)(param_5);
}

