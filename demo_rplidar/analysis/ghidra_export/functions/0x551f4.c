
void FUN_000551f4(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  puVar2 = (undefined4 *)((undefined4 *)param_1[4]);
  puVar3 = (undefined4 *)((undefined4 *)param_1[5]);
  puVar1 = (undefined4 *)((undefined4 *)*param_2);
  param_2[1] = (int)puVar1;
  if (puVar2 != puVar3) {
    while( true ) {
      local_3c = puVar2[2];
      uStack_38 = puVar2[3];
      local_40 = puVar2[4];
      local_34 = *puVar2;
      uStack_30 = puVar2[1];
      local_2c = *param_1;
      if (puVar1 == (undefined4 *)param_2[2]) {
        FUN_000550e4((undefined4 *)(param_2),(undefined4 *)(&local_40));
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_40;
          puVar1[1] = local_3c;
          puVar1[2] = uStack_38;
          puVar1[3] = local_34;
          puVar1[4] = uStack_30;
          puVar1[5] = local_2c;
        }
        param_2[1] = (int)(puVar1 + 6);
      }
      if (puVar3 == puVar2 + 5) break;
      puVar1 = (undefined4 *)((undefined4 *)param_2[1]);
      puVar2 = (undefined4 *)(puVar2 + 5);
    }
    if (param_1[4] != param_1[5]) {
      param_1[5] = param_1[4];
    }
  }
  return;
}

