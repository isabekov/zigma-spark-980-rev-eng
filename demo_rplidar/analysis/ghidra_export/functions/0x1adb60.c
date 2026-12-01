
undefined4 * FUN_001adb60(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *local_14;
  
  *param_1 = *param_2;
  FUN_000bdfb4((undefined4 *)(param_1 + 1),(int *)(param_2 + 1));
  iVar7 = param_2[5];
  iVar2 = param_2[4];
  param_1[4] = 0;
  param_1[5] = 0;
  uVar8 = iVar7 - iVar2;
  param_1[6] = 0;
  __dest = (void *)((void *)0x0);
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(uVar8));
  }
  param_1[4] = __dest;
  param_1[6] = uVar8 + (int)__dest;
  param_1[5] = __dest;
  uVar8 = param_2[5] - (int)param_2[4];
  if (uVar8 >> 2 != 0) {
    __dest = (void *)(memmove(__dest,(void *)param_2[4],uVar8));
  }
  puVar3 = (undefined4 *)(param_1 + 8);
  param_1[5] = (int)__dest + uVar8;
  param_1[8] = 0;
  local_14 = (undefined4 *)(param_1 + 7);
  param_1[9] = 0;
  param_1[10] = puVar3;
  param_1[0xb] = puVar3;
  puVar1 = (undefined4 *)((undefined4 *)param_2[9]);
  param_1[0xc] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(FUN_0012e85c((undefined4)(local_14),(undefined4 *)(puVar1),(undefined4)(puVar3),(undefined4)(&local_14)));
    param_1[9] = puVar1;
    puVar3 = (undefined4 *)(puVar1);
    while ((undefined4 *)puVar3[2] != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)((undefined4 *)puVar3[2]);
    }
    param_1[10] = puVar3;
    while ((undefined4 *)puVar1[3] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)((undefined4 *)puVar1[3]);
    }
    uVar5 = param_2[0xc];
    param_1[0xb] = puVar1;
    param_1[0xc] = uVar5;
  }
  uVar5 = param_2[0xf];
  uVar4 = param_2[0x10];
  uVar6 = param_2[0x11];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar5;
  param_1[0x10] = uVar4;
  param_1[0x11] = uVar6;
  return (undefined4 *)(param_1);
}

