
undefined4 * FUN_0005ec48(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  void *__dest;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int aiStack_5b0 [360];
  
  memset(aiStack_5b0,0,0x5a0);
  piVar1 = (int *)((int *)param_2[1]);
  piVar3 = (int *)((int *)*param_2);
  if (7 < (int)piVar1 - (int)*param_2) {
    do {
      piVar4 = (int *)(piVar3 + 2);
      aiStack_5b0[*piVar3] = piVar3[1];
      piVar3 = (int *)(piVar4);
    } while (piVar1 != piVar4);
  }
  __dest = (void *)(operator_new(0x5a0));
  pvVar2 = (void *)(memcpy(__dest,aiStack_5b0,0x5a0));
  param_1[2] = (int)__dest + 0x5a0;
  *param_1 = pvVar2;
  param_1[1] = (int)__dest + 0x5a0;
  return (undefined4 *)(param_1);
}

