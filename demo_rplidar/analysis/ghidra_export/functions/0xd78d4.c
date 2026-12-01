
undefined4 *
FUN_000d78d4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            int param_5,int param_6,int param_7,undefined4 param_8,int param_9,undefined4 *param_10)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar6 = (undefined4 *)((undefined4 *)param_10[1]);
  puVar2 = (undefined4 *)((undefined4 *)*param_10);
  puVar5 = (undefined4 *)((undefined4 *)param_10[2]);
  iVar7 = param_10[3];
  iVar1 = (param_6 - param_7 >> 2) + ((param_9 - param_5 >> 2) + -1) * 0x80 +
          ((int)param_4 - (int)param_2 >> 2);
  if (0 < iVar1) {
    do {
      puVar4 = (undefined4 *)(param_2 + 1);
      puVar3 = (undefined4 *)(puVar2 + 1);
      *puVar2 = *param_2;
      param_2 = (undefined4 *)(puVar4);
      if (param_4 == puVar4) {
        param_2 = (undefined4 *)(*(undefined4 **)(param_5 + 4));
        param_5 = param_5 + 4;
        param_4 = (undefined4 *)(param_2 + 0x80);
      }
      puVar2 = (undefined4 *)(puVar3);
      if (puVar3 == puVar5) {
        puVar6 = (undefined4 *)(*(undefined4 **)(iVar7 + 4));
        iVar7 = iVar7 + 4;
        puVar5 = (undefined4 *)(puVar6 + 0x80);
        puVar2 = (undefined4 *)(puVar6);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *param_1 = puVar2;
  param_1[1] = puVar6;
  param_1[2] = puVar5;
  param_1[3] = iVar7;
  return (undefined4 *)(param_1);
}

