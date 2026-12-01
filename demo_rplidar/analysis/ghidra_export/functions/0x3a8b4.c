
void FUN_0003a8b4(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  
  if (param_2 != (void *)0x0) {
    do {
      if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
        local_34 = (void *)(*(void **)((int)param_2 + 0xc));
        do {
          if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
            local_38 = (void *)(*(void **)((int)local_34 + 0xc));
            do {
              if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                local_3c = (void *)(*(void **)((int)local_38 + 0xc));
                do {
                  if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
                    local_40 = (void *)(*(void **)((int)local_3c + 0xc));
                    do {
                      pvVar1 = (void *)(*(void **)((int)local_40 + 0xc));
                      while (pvVar1 != (void *)0x0) {
                        pvVar4 = (void *)(*(void **)((int)pvVar1 + 0xc));
                        while (pvVar4 != (void *)0x0) {
                          pvVar3 = (void *)(*(void **)((int)pvVar4 + 0xc));
                          while (pvVar3 != (void *)0x0) {
                            pvVar7 = (void *)(*(void **)((int)pvVar3 + 0xc));
                            while (pvVar7 != (void *)0x0) {
                              FUN_0003a8b4((undefined4)(param_1),(void *)(*(void **)((int)pvVar7 + 0xc)));
                              pvVar2 = (void *)(*(void **)((int)pvVar7 + 8));
                              pvVar5 = (void *)(*(void **)((int)pvVar7 + 0x20));
                              while (pvVar5 != (void *)0x0) {
                                FUN_0003a7cc((undefined4)((int)pvVar7 + 0x18),(void *)(*(void **)((int)pvVar5 + 0xc)));
                                pvVar6 = (void *)(*(void **)((int)pvVar5 + 8));
                                operator_delete(pvVar5);
                                pvVar5 = (void *)(pvVar6);
                              }
                              operator_delete(pvVar7);
                              pvVar7 = (void *)(pvVar2);
                            }
                            pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
                            pvVar7 = (void *)(*(void **)((int)pvVar3 + 0x20));
                            while (pvVar7 != (void *)0x0) {
                              FUN_0003a7cc((undefined4)((int)pvVar3 + 0x18),(void *)(*(void **)((int)pvVar7 + 0xc)));
                              pvVar2 = (void *)(*(void **)((int)pvVar7 + 8));
                              operator_delete(pvVar7);
                              pvVar7 = (void *)(pvVar2);
                            }
                            operator_delete(pvVar3);
                            pvVar3 = (void *)(pvVar5);
                          }
                          pvVar7 = (void *)(*(void **)((int)pvVar4 + 8));
                          pvVar3 = (void *)(*(void **)((int)pvVar4 + 0x20));
                          while (pvVar3 != (void *)0x0) {
                            FUN_0003a7cc((undefined4)((int)pvVar4 + 0x18),(void *)(*(void **)((int)pvVar3 + 0xc)));
                            pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
                            operator_delete(pvVar3);
                            pvVar3 = (void *)(pvVar5);
                          }
                          operator_delete(pvVar4);
                          pvVar4 = (void *)(pvVar7);
                        }
                        pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
                        pvVar4 = (void *)(*(void **)((int)pvVar1 + 0x20));
                        while (pvVar4 != (void *)0x0) {
                          FUN_0003a7cc((undefined4)((int)pvVar1 + 0x18),(void *)(*(void **)((int)pvVar4 + 0xc)));
                          pvVar7 = (void *)(*(void **)((int)pvVar4 + 8));
                          operator_delete(pvVar4);
                          pvVar4 = (void *)(pvVar7);
                        }
                        operator_delete(pvVar1);
                        pvVar1 = (void *)(pvVar3);
                      }
                      pvVar4 = (void *)(*(void **)((int)local_40 + 8));
                      pvVar1 = (void *)(*(void **)((int)local_40 + 0x20));
                      while (pvVar1 != (void *)0x0) {
                        FUN_0003a7cc((undefined4)((int)local_40 + 0x18),(void *)(*(void **)((int)pvVar1 + 0xc)));
                        pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
                        operator_delete(pvVar1);
                        pvVar1 = (void *)(pvVar3);
                      }
                      operator_delete(local_40);
                      local_40 = (void *)(pvVar4);
                    } while (pvVar4 != (void *)0x0);
                  }
                  pvVar4 = (void *)(*(void **)((int)local_3c + 8));
                  pvVar1 = (void *)(*(void **)((int)local_3c + 0x20));
                  while (pvVar1 != (void *)0x0) {
                    FUN_0003a7cc((undefined4)((int)local_3c + 0x18),(void *)(*(void **)((int)pvVar1 + 0xc)));
                    pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
                    operator_delete(pvVar1);
                    pvVar1 = (void *)(pvVar3);
                  }
                  operator_delete(local_3c);
                  local_3c = (void *)(pvVar4);
                } while (pvVar4 != (void *)0x0);
              }
              pvVar4 = (void *)(*(void **)((int)local_38 + 8));
              pvVar1 = (void *)(*(void **)((int)local_38 + 0x20));
              while (pvVar1 != (void *)0x0) {
                FUN_0003a7cc((undefined4)((int)local_38 + 0x18),(void *)(*(void **)((int)pvVar1 + 0xc)));
                pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
                operator_delete(pvVar1);
                pvVar1 = (void *)(pvVar3);
              }
              operator_delete(local_38);
              local_38 = (void *)(pvVar4);
            } while (pvVar4 != (void *)0x0);
          }
          pvVar4 = (void *)(*(void **)((int)local_34 + 8));
          pvVar1 = (void *)(*(void **)((int)local_34 + 0x20));
          while (pvVar1 != (void *)0x0) {
            FUN_0003a7cc((undefined4)((int)local_34 + 0x18),(void *)(*(void **)((int)pvVar1 + 0xc)));
            pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
            operator_delete(pvVar1);
            pvVar1 = (void *)(pvVar3);
          }
          operator_delete(local_34);
          local_34 = (void *)(pvVar4);
        } while (pvVar4 != (void *)0x0);
      }
      pvVar4 = (void *)(*(void **)((int)param_2 + 8));
      pvVar1 = (void *)(*(void **)((int)param_2 + 0x20));
      while (pvVar1 != (void *)0x0) {
        FUN_0003a7cc((undefined4)((int)param_2 + 0x18),(void *)(*(void **)((int)pvVar1 + 0xc)));
        pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
        operator_delete(pvVar1);
        pvVar1 = (void *)(pvVar3);
      }
      operator_delete(param_2);
      param_2 = (void *)(pvVar4);
    } while (pvVar4 != (void *)0x0);
  }
  return;
}

