
undefined4 * FUN_0002db30(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  int *piVar7;
  int *piVar8;
  
  iVar3 = *param_2;
  iVar5 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar6 = iVar5 - iVar3;
  param_1[2] = 0;
  uVar4 = ((int)uVar6 >> 2) * -0x55555555;
  puVar2 = (undefined4 *)((undefined4 *)0x0);
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar2 = (undefined4 *)(operator_new(uVar6));
  }
  *param_1 = puVar2;
  param_1[2] = uVar6 + (int)puVar2;
  param_1[1] = puVar2;
  piVar8 = (int *)((int *)param_2[1]);
  if ((int *)*param_2 != piVar8) {
    piVar7 = (int *)((int *)*param_2);
    puVar1 = (undefined4 *)(puVar2);
    while( true ) {
      if (puVar2 != (undefined4 *)0x0) {
        iVar3 = *piVar7;
        iVar5 = piVar7[1];
        *puVar1 = 0;
        puVar1[1] = 0;
        uVar4 = iVar5 - iVar3;
        puVar1[2] = 0;
        if (uVar4 == 0) {
          __dest = (void *)((void *)0x0);
        }
        else {
          __dest = (void *)(operator_new(uVar4));
        }
        *puVar1 = __dest;
        puVar1[2] = uVar4 + (int)__dest;
        puVar1[1] = __dest;
        __n = piVar7[1] - *piVar7;
        if (__n != 0) {
          __dest = (void *)(memmove(__dest,(void *)*piVar7,__n));
        }
        puVar1[1] = (int)__dest + __n;
      }
      puVar2 = (undefined4 *)(puVar2 + 3);
      if (piVar8 == piVar7 + 3) break;
      piVar7 = (int *)(piVar7 + 3);
      puVar1 = (undefined4 *)(puVar1 + 3);
    }
  }
  param_1[1] = puVar2;
  return (undefined4 *)(param_1);
}

