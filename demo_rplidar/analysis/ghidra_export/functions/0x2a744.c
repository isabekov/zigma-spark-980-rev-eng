
void FUN_0002a744(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  void *pvVar1;
  undefined1 auStack_b58 [1440];
  undefined1 auStack_5b8 [1440];
  
  if (*(int *)*param_1 != 0) {
    memcpy(auStack_b58,param_4,0x5a0);
    pvVar1 = (void *)(memcpy(auStack_5b8,param_4,0x5a0));
    FUN_0002a3d8((float *)(param_4),(void *)(pvVar1),(void *)(auStack_b58));
    (**(code **)(**(int **)*param_1 + 0xb0))(*(int **)*param_1,param_2,param_3,auStack_b58);
  }
  return;
}

