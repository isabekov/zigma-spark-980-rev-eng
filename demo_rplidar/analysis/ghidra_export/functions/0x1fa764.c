
undefined4
FUN_001fa764(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 4) <= param_2)) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)((undefined4 *)FUN_001fa434((int)(param_1),(int)(param_2)));
    *puVar1 = param_3;
    puVar1[1] = param_4;
    puVar1[2] = param_5;
    puVar1[3] = param_6;
    puVar1[4] = param_7;
    puVar1[5] = param_8;
    uVar2 = 1;
  }
  return uVar2;
}

