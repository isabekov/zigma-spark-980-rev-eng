
undefined4 * FUN_001a8308(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)(param_3);
    while( true ) {
      if (param_3 != (undefined4 *)0x0) {
        iVar2 = *param_1;
        iVar3 = param_1[1];
        *puVar1 = 0;
        puVar1[1] = 0;
        uVar4 = iVar3 - iVar2;
        puVar1[2] = 0;
        __dest = (void *)((void *)0x0);
        if ((int)uVar4 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar4 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          __dest = (void *)(operator_new(uVar4));
        }
        *puVar1 = __dest;
        puVar1[2] = uVar4 + (int)__dest;
        puVar1[1] = __dest;
        uVar4 = param_1[1] - *param_1;
        if (uVar4 >> 3 != 0) {
          __dest = (void *)(memmove(__dest,(void *)*param_1,uVar4));
        }
        puVar1[1] = (int)__dest + uVar4;
      }
      param_3 = (undefined4 *)(param_3 + 3);
      if (param_2 == param_1 + 3) break;
      puVar1 = (undefined4 *)(puVar1 + 3);
      param_1 = (int *)(param_1 + 3);
    }
  }
  return (undefined4 *)(param_3);
}

