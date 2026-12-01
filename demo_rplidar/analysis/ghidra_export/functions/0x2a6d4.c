
void FUN_0002a6d4(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  float *__src;
  undefined1 auStack_b58 [1440];
  undefined1 auStack_5b8 [1440];
  
  if (*(int *)*param_1 == 0) {
    return;
  }
  __src = (float *)((float *)(param_2 + 9));
  memcpy(auStack_b58,__src,0x5a0);
  memcpy(auStack_5b8,__src,0x5a0);
  uVar1 = *(undefined2 *)(param_2 + 0x55a);
  FUN_0002a3d8((float *)(__src),(void *)(auStack_5b8),(void *)(auStack_b58));
  pcVar2 = (undefined1 *)(*(code **)(**(int **)*param_1 + 0x20));
  (*pcVar2)(*(int **)*param_1,pcVar2,*param_2,param_2[1],auStack_5b8,auStack_b58,
            (int)param_2 + 0x156e,uVar1);
  return;
}

