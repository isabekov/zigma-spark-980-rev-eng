
undefined4 * CommVSLAM_vf00(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  puVar1 = (undefined4 *)((undefined4 *)param_1[0x9f6]);
  puVar3 = (undefined4 *)((undefined4 *)param_1[0x9f7]);
  *param_1 = &PTR_CommVSLAM_vf00_1_0045f544;
  if (puVar1 != puVar3) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x9f6]);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  if ((void *)param_1[0x9e8] != (void *)0x0) {
    operator_delete((void *)param_1[0x9e8]);
  }
  if ((undefined4 *)param_1[0x9da] != param_1 + 0x9dc) {
    operator_delete((undefined4 *)param_1[0x9da]);
  }
  if ((void *)param_1[0x9d7] != (void *)0x0) {
    operator_delete((void *)param_1[0x9d7]);
  }
  pvVar2 = (void *)((void *)param_1[0x9d4]);
  pvVar4 = (void *)((void *)param_1[0x9d5]);
  if (pvVar2 != pvVar4) {
    do {
      if (*(void **)((int)pvVar2 + 8) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar2 + 8));
      }
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x14));
    } while (pvVar4 != pvVar2);
    pvVar4 = (void *)((void *)param_1[0x9d4]);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if ((void *)param_1[0x9d1] != (void *)0x0) {
    operator_delete((void *)param_1[0x9d1]);
  }
  if ((void *)param_1[0x9ce] != (void *)0x0) {
    operator_delete((void *)param_1[0x9ce]);
  }
  if ((void *)param_1[0x9cb] != (void *)0x0) {
    operator_delete((void *)param_1[0x9cb]);
  }
  if ((void *)param_1[0x9c8] != (void *)0x0) {
    operator_delete((void *)param_1[0x9c8]);
  }
  if ((void *)param_1[0x97f] != (void *)0x0) {
    operator_delete((void *)param_1[0x97f]);
  }
  if ((void *)param_1[0x97c] != (void *)0x0) {
    operator_delete((void *)param_1[0x97c]);
  }
  if ((code *)param_1[0x801] != (code *)0x0) {
    (*(code *)param_1[0x801])(param_1 + 0x7ff,param_1 + 0x7ff,3);
  }
  if ((code *)param_1[0x7fd] != (code *)0x0) {
    (*(code *)param_1[0x7fd])(param_1 + 0x7fb,param_1 + 0x7fb,3);
  }
  if ((code *)param_1[0x7f9] != (code *)0x0) {
    (*(code *)param_1[0x7f9])(param_1 + 0x7f7,param_1 + 0x7f7,3);
  }
  if ((code *)param_1[0x7f5] != (code *)0x0) {
    (*(code *)param_1[0x7f5])(param_1 + 0x7f3,param_1 + 0x7f3,3);
  }
  if ((code *)param_1[0x7f1] != (code *)0x0) {
    (*(code *)param_1[0x7f1])(param_1 + 0x7ef,param_1 + 0x7ef,3);
  }
  FUN_000308dc((undefined4)(param_1 + 0x7e9),(void *)((void *)param_1[0x7eb]));
  if ((code *)param_1[0x7df] != (code *)0x0) {
    (*(code *)param_1[0x7df])(param_1 + 0x7dd,param_1 + 0x7dd,3);
  }
  if ((code *)param_1[0x7d8] != (code *)0x0) {
    (*(code *)param_1[0x7d8])(param_1 + 0x7d6,param_1 + 0x7d6,3);
  }
  if ((undefined4 *)param_1[0x7cc] != param_1 + 0x7ce) {
    operator_delete((undefined4 *)param_1[0x7cc]);
  }
  if ((code *)param_1[0x7c9] != (code *)0x0) {
    (*(code *)param_1[0x7c9])(param_1 + 0x7c7,param_1 + 0x7c7,3);
  }
  if ((void *)param_1[0x7c2] != (void *)0x0) {
    operator_delete((void *)param_1[0x7c2]);
  }
  if ((void *)param_1[0x7b0] != (void *)0x0) {
    operator_delete((void *)param_1[0x7b0]);
  }
  if ((void *)param_1[0x7aa] != (void *)0x0) {
    operator_delete((void *)param_1[0x7aa]);
  }
  if ((void *)param_1[0x799] != (void *)0x0) {
    operator_delete((void *)param_1[0x799]);
  }
  if ((void *)param_1[0x796] != (void *)0x0) {
    operator_delete((void *)param_1[0x796]);
  }
  if ((void *)param_1[0x78d] != (void *)0x0) {
    operator_delete((void *)param_1[0x78d]);
  }
  if ((void *)param_1[0x783] != (void *)0x0) {
    operator_delete((void *)param_1[0x783]);
  }
  puVar1 = (undefined4 *)((undefined4 *)param_1[0x76e]);
  puVar3 = (undefined4 *)((undefined4 *)param_1[0x76f]);
  if (puVar1 != puVar3) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x76e]);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  puVar1 = (undefined4 *)((undefined4 *)param_1[0x76b]);
  puVar3 = (undefined4 *)((undefined4 *)param_1[0x76c]);
  if (puVar1 != puVar3) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x76b]);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  puVar1 = (undefined4 *)((undefined4 *)param_1[0x747]);
  puVar3 = (undefined4 *)((undefined4 *)param_1[0x748]);
  if (puVar1 != puVar3) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x747]);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  puVar1 = (undefined4 *)((undefined4 *)param_1[0x73e]);
  puVar3 = (undefined4 *)((undefined4 *)param_1[0x73f]);
  if (puVar1 != puVar3) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x73e]);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  puVar1 = (undefined4 *)((undefined4 *)param_1[0x734]);
  puVar3 = (undefined4 *)((undefined4 *)param_1[0x735]);
  if (puVar1 != puVar3) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x734]);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  if ((void *)param_1[0x731] != (void *)0x0) {
    operator_delete((void *)param_1[0x731]);
  }
  if ((code *)param_1[0x72f] != (code *)0x0) {
    (*(code *)param_1[0x72f])(param_1 + 0x72d,param_1 + 0x72d,3);
  }
  puVar1 = (undefined4 *)((void *)param_1[0x727]);
  while (param_1 + 0x727 != puVar1) {
    pvVar2 = (void *)((void *)*puVar1);
    operator_delete(puVar1);
    puVar1 = (undefined4 *)(pvVar2);
  }
  if ((code *)param_1[0x71f] != (code *)0x0) {
    (*(code *)param_1[0x71f])(param_1 + 0x71d,param_1 + 0x71d,3);
  }
  if ((void *)param_1[0x719] != (void *)0x0) {
    operator_delete((void *)param_1[0x719]);
  }
  puVar1 = (undefined4 *)((void *)param_1[0x70f]);
  while (param_1 + 0x70f != puVar1) {
    pvVar2 = (void *)((void *)*puVar1);
    operator_delete(puVar1);
    puVar1 = (undefined4 *)(pvVar2);
  }
  if ((void *)param_1[0x70c] != (void *)0x0) {
    operator_delete((void *)param_1[0x70c]);
  }
  if ((void *)param_1[0x484] != (void *)0x0) {
    operator_delete((void *)param_1[0x484]);
  }
  if ((void *)param_1[0x47f] != (void *)0x0) {
    operator_delete((void *)param_1[0x47f]);
  }
  if ((void *)param_1[0x42f] != (void *)0x0) {
    operator_delete((void *)param_1[0x42f]);
  }
  if ((void *)param_1[0x41e] != (void *)0x0) {
    operator_delete((void *)param_1[0x41e]);
  }
  if ((void *)param_1[0x41b] != (void *)0x0) {
    operator_delete((void *)param_1[0x41b]);
  }
  if ((void *)param_1[0x3ff] != (void *)0x0) {
    operator_delete((void *)param_1[0x3ff]);
  }
  if ((code *)param_1[0x3fd] != (code *)0x0) {
    (*(code *)param_1[0x3fd])(param_1 + 0x3fb,param_1 + 0x3fb,3);
  }
  if ((code *)param_1[0x3f9] != (code *)0x0) {
    (*(code *)param_1[0x3f9])(param_1 + 0x3f7,param_1 + 0x3f7,3);
  }
  if ((code *)param_1[0x3f5] != (code *)0x0) {
    (*(code *)param_1[0x3f5])(param_1 + 0x3f3,param_1 + 0x3f3,3);
  }
  puVar1 = (undefined4 *)((undefined4 *)param_1[0x3a6]);
  puVar3 = (undefined4 *)((undefined4 *)param_1[0x3a7]);
  if (puVar1 != puVar3) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x3a6]);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  FUN_00032354((undefined4)(param_1 + 0x3a0),(void *)((void *)param_1[0x3a2]));
  if ((void *)param_1[0x38e] != (void *)0x0) {
    operator_delete((void *)param_1[0x38e]);
  }
  if ((void *)param_1[0x38b] != (void *)0x0) {
    operator_delete((void *)param_1[0x38b]);
  }
  if ((void *)param_1[0x388] != (void *)0x0) {
    operator_delete((void *)param_1[0x388]);
  }
  return (undefined4 *)(param_1);
}

