
void FUN_0014718c(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 *puVar8;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
      local_30 = (void *)(*(void **)((int)param_2 + 0xc));
      do {
        if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
          local_34 = (void *)(*(void **)((int)local_30 + 0xc));
          do {
            if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
              local_38 = (void *)(*(void **)((int)local_34 + 0xc));
              do {
                if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                  local_3c = (void *)(*(void **)((int)local_38 + 0xc));
                  do {
                    pvVar7 = (void *)(*(void **)((int)local_3c + 0xc));
                    while (pvVar7 != (void *)0x0) {
                      pvVar6 = (void *)(*(void **)((int)pvVar7 + 0xc));
                      while (pvVar6 != (void *)0x0) {
                        pvVar5 = (void *)(*(void **)((int)pvVar6 + 0xc));
                        while (pvVar5 != (void *)0x0) {
                          pvVar4 = (void *)(*(void **)((int)pvVar5 + 0xc));
                          while (pvVar4 != (void *)0x0) {
                            FUN_0014718c((undefined4)(param_1),(void *)(*(void **)((int)pvVar4 + 0xc)));
                            puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar4 + 0x14));
                            puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar4 + 0x18));
                            pvVar3 = (void *)(*(void **)((int)pvVar4 + 8));
                            if (puVar2 != puVar8) {
                              do {
                                pvVar1 = (void *)((void *)*puVar2);
                                puVar2 = (undefined4 *)(puVar2 + 3);
                                if (pvVar1 != (void *)0x0) {
                                  operator_delete(pvVar1);
                                }
                              } while (puVar8 != puVar2);
                              puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar4 + 0x14));
                            }
                            if (puVar8 != (undefined4 *)0x0) {
                              operator_delete(puVar8);
                            }
                            operator_delete(pvVar4);
                            pvVar4 = (void *)(pvVar3);
                          }
                          puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar5 + 0x14));
                          puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar5 + 0x18));
                          pvVar4 = (void *)(*(void **)((int)pvVar5 + 8));
                          if (puVar2 != puVar8) {
                            do {
                              pvVar3 = (void *)((void *)*puVar2);
                              puVar2 = (undefined4 *)(puVar2 + 3);
                              if (pvVar3 != (void *)0x0) {
                                operator_delete(pvVar3);
                              }
                            } while (puVar8 != puVar2);
                            puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar5 + 0x14));
                          }
                          if (puVar8 != (undefined4 *)0x0) {
                            operator_delete(puVar8);
                          }
                          operator_delete(pvVar5);
                          pvVar5 = (void *)(pvVar4);
                        }
                        puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar6 + 0x14));
                        puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar6 + 0x18));
                        pvVar5 = (void *)(*(void **)((int)pvVar6 + 8));
                        if (puVar2 != puVar8) {
                          do {
                            pvVar4 = (void *)((void *)*puVar2);
                            puVar2 = (undefined4 *)(puVar2 + 3);
                            if (pvVar4 != (void *)0x0) {
                              operator_delete(pvVar4);
                            }
                          } while (puVar8 != puVar2);
                          puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar6 + 0x14));
                        }
                        if (puVar8 != (undefined4 *)0x0) {
                          operator_delete(puVar8);
                        }
                        operator_delete(pvVar6);
                        pvVar6 = (void *)(pvVar5);
                      }
                      puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar7 + 0x14));
                      puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar7 + 0x18));
                      pvVar6 = (void *)(*(void **)((int)pvVar7 + 8));
                      if (puVar8 != puVar2) {
                        do {
                          pvVar5 = (void *)((void *)*puVar8);
                          puVar8 = (undefined4 *)(puVar8 + 3);
                          if (pvVar5 != (void *)0x0) {
                            operator_delete(pvVar5);
                          }
                        } while (puVar2 != puVar8);
                        puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar7 + 0x14));
                      }
                      if (puVar2 != (undefined4 *)0x0) {
                        operator_delete(puVar2);
                      }
                      operator_delete(pvVar7);
                      pvVar7 = (void *)(pvVar6);
                    }
                    puVar8 = (undefined4 *)(*(undefined4 **)((int)local_3c + 0x14));
                    puVar2 = (undefined4 *)(*(undefined4 **)((int)local_3c + 0x18));
                    pvVar7 = (void *)(*(void **)((int)local_3c + 8));
                    if (puVar8 != puVar2) {
                      do {
                        pvVar6 = (void *)((void *)*puVar8);
                        puVar8 = (undefined4 *)(puVar8 + 3);
                        if (pvVar6 != (void *)0x0) {
                          operator_delete(pvVar6);
                        }
                      } while (puVar2 != puVar8);
                      puVar2 = (undefined4 *)(*(undefined4 **)((int)local_3c + 0x14));
                    }
                    if (puVar2 != (undefined4 *)0x0) {
                      operator_delete(puVar2);
                    }
                    operator_delete(local_3c);
                    local_3c = (void *)(pvVar7);
                  } while (pvVar7 != (void *)0x0);
                }
                puVar8 = (undefined4 *)(*(undefined4 **)((int)local_38 + 0x14));
                puVar2 = (undefined4 *)(*(undefined4 **)((int)local_38 + 0x18));
                pvVar7 = (void *)(*(void **)((int)local_38 + 8));
                if (puVar8 != puVar2) {
                  do {
                    pvVar6 = (void *)((void *)*puVar8);
                    puVar8 = (undefined4 *)(puVar8 + 3);
                    if (pvVar6 != (void *)0x0) {
                      operator_delete(pvVar6);
                    }
                  } while (puVar2 != puVar8);
                  puVar2 = (undefined4 *)(*(undefined4 **)((int)local_38 + 0x14));
                }
                if (puVar2 != (undefined4 *)0x0) {
                  operator_delete(puVar2);
                }
                operator_delete(local_38);
                local_38 = (void *)(pvVar7);
              } while (pvVar7 != (void *)0x0);
            }
            puVar8 = (undefined4 *)(*(undefined4 **)((int)local_34 + 0x14));
            puVar2 = (undefined4 *)(*(undefined4 **)((int)local_34 + 0x18));
            pvVar7 = (void *)(*(void **)((int)local_34 + 8));
            if (puVar8 != puVar2) {
              do {
                pvVar6 = (void *)((void *)*puVar8);
                puVar8 = (undefined4 *)(puVar8 + 3);
                if (pvVar6 != (void *)0x0) {
                  operator_delete(pvVar6);
                }
              } while (puVar2 != puVar8);
              puVar2 = (undefined4 *)(*(undefined4 **)((int)local_34 + 0x14));
            }
            if (puVar2 != (undefined4 *)0x0) {
              operator_delete(puVar2);
            }
            operator_delete(local_34);
            local_34 = (void *)(pvVar7);
          } while (pvVar7 != (void *)0x0);
        }
        puVar8 = (undefined4 *)(*(undefined4 **)((int)local_30 + 0x14));
        puVar2 = (undefined4 *)(*(undefined4 **)((int)local_30 + 0x18));
        pvVar7 = (void *)(*(void **)((int)local_30 + 8));
        if (puVar8 != puVar2) {
          do {
            pvVar6 = (void *)((void *)*puVar8);
            puVar8 = (undefined4 *)(puVar8 + 3);
            if (pvVar6 != (void *)0x0) {
              operator_delete(pvVar6);
            }
          } while (puVar2 != puVar8);
          puVar2 = (undefined4 *)(*(undefined4 **)((int)local_30 + 0x14));
        }
        if (puVar2 != (undefined4 *)0x0) {
          operator_delete(puVar2);
        }
        operator_delete(local_30);
        local_30 = (void *)(pvVar7);
      } while (pvVar7 != (void *)0x0);
    }
    puVar8 = (undefined4 *)(*(undefined4 **)((int)param_2 + 0x14));
    puVar2 = (undefined4 *)(*(undefined4 **)((int)param_2 + 0x18));
    pvVar7 = (void *)(*(void **)((int)param_2 + 8));
    if (puVar8 != puVar2) {
      do {
        pvVar6 = (void *)((void *)*puVar8);
        puVar8 = (undefined4 *)(puVar8 + 3);
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
        }
      } while (puVar2 != puVar8);
      puVar2 = (undefined4 *)(*(undefined4 **)((int)param_2 + 0x14));
    }
    if (puVar2 != (undefined4 *)0x0) {
      operator_delete(puVar2);
    }
    operator_delete(param_2);
    param_2 = (void *)(pvVar7);
  } while (pvVar7 != (void *)0x0);
  return;
}

