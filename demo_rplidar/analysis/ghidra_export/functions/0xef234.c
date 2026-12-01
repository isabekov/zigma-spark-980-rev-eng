
void FUN_000ef234(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *local_34;
  void *local_30;
  void *local_2c;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
      local_2c = (void *)(*(void **)((int)param_2 + 0xc));
      do {
        if (*(void **)((int)local_2c + 0xc) != (void *)0x0) {
          local_34 = (void *)(*(void **)((int)local_2c + 0xc));
          do {
            if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
              local_30 = (void *)(*(void **)((int)local_34 + 0xc));
              do {
                pvVar6 = (void *)(*(void **)((int)local_30 + 0xc));
                while (pvVar6 != (void *)0x0) {
                  pvVar5 = (void *)(*(void **)((int)pvVar6 + 0xc));
                  while (pvVar5 != (void *)0x0) {
                    pvVar4 = (void *)(*(void **)((int)pvVar5 + 0xc));
                    while (pvVar4 != (void *)0x0) {
                      pvVar3 = (void *)(*(void **)((int)pvVar4 + 0xc));
                      while (pvVar3 != (void *)0x0) {
                        pvVar2 = (void *)(*(void **)((int)pvVar3 + 0xc));
                        while (pvVar2 != (void *)0x0) {
                          FUN_000ef234((undefined4)(param_1),(void *)(*(void **)((int)pvVar2 + 0xc)));
                          pvVar1 = (void *)(*(void **)((int)pvVar2 + 8));
                          if (*(void **)((int)pvVar2 + 0x28) != (void *)((int)pvVar2 + 0x30)) {
                            operator_delete(*(void **)((int)pvVar2 + 0x28));
                          }
                          if (*(void **)((int)pvVar2 + 0x10) != (void *)((int)pvVar2 + 0x18)) {
                            operator_delete(*(void **)((int)pvVar2 + 0x10));
                          }
                          operator_delete(pvVar2);
                          pvVar2 = (void *)(pvVar1);
                        }
                        pvVar2 = (void *)(*(void **)((int)pvVar3 + 8));
                        if (*(void **)((int)pvVar3 + 0x28) != (void *)((int)pvVar3 + 0x30)) {
                          operator_delete(*(void **)((int)pvVar3 + 0x28));
                        }
                        if (*(void **)((int)pvVar3 + 0x10) != (void *)((int)pvVar3 + 0x18)) {
                          operator_delete(*(void **)((int)pvVar3 + 0x10));
                        }
                        operator_delete(pvVar3);
                        pvVar3 = (void *)(pvVar2);
                      }
                      pvVar3 = (void *)(*(void **)((int)pvVar4 + 8));
                      if (*(void **)((int)pvVar4 + 0x28) != (void *)((int)pvVar4 + 0x30)) {
                        operator_delete(*(void **)((int)pvVar4 + 0x28));
                      }
                      if (*(void **)((int)pvVar4 + 0x10) != (void *)((int)pvVar4 + 0x18)) {
                        operator_delete(*(void **)((int)pvVar4 + 0x10));
                      }
                      operator_delete(pvVar4);
                      pvVar4 = (void *)(pvVar3);
                    }
                    pvVar4 = (void *)(*(void **)((int)pvVar5 + 8));
                    if (*(void **)((int)pvVar5 + 0x28) != (void *)((int)pvVar5 + 0x30)) {
                      operator_delete(*(void **)((int)pvVar5 + 0x28));
                    }
                    if (*(void **)((int)pvVar5 + 0x10) != (void *)((int)pvVar5 + 0x18)) {
                      operator_delete(*(void **)((int)pvVar5 + 0x10));
                    }
                    operator_delete(pvVar5);
                    pvVar5 = (void *)(pvVar4);
                  }
                  pvVar5 = (void *)(*(void **)((int)pvVar6 + 8));
                  if (*(void **)((int)pvVar6 + 0x28) != (void *)((int)pvVar6 + 0x30)) {
                    operator_delete(*(void **)((int)pvVar6 + 0x28));
                  }
                  if (*(void **)((int)pvVar6 + 0x10) != (void *)((int)pvVar6 + 0x18)) {
                    operator_delete(*(void **)((int)pvVar6 + 0x10));
                  }
                  operator_delete(pvVar6);
                  pvVar6 = (void *)(pvVar5);
                }
                pvVar6 = (void *)(*(void **)((int)local_30 + 8));
                if (*(void **)((int)local_30 + 0x28) != (void *)((int)local_30 + 0x30)) {
                  operator_delete(*(void **)((int)local_30 + 0x28));
                }
                if (*(void **)((int)local_30 + 0x10) != (void *)((int)local_30 + 0x18)) {
                  operator_delete(*(void **)((int)local_30 + 0x10));
                }
                operator_delete(local_30);
                local_30 = (void *)(pvVar6);
              } while (pvVar6 != (void *)0x0);
            }
            pvVar6 = (void *)(*(void **)((int)local_34 + 8));
            if (*(void **)((int)local_34 + 0x28) != (void *)((int)local_34 + 0x30)) {
              operator_delete(*(void **)((int)local_34 + 0x28));
            }
            if (*(void **)((int)local_34 + 0x10) != (void *)((int)local_34 + 0x18)) {
              operator_delete(*(void **)((int)local_34 + 0x10));
            }
            operator_delete(local_34);
            local_34 = (void *)(pvVar6);
          } while (pvVar6 != (void *)0x0);
        }
        pvVar6 = (void *)(*(void **)((int)local_2c + 8));
        if (*(void **)((int)local_2c + 0x28) != (void *)((int)local_2c + 0x30)) {
          operator_delete(*(void **)((int)local_2c + 0x28));
        }
        if (*(void **)((int)local_2c + 0x10) != (void *)((int)local_2c + 0x18)) {
          operator_delete(*(void **)((int)local_2c + 0x10));
        }
        operator_delete(local_2c);
        local_2c = (void *)(pvVar6);
      } while (pvVar6 != (void *)0x0);
    }
    pvVar6 = (void *)(*(void **)((int)param_2 + 8));
    if (*(void **)((int)param_2 + 0x28) != (void *)((int)param_2 + 0x30)) {
      operator_delete(*(void **)((int)param_2 + 0x28));
    }
    if (*(void **)((int)param_2 + 0x10) != (void *)((int)param_2 + 0x18)) {
      operator_delete(*(void **)((int)param_2 + 0x10));
    }
    operator_delete(param_2);
    param_2 = (void *)(pvVar6);
  } while (pvVar6 != (void *)0x0);
  return;
}

