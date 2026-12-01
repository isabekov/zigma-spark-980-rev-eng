
/* WARNING: Removing unreachable block (ram,0x0003c41a) */
/* WARNING: Removing unreachable block (ram,0x0003c428) */
/* WARNING: Removing unreachable block (ram,0x0003c3ca) */
/* WARNING: Removing unreachable block (ram,0x0003c3d8) */
/* WARNING: Removing unreachable block (ram,0x0003c32a) */
/* WARNING: Removing unreachable block (ram,0x0003c338) */
/* WARNING: Removing unreachable block (ram,0x0003bf54) */
/* WARNING: Removing unreachable block (ram,0x0003bf60) */
/* WARNING: Removing unreachable block (ram,0x0003c200) */
/* WARNING: Removing unreachable block (ram,0x0003c20e) */
/* WARNING: Removing unreachable block (ram,0x0003c2da) */
/* WARNING: Removing unreachable block (ram,0x0003c2e8) */
/* WARNING: Removing unreachable block (ram,0x0003c1b0) */
/* WARNING: Removing unreachable block (ram,0x0003c1be) */
/* WARNING: Removing unreachable block (ram,0x0003c250) */
/* WARNING: Removing unreachable block (ram,0x0003c25e) */
/* WARNING: Removing unreachable block (ram,0x0003c37a) */
/* WARNING: Removing unreachable block (ram,0x0003c388) */

void FUN_0003be9c(undefined4 param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  
  if (param_2 != (void *)0x0) {
    do {
      if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
        local_3c = (void *)(*(void **)((int)param_2 + 0xc));
        do {
          if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
            local_38 = (void *)(*(void **)((int)local_3c + 0xc));
            do {
              if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                local_30 = (void *)(*(void **)((int)local_38 + 0xc));
                do {
                  if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
                    local_34 = (void *)(*(void **)((int)local_30 + 0xc));
                    do {
                      pvVar9 = (void *)(*(void **)((int)local_34 + 0xc));
                      while (pvVar9 != (void *)0x0) {
                        pvVar8 = (void *)(*(void **)((int)pvVar9 + 0xc));
                        while (pvVar8 != (void *)0x0) {
                          pvVar7 = (void *)(*(void **)((int)pvVar8 + 0xc));
                          while (pvVar7 != (void *)0x0) {
                            pvVar4 = (void *)(*(void **)((int)pvVar7 + 0xc));
joined_r0x0003bf0c:
                            pvVar5 = (void *)(pvVar4);
                            if (pvVar4 != (void *)0x0) {
                              do {
                                FUN_0003be9c((undefined4)(param_1),(void *)(*(void **)((int)pvVar5 + 0xc)));
                                piVar6 = (int *)(*(int **)((int)pvVar5 + 0x24));
                                pvVar4 = (void *)(*(void **)((int)pvVar5 + 8));
                                if (piVar6 != (int *)0x0) {
                                  piVar3 = (int *)(piVar6 + 1);
                                  DataMemoryBarrier(0x1b);
                                  do {
                                    ExclusiveAccess(piVar3);
                                    iVar2 = *piVar3;
                                    bVar1 = (bool)hasExclusiveAccess(piVar3);
                                  } while (!bVar1);
                                  *piVar3 = iVar2 + -1;
                                  DataMemoryBarrier(0x1b);
                                  if (iVar2 == 1) {
                                    (**(code **)(*piVar6 + 8))(piVar6);
                                    DataMemoryBarrier(0x1b);
                                    piVar3 = (int *)(piVar6 + 2);
                                    do {
                                      ExclusiveAccess(piVar3);
                                      iVar2 = *piVar3;
                                      bVar1 = (bool)hasExclusiveAccess(piVar3);
                                    } while (!bVar1);
                                    *piVar3 = iVar2 + -1;
                                    DataMemoryBarrier(0x1b);
                                    if (iVar2 == 1) goto code_r0x0003bf72;
                                  }
                                }
                                operator_delete(pvVar5);
                                pvVar5 = (void *)(pvVar4);
                                if (pvVar4 == (void *)0x0) break;
                              } while( true );
                            }
                            piVar6 = (int *)(*(int **)((int)pvVar7 + 0x24));
                            pvVar4 = (void *)(*(void **)((int)pvVar7 + 8));
                            if (piVar6 != (int *)0x0) {
                              piVar3 = (int *)(piVar6 + 1);
                              DataMemoryBarrier(0x1b);
                              do {
                                ExclusiveAccess(piVar3);
                                iVar2 = *piVar3;
                                bVar1 = (bool)hasExclusiveAccess(piVar3);
                              } while (!bVar1);
                              *piVar3 = iVar2 + -1;
                              DataMemoryBarrier(0x1b);
                              if (iVar2 == 1) {
                                (**(code **)(*piVar6 + 8))(piVar6);
                                DataMemoryBarrier(0x1b);
                                piVar3 = (int *)(piVar6 + 2);
                                do {
                                  ExclusiveAccess(piVar3);
                                  iVar2 = *piVar3;
                                  bVar1 = (bool)hasExclusiveAccess(piVar3);
                                } while (!bVar1);
                                *piVar3 = iVar2 + -1;
                                DataMemoryBarrier(0x1b);
                                if (iVar2 == 1) {
                                  (**(code **)(*piVar6 + 0xc))(piVar6);
                                }
                              }
                            }
                            operator_delete(pvVar7);
                            pvVar7 = (void *)(pvVar4);
                          }
                          piVar6 = (int *)(*(int **)((int)pvVar8 + 0x24));
                          pvVar7 = (void *)(*(void **)((int)pvVar8 + 8));
                          if (piVar6 != (int *)0x0) {
                            piVar3 = (int *)(piVar6 + 1);
                            DataMemoryBarrier(0x1b);
                            do {
                              ExclusiveAccess(piVar3);
                              iVar2 = *piVar3;
                              bVar1 = (bool)hasExclusiveAccess(piVar3);
                            } while (!bVar1);
                            *piVar3 = iVar2 + -1;
                            DataMemoryBarrier(0x1b);
                            if (iVar2 == 1) {
                              (**(code **)(*piVar6 + 8))(piVar6);
                              DataMemoryBarrier(0x1b);
                              piVar3 = (int *)(piVar6 + 2);
                              do {
                                ExclusiveAccess(piVar3);
                                iVar2 = *piVar3;
                                bVar1 = (bool)hasExclusiveAccess(piVar3);
                              } while (!bVar1);
                              *piVar3 = iVar2 + -1;
                              DataMemoryBarrier(0x1b);
                              if (iVar2 == 1) {
                                (**(code **)(*piVar6 + 0xc))(piVar6);
                              }
                            }
                          }
                          operator_delete(pvVar8);
                          pvVar8 = (void *)(pvVar7);
                        }
                        piVar6 = (int *)(*(int **)((int)pvVar9 + 0x24));
                        pvVar8 = (void *)(*(void **)((int)pvVar9 + 8));
                        if (piVar6 != (int *)0x0) {
                          piVar3 = (int *)(piVar6 + 1);
                          DataMemoryBarrier(0x1b);
                          do {
                            ExclusiveAccess(piVar3);
                            iVar2 = *piVar3;
                            bVar1 = (bool)hasExclusiveAccess(piVar3);
                          } while (!bVar1);
                          *piVar3 = iVar2 + -1;
                          DataMemoryBarrier(0x1b);
                          if (iVar2 == 1) {
                            (**(code **)(*piVar6 + 8))(piVar6);
                            DataMemoryBarrier(0x1b);
                            piVar3 = (int *)(piVar6 + 2);
                            do {
                              ExclusiveAccess(piVar3);
                              iVar2 = *piVar3;
                              bVar1 = (bool)hasExclusiveAccess(piVar3);
                            } while (!bVar1);
                            *piVar3 = iVar2 + -1;
                            DataMemoryBarrier(0x1b);
                            if (iVar2 == 1) {
                              (**(code **)(*piVar6 + 0xc))(piVar6);
                            }
                          }
                        }
                        operator_delete(pvVar9);
                        pvVar9 = (void *)(pvVar8);
                      }
                      piVar6 = (int *)(*(int **)((int)local_34 + 0x24));
                      pvVar9 = (void *)(*(void **)((int)local_34 + 8));
                      if (piVar6 != (int *)0x0) {
                        piVar3 = (int *)(piVar6 + 1);
                        DataMemoryBarrier(0x1b);
                        do {
                          ExclusiveAccess(piVar3);
                          iVar2 = *piVar3;
                          bVar1 = (bool)hasExclusiveAccess(piVar3);
                        } while (!bVar1);
                        *piVar3 = iVar2 + -1;
                        DataMemoryBarrier(0x1b);
                        if (iVar2 == 1) {
                          (**(code **)(*piVar6 + 8))(piVar6);
                          DataMemoryBarrier(0x1b);
                          piVar3 = (int *)(piVar6 + 2);
                          do {
                            ExclusiveAccess(piVar3);
                            iVar2 = *piVar3;
                            bVar1 = (bool)hasExclusiveAccess(piVar3);
                          } while (!bVar1);
                          *piVar3 = iVar2 + -1;
                          DataMemoryBarrier(0x1b);
                          if (iVar2 == 1) {
                            (**(code **)(*piVar6 + 0xc))(piVar6);
                          }
                        }
                      }
                      operator_delete(local_34);
                      local_34 = (void *)(pvVar9);
                    } while (pvVar9 != (void *)0x0);
                  }
                  piVar6 = (int *)(*(int **)((int)local_30 + 0x24));
                  pvVar9 = (void *)(*(void **)((int)local_30 + 8));
                  if (piVar6 != (int *)0x0) {
                    piVar3 = (int *)(piVar6 + 1);
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(piVar3);
                      iVar2 = *piVar3;
                      bVar1 = (bool)hasExclusiveAccess(piVar3);
                    } while (!bVar1);
                    *piVar3 = iVar2 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar2 == 1) {
                      (**(code **)(*piVar6 + 8))(piVar6);
                      DataMemoryBarrier(0x1b);
                      piVar3 = (int *)(piVar6 + 2);
                      do {
                        ExclusiveAccess(piVar3);
                        iVar2 = *piVar3;
                        bVar1 = (bool)hasExclusiveAccess(piVar3);
                      } while (!bVar1);
                      *piVar3 = iVar2 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar2 == 1) {
                        (**(code **)(*piVar6 + 0xc))(piVar6);
                      }
                    }
                  }
                  operator_delete(local_30);
                  local_30 = (void *)(pvVar9);
                } while (pvVar9 != (void *)0x0);
              }
              piVar6 = (int *)(*(int **)((int)local_38 + 0x24));
              pvVar9 = (void *)(*(void **)((int)local_38 + 8));
              if (piVar6 != (int *)0x0) {
                piVar3 = (int *)(piVar6 + 1);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar3);
                  iVar2 = *piVar3;
                  bVar1 = (bool)hasExclusiveAccess(piVar3);
                } while (!bVar1);
                *piVar3 = iVar2 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar2 == 1) {
                  (**(code **)(*piVar6 + 8))(piVar6);
                  DataMemoryBarrier(0x1b);
                  piVar3 = (int *)(piVar6 + 2);
                  do {
                    ExclusiveAccess(piVar3);
                    iVar2 = *piVar3;
                    bVar1 = (bool)hasExclusiveAccess(piVar3);
                  } while (!bVar1);
                  *piVar3 = iVar2 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar2 == 1) {
                    (**(code **)(*piVar6 + 0xc))(piVar6);
                  }
                }
              }
              operator_delete(local_38);
              local_38 = (void *)(pvVar9);
            } while (pvVar9 != (void *)0x0);
          }
          piVar6 = (int *)(*(int **)((int)local_3c + 0x24));
          pvVar9 = (void *)(*(void **)((int)local_3c + 8));
          if (piVar6 != (int *)0x0) {
            piVar3 = (int *)(piVar6 + 1);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar3);
              iVar2 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar6 + 8))(piVar6);
              DataMemoryBarrier(0x1b);
              piVar3 = (int *)(piVar6 + 2);
              do {
                ExclusiveAccess(piVar3);
                iVar2 = *piVar3;
                bVar1 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar1);
              *piVar3 = iVar2 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar2 == 1) {
                (**(code **)(*piVar6 + 0xc))(piVar6);
              }
            }
          }
          operator_delete(local_3c);
          local_3c = (void *)(pvVar9);
        } while (pvVar9 != (void *)0x0);
      }
      piVar6 = (int *)(*(int **)((int)param_2 + 0x24));
      pvVar9 = (void *)(*(void **)((int)param_2 + 8));
      if (piVar6 != (int *)0x0) {
        piVar3 = (int *)(piVar6 + 1);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar6 + 8))(piVar6);
          DataMemoryBarrier(0x1b);
          piVar3 = (int *)(piVar6 + 2);
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar6 + 0xc))(piVar6);
          }
        }
      }
      operator_delete(param_2);
      param_2 = (void *)(pvVar9);
    } while (pvVar9 != (void *)0x0);
  }
  return;
code_r0x0003bf72:
  (**(code **)(*piVar6 + 0xc))(piVar6);
  operator_delete(pvVar5);
  goto joined_r0x0003bf0c;
}

