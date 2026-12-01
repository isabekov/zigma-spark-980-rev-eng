
void FUN_00101b28(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  
  param_1[1] = 8;
  pvVar1 = (void *)(operator_new(0x20));
  *param_1 = pvVar1;
  uVar3 = param_1[1] - 1 >> 1;
  pvVar4 = (void *)((void *)((int)pvVar1 + uVar3 * 4));
  pvVar2 = (void *)(operator_new(0x1f8));
  *(void **)((int)pvVar1 + uVar3 * 4) = (void *)(pvVar2);
  param_1[3] = pvVar2;
  param_1[7] = pvVar2;
  param_1[2] = pvVar2;
  param_1[6] = pvVar2;
  param_1[4] = (int)pvVar2 + 0x1f8;
  param_1[8] = (int)pvVar2 + 0x1f8;
  param_1[5] = pvVar4;
  param_1[9] = pvVar4;
  return;
}

