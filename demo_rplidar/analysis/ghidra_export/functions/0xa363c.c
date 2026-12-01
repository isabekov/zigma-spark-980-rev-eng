
undefined4 FUN_000a363c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  local_58 = param_1[0x1a];
  local_54 = (param_1[1] - *param_1 >> 2) * -0x33333333;
  local_50 = (param_1[4] - param_1[3] >> 2) * 0x38e38e39;
  if (*(int *)((int)param_2 + *(int *)(*param_2 + -0xc) + 0x14) != 0) {
    return 0;
  }
  std__ostream__write((char *)param_2,(int)&local_58);
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar1 != puVar2) {
    do {
      local_4c = *puVar1;
      uStack_48 = puVar1[1];
      uStack_44 = puVar1[2];
      uStack_40 = puVar1[3];
      puVar3 = (undefined4 *)(puVar1 + 4);
      puVar1 = (undefined4 *)(puVar1 + 5);
      local_3c = *puVar3;
      std__ostream__write((char *)param_2,(int)&uStack_48);
    } while (puVar2 != puVar1);
  }
  puVar1 = (undefined4 *)((undefined4 *)param_1[4]);
  if ((undefined4 *)param_1[3] != puVar1) {
    puVar2 = (undefined4 *)((undefined4 *)param_1[3]);
    do {
      local_4c = *puVar2;
      uStack_48 = puVar2[1];
      uStack_44 = puVar2[2];
      uStack_40 = puVar2[3];
      puVar3 = (undefined4 *)(puVar2 + 9);
      local_3c = puVar2[4];
      uStack_38 = puVar2[5];
      uStack_34 = puVar2[6];
      uStack_30 = puVar2[7];
      local_2c = puVar2[8];
      std__ostream__write((char *)param_2,(int)&uStack_48);
      puVar2 = (undefined4 *)(puVar3);
    } while (puVar1 != puVar3);
  }
  return 1;
}

