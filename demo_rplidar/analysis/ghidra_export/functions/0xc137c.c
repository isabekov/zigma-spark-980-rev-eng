
void FUN_000c137c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  uVar2 = param_1[3];
  uVar5 = *param_1;
  uVar4 = param_1[1];
  uVar1 = param_1[2];
  std____cxx11__string__string((string *)local_30,(string *)(param_1 + 4));
  uVar3 = *param_2;
  *param_2 = *param_1;
  *param_1 = uVar3;
  uVar3 = param_2[1];
  param_2[1] = param_1[1];
  param_1[1] = uVar3;
  uVar3 = param_2[2];
  param_2[2] = param_1[2];
  param_1[2] = uVar3;
  param_1[3] = param_2[3];
  std____cxx11__string__operator((string *)(param_1 + 4),(string *)(param_2 + 4));
  param_2[3] = uVar2;
  *param_2 = uVar5;
  param_2[2] = uVar1;
  param_2[1] = uVar4;
  std____cxx11__string__operator((string *)(param_2 + 4),(string *)local_30);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return;
}

