
undefined4 * FUN_0004dfb4(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *local_48;
  int local_44;
  int local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  
  local_34 = (void *)((void *)param_1[7]);
  local_3c = (void *)((void *)param_1[6]);
  if (local_3c != local_34) {
    local_40 = (int)local_3c + 0x70;
    do {
      local_30 = (void *)(*(void **)(local_40 + -0x54));
      local_38 = (void *)(*(void **)(local_40 + -0x58));
      HintPreloadData(local_40);
      HintPreloadData((int)local_3c + 0x74);
      if (local_38 != local_30) {
        local_44 = (int)local_38 + 0x70;
        do {
          local_48 = (void *)(*(void **)(local_44 + -0x54));
          pvVar8 = (void *)(*(void **)(local_44 + -0x58));
          HintPreloadData(local_44);
          HintPreloadData((int)local_38 + 0x74);
          if (pvVar8 != local_48) {
            pvVar7 = (void *)((void *)((int)pvVar8 + 8));
            do {
              pvVar6 = (void *)(*(void **)((int)pvVar7 + 0x10));
              pvVar9 = (void *)(*(void **)((int)pvVar7 + 0x14));
              if (pvVar6 != pvVar9) {
                pvVar4 = (void *)((void *)((int)pvVar6 + 8));
                do {
                  pvVar2 = (void *)(*(void **)((int)pvVar4 + 0x10));
                  pvVar5 = (void *)(*(void **)((int)pvVar4 + 0x14));
                  if (pvVar2 != pvVar5) {
                    piVar3 = (int *)((int *)((int)pvVar2 + 0x18));
                    do {
                      FUN_0004cb78((int *)(piVar3));
                      pvVar1 = (void *)((void *)((int)pvVar2 + 8));
                      pvVar2 = (void *)((void *)((int)pvVar2 + 0x2c));
                      if ((void *)piVar3[-6] != pvVar1) {
                        operator_delete((void *)piVar3[-6]);
                      }
                      piVar3 = (int *)(piVar3 + 0xb);
                    } while (pvVar5 != pvVar2);
                    pvVar5 = (void *)(*(void **)((int)pvVar4 + 0x10));
                  }
                  if (pvVar5 != (void *)0x0) {
                    operator_delete(pvVar5);
                  }
                  if (pvVar4 != *(void **)((int)pvVar4 + -8)) {
                    operator_delete(*(void **)((int)pvVar4 + -8));
                  }
                  pvVar6 = (void *)((void *)((int)pvVar6 + 0x2c));
                  pvVar4 = (void *)((void *)((int)pvVar4 + 0x2c));
                } while (pvVar9 != pvVar6);
                pvVar9 = (void *)(*(void **)((int)pvVar7 + 0x10));
              }
              if (pvVar9 != (void *)0x0) {
                operator_delete(pvVar9);
              }
              if (*(void **)((int)pvVar7 + -8) != pvVar7) {
                operator_delete(*(void **)((int)pvVar7 + -8));
              }
              pvVar8 = (void *)((void *)((int)pvVar8 + 0x2c));
              pvVar7 = (void *)((void *)((int)pvVar7 + 0x2c));
            } while (local_48 != pvVar8);
            local_48 = (void *)(*(void **)(local_44 + -0x58));
          }
          if (local_48 != (void *)0x0) {
            operator_delete(local_48);
          }
          if (*(void **)(local_44 + -0x70) != (void *)((int)local_38 + 8)) {
            operator_delete(*(void **)(local_44 + -0x70));
          }
          local_44 = local_44 + 0x2c;
          local_38 = (void *)((void *)((int)local_38 + 0x2c));
        } while (local_30 != local_38);
        local_30 = (void *)(*(void **)(local_40 + -0x58));
      }
      if (local_30 != (void *)0x0) {
        operator_delete(local_30);
      }
      if (*(void **)(local_40 + -0x70) != (void *)((int)local_3c + 8)) {
        operator_delete(*(void **)(local_40 + -0x70));
      }
      local_40 = local_40 + 0x2c;
      local_3c = (void *)((void *)((int)local_3c + 0x2c));
    } while (local_34 != local_3c);
    local_34 = (void *)((void *)param_1[6]);
  }
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if ((undefined4 *)*param_1 != param_1 + 2) {
    operator_delete((undefined4 *)*param_1);
  }
  return (undefined4 *)(param_1);
}

