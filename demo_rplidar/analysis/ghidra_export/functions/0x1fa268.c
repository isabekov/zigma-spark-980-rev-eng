
undefined4
FUN_001fa268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(operator_new(0x1c));
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  puVar1[3] = param_5;
  puVar1[4] = param_6;
  puVar1[5] = param_7;
  puVar1[6] = 0;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 **)(param_1 + 8) = (undefined4 *)(puVar1);
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(puVar1);
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0xc) + 0x18) = (undefined4 *)(puVar1);
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(puVar1);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 1;
}

