
undefined4
FUN_001fa5ec(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 < param_1[1]) {
    if (param_2 == 0) {
      uVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_3,param_4,param_5,param_6,param_7,param_8)
      ;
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
      iVar3 = FUN_001fa434((int)((int)param_1),(int)(param_2 + -1));
      *puVar2 = param_3;
      puVar2[1] = param_4;
      puVar2[2] = param_5;
      puVar2[3] = param_6;
      puVar2[4] = param_7;
      puVar2[5] = param_8;
      puVar2[6] = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 **)(iVar3 + 0x18) = (undefined4 *)(puVar2);
      param_1[1] = param_1[1] + 1;
      *(undefined1 *)(param_1 + 6) = 0;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))(param_1,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar1;
}

