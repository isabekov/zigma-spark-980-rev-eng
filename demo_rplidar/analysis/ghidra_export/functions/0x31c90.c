
int FUN_00031c90(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  void *local_30;
  void *local_2c;
  
  if (*(void **)(param_1 + 0x47b8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x47b8));
  }
  if (*(void **)(param_1 + 0x4794) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x4794));
  }
  if (*(void **)(param_1 + 0x4774) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x4774));
  }
  if (*(void **)(param_1 + 0x4758) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x4758));
  }
  if (*(int **)(param_1 + 0x4740) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4740) + 4))();
  }
  local_2c = (void *)(*(void **)(param_1 + 0xe70));
  local_30 = (void *)(*(void **)(param_1 + 0xe74));
  if (local_2c != local_30) {
    iVar8 = (int)local_2c + 0x28;
    do {
      pvVar5 = (void *)(*(void **)(iVar8 + -0x28));
      pvVar6 = (void *)(*(void **)((int)local_2c + 4));
      HintPreloadData(iVar8);
      if (pvVar5 != pvVar6) {
        do {
          pvVar3 = (void *)(*(void **)((int)pvVar5 + 0x14));
          pvVar4 = (void *)(*(void **)((int)pvVar5 + 0x18));
          HintPreloadData((int)pvVar5 + 0x98);
          if (pvVar3 != pvVar4) {
            do {
              puVar7 = (undefined4 *)(*(undefined4 **)((int)pvVar3 + 0x20));
              puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar3 + 0x24));
              if (puVar7 != puVar2) {
                do {
                  pvVar1 = (void *)((void *)*puVar7);
                  puVar7 = (undefined4 *)(puVar7 + 5);
                  if (pvVar1 != (void *)0x0) {
                    operator_delete(pvVar1);
                  }
                } while (puVar2 != puVar7);
                puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar3 + 0x20));
              }
              if (puVar2 != (undefined4 *)0x0) {
                operator_delete(puVar2);
              }
              pvVar3 = (void *)((void *)((int)pvVar3 + 0x2c));
            } while (pvVar4 != pvVar3);
            pvVar4 = (void *)(*(void **)((int)pvVar5 + 0x14));
          }
          if (pvVar4 != (void *)0x0) {
            operator_delete(pvVar4);
          }
          pvVar5 = (void *)((void *)((int)pvVar5 + 0x20));
        } while (pvVar6 != pvVar5);
        pvVar6 = (void *)(*(void **)(iVar8 + -0x28));
      }
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
      iVar8 = iVar8 + 0xc;
      local_2c = (void *)((void *)((int)local_2c + 0xc));
    } while (local_30 != local_2c);
    local_30 = (void *)(*(void **)(param_1 + 0xe70));
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0xe64));
  pvVar6 = (void *)(*(void **)(param_1 + 0xe68));
  if (pvVar5 != pvVar6) {
    do {
      pvVar3 = (void *)(*(void **)((int)pvVar5 + 0x14));
      pvVar4 = (void *)(*(void **)((int)pvVar5 + 0x18));
      HintPreloadData((int)pvVar5 + 0x98);
      if (pvVar3 != pvVar4) {
        do {
          puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar3 + 0x20));
          puVar7 = (undefined4 *)(*(undefined4 **)((int)pvVar3 + 0x24));
          if (puVar2 != puVar7) {
            do {
              pvVar1 = (void *)((void *)*puVar2);
              puVar2 = (undefined4 *)(puVar2 + 5);
              if (pvVar1 != (void *)0x0) {
                operator_delete(pvVar1);
              }
            } while (puVar7 != puVar2);
            puVar7 = (undefined4 *)(*(undefined4 **)((int)pvVar3 + 0x20));
          }
          if (puVar7 != (undefined4 *)0x0) {
            operator_delete(puVar7);
          }
          pvVar3 = (void *)((void *)((int)pvVar3 + 0x2c));
        } while (pvVar4 != pvVar3);
        pvVar4 = (void *)(*(void **)((int)pvVar5 + 0x14));
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar5 = (void *)((void *)((int)pvVar5 + 0x20));
    } while (pvVar6 != pvVar5);
    pvVar6 = (void *)(*(void **)(param_1 + 0xe64));
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  if (*(void **)(param_1 + 0xe38) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xe38));
  }
  if (*(void **)(param_1 + 0xe2c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xe2c));
  }
  if (*(void **)(param_1 + 0xd74) != (void *)(param_1 + 0xd7c)) {
    operator_delete(*(void **)(param_1 + 0xd74));
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0xd2c));
  if (pvVar5 != (void *)0x0) {
    cartographer_209d40((int)((int)pvVar5));
    operator_delete_ov2(pvVar5,0x70);
  }
  if (*(void **)(param_1 + 0xcdc) != (void *)(param_1 + 0xce4)) {
    operator_delete(*(void **)(param_1 + 0xcdc));
  }
  if (*(void **)(param_1 + 0xcc4) != (void *)(param_1 + 0xccc)) {
    operator_delete(*(void **)(param_1 + 0xcc4));
  }
  if (*(void **)(param_1 + 0xc98) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xc98));
  }
  pvVar6 = (void *)(*(void **)(param_1 + 0xc78));
  pvVar5 = (void *)(*(void **)(param_1 + 0xc7c));
  if (pvVar6 != pvVar5) {
    do {
      puVar2 = (undefined4 *)((undefined4 *)((int)pvVar6 + 8));
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x14));
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
      }
    } while (pvVar5 != pvVar6);
    pvVar5 = (void *)(*(void **)(param_1 + 0xc78));
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  if (*(void **)(param_1 + 0xc6c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xc6c));
  }
  if (*(void **)(param_1 + 0xc60) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xc60));
  }
  if (*(void **)(param_1 + 0xc54) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xc54));
  }
  if (*(void **)(param_1 + 0xbc8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xbc8));
  }
  if (*(void **)(param_1 + 0xb8c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xb8c));
  }
  pvVar6 = (void *)(*(void **)(param_1 + 0xb6c));
  pvVar5 = (void *)(*(void **)(param_1 + 0xb70));
  if (pvVar6 != pvVar5) {
    do {
      puVar2 = (undefined4 *)((undefined4 *)((int)pvVar6 + 8));
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x14));
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
      }
    } while (pvVar5 != pvVar6);
    pvVar5 = (void *)(*(void **)(param_1 + 0xb6c));
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  if (*(void **)(param_1 + 0xb60) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xb60));
  }
  if (*(void **)(param_1 + 0xb54) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xb54));
  }
  if (*(void **)(param_1 + 0xb48) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xb48));
  }
  FUN_000309c4((undefined4 *)((undefined4 *)(param_1 + 0x688)));
  FUN_000307f4((undefined4)(param_1 + 0x670),(void *)(*(void **)(param_1 + 0x678)));
  if (*(void **)(param_1 + 0x664) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x664));
  }
  if (*(void **)(param_1 + 0x658) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x658));
  }
  if (*(void **)(param_1 + 0x534) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x534));
  }
  if (*(void **)(param_1 + 0x528) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x528));
  }
  if (*(void **)(param_1 + 0x51c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x51c));
  }
  if (*(void **)(param_1 + 0x510) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x510));
  }
  if (*(void **)(param_1 + 0x504) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x504));
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x4e4));
  while (pvVar5 != (void *)0x0) {
    FUN_0002fc74((undefined4)(param_1 + 0x4dc),(void *)(*(void **)((int)pvVar5 + 0xc)));
    pvVar6 = (void *)(*(void **)((int)pvVar5 + 8));
    operator_delete(pvVar5);
    pvVar5 = (void *)(pvVar6);
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x4cc));
  while (pvVar5 != (void *)0x0) {
    FUN_0002fc74((undefined4)(param_1 + 0x4c4),(void *)(*(void **)((int)pvVar5 + 0xc)));
    pvVar6 = (void *)(*(void **)((int)pvVar5 + 8));
    operator_delete(pvVar5);
    pvVar5 = (void *)(pvVar6);
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x4b4));
  while (pvVar5 != (void *)0x0) {
    FUN_0002fc74((undefined4)(param_1 + 0x4ac),(void *)(*(void **)((int)pvVar5 + 0xc)));
    pvVar6 = (void *)(*(void **)((int)pvVar5 + 8));
    operator_delete(pvVar5);
    pvVar5 = (void *)(pvVar6);
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x49c));
  while (pvVar5 != (void *)0x0) {
    FUN_0002fc74((undefined4)(param_1 + 0x494),(void *)(*(void **)((int)pvVar5 + 0xc)));
    pvVar6 = (void *)(*(void **)((int)pvVar5 + 8));
    operator_delete(pvVar5);
    pvVar5 = (void *)(pvVar6);
  }
  puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x200));
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x204));
  if (puVar7 != puVar2) {
    do {
      pvVar5 = (void *)((void *)*puVar7);
      puVar7 = (undefined4 *)(puVar7 + 3);
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
    } while (puVar2 != puVar7);
    puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x200));
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
  if (*(void **)(param_1 + 500) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 500));
  }
  if (*(void **)(param_1 + 0x1e8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1e8));
  }
  if (*(void **)(param_1 + 0x1dc) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1dc));
  }
  if (*(void **)(param_1 + 0x1d0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1d0));
  }
  puVar2 = (undefined4 *)((undefined4 *)(param_1 + 0x1c8));
  while (puVar2 != (undefined4 *)(param_1 + 0x1b0)) {
    while( true ) {
      puVar2 = (undefined4 *)(puVar2 + -3);
      if ((void *)*puVar2 == (void *)0x0) break;
      operator_delete((void *)*puVar2);
      if (puVar2 == (undefined4 *)(param_1 + 0x1b0)) goto LAB_00032034;
    }
  }
LAB_00032034:
  if (*(void **)(param_1 + 0x1a4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1a4));
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x17c));
  while (pvVar5 != (void *)0x0) {
    FUN_0002f410((undefined4)(param_1 + 0x174),(void *)(*(void **)((int)pvVar5 + 0xc)));
    pvVar6 = (void *)(*(void **)((int)pvVar5 + 8));
    operator_delete(pvVar5);
    pvVar5 = (void *)(pvVar6);
  }
  pvVar6 = (void *)(*(void **)(param_1 + 0x168));
  pvVar5 = (void *)(*(void **)(param_1 + 0x16c));
  if (pvVar6 != pvVar5) {
    do {
      puVar2 = (undefined4 *)((undefined4 *)((int)pvVar6 + 0x18));
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x24));
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
      }
    } while (pvVar5 != pvVar6);
    pvVar5 = (void *)(*(void **)(param_1 + 0x168));
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  if (*(void **)(param_1 + 0x15c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x15c));
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x138));
  while (pvVar5 != (void *)0x0) {
    FUN_000308dc((undefined4)(param_1 + 0x130),(void *)(*(void **)((int)pvVar5 + 0xc)));
    pvVar6 = (void *)(*(void **)((int)pvVar5 + 8));
    operator_delete(pvVar5);
    pvVar5 = (void *)(pvVar6);
  }
  if (*(void **)(param_1 + 0xc0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xc0));
  }
  if (*(void **)(param_1 + 0xb4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xb4));
  }
  if (*(void **)(param_1 + 0xa8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xa8));
  }
  FUN_000307f4((undefined4)(param_1 + 0x90),(void *)(*(void **)(param_1 + 0x98)));
  if (*(void **)(param_1 + 0x84) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x84));
  }
  if (*(void **)(param_1 + 0x78) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x78));
  }
  return param_1;
}

