
undefined4
FUN_001fa6c6(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1[1] == 0) {
    uVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    puVar2 = (undefined4 *)(operator_new(0x1c));
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[6] = param_1[2];
    *puVar2 = param_2;
    puVar2[1] = param_3;
    puVar2[2] = param_4;
    puVar2[3] = param_5;
    puVar2[4] = param_6;
    puVar2[5] = param_7;
    param_1[2] = (int)puVar2;
    param_1[1] = param_1[1] + 1;
    *(undefined1 *)(param_1 + 6) = 0;
    uVar1 = 1;
  }
  return uVar1;
}

