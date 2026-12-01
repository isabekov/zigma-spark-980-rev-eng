// rea decompile_all
// name: FUN_0024167c
// address: 0x24167c
// body: available
// range: 0x24167c-0x241ae9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00241aba) */
/* WARNING: Removing unreachable block (ram,0x00241a8e) */
/* WARNING: Removing unreachable block (ram,0x00241a8c) */
/* WARNING: Removing unreachable block (ram,0x00241aa4) */
/* WARNING: Removing unreachable block (ram,0x00241ad2) */
/* WARNING: Removing unreachable block (ram,0x00241702) */
/* WARNING: Removing unreachable block (ram,0x0024177a) */
/* WARNING: Removing unreachable block (ram,0x0024178a) */
/* WARNING: Removing unreachable block (ram,0x00241756) */
/* WARNING: Removing unreachable block (ram,0x0024175c) */
/* WARNING: Removing unreachable block (ram,0x00241762) */
/* WARNING: Removing unreachable block (ram,0x0024176c) */
/* WARNING: Removing unreachable block (ram,0x00241a50) */
/* WARNING: Removing unreachable block (ram,0x00241a60) */
/* WARNING: Removing unreachable block (ram,0x00241ac2) */
/* WARNING: Removing unreachable block (ram,0x00241ada) */
/* WARNING: Removing unreachable block (ram,0x00241ae2) */

void FUN_0024167c(undefined4 param_1,void *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *local_40;
  void *local_3c;
  void *local_38;
  
  if (param_2 != (void *)0x0) {
    do {
      if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
        local_40 = *(void **)((int)param_2 + 0xc);
        do {
          if (*(void **)((int)local_40 + 0xc) != (void *)0x0) {
            local_38 = *(void **)((int)local_40 + 0xc);
            do {
              if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                local_3c = *(void **)((int)local_38 + 0xc);
                do {
                  pvVar11 = *(void **)((int)local_3c + 0xc);
                  while (pvVar11 != (void *)0x0) {
                    if (*(void **)((int)pvVar11 + 0xc) != (void *)0x0) {
                      pvVar10 = *(void **)((int)pvVar11 + 0xc);
                      do {
                        pvVar9 = *(void **)((int)pvVar10 + 0xc);
                        while (pvVar9 != (void *)0x0) {
                          pvVar8 = *(void **)((int)pvVar9 + 0xc);
                          while (pvVar8 != (void *)0x0) {
                            pvVar5 = *(void **)((int)pvVar8 + 0xc);
                            if (pvVar5 == (void *)0x0) {
                              piVar2 = *(int **)((int)pvVar8 + 0x24);
                              pvVar5 = *(void **)((int)pvVar8 + 8);
                            }
                            else {
                              do {
                                FUN_0024167c(param_1,*(undefined4 *)((int)pvVar5 + 0xc));
                                piVar2 = *(int **)((int)pvVar5 + 0x24);
                                pvVar6 = *(void **)((int)pvVar5 + 8);
                                piVar4 = piVar2 + 2;
                                if (piVar2 != (int *)0x0) {
                                  DataMemoryBarrier(0x1b);
                                  do {
                                    ExclusiveAccess(piVar4);
                                    iVar3 = *piVar4;
                                    bVar1 = (bool)hasExclusiveAccess(piVar4);
                                  } while (!bVar1);
                                  *piVar4 = iVar3 + -1;
                                  DataMemoryBarrier(0x1b);
                                  if (iVar3 == 1) {
                                    (**(code **)(*piVar2 + 0xc))();
                                  }
                                }
                                pvVar7 = *(void **)((int)pvVar5 + 0x1c);
                                if (pvVar7 != (void *)0x0) {
                                  FUN_00209d40(pvVar7);
                                  operator_delete(pvVar7);
                                }
                                operator_delete(pvVar5);
                                pvVar5 = pvVar6;
                              } while (pvVar6 != (void *)0x0);
                              piVar2 = *(int **)((int)pvVar8 + 0x24);
                              pvVar5 = *(void **)((int)pvVar8 + 8);
                            }
                            if (piVar2 != (int *)0x0) {
                              piVar4 = piVar2 + 2;
                              DataMemoryBarrier(0x1b);
                              do {
                                ExclusiveAccess(piVar4);
                                iVar3 = *piVar4;
                                bVar1 = (bool)hasExclusiveAccess(piVar4);
                              } while (!bVar1);
                              *piVar4 = iVar3 + -1;
                              DataMemoryBarrier(0x1b);
                              if (iVar3 == 1) {
                                (**(code **)(*piVar2 + 0xc))();
                              }
                            }
                            pvVar6 = *(void **)((int)pvVar8 + 0x1c);
                            if (pvVar6 != (void *)0x0) {
                              FUN_00209d40(pvVar6);
                              operator_delete(pvVar6);
                            }
                            operator_delete(pvVar8);
                            pvVar8 = pvVar5;
                          }
                          piVar2 = *(int **)((int)pvVar9 + 0x24);
                          pvVar8 = *(void **)((int)pvVar9 + 8);
                          if (piVar2 != (int *)0x0) {
                            piVar4 = piVar2 + 2;
                            DataMemoryBarrier(0x1b);
                            do {
                              ExclusiveAccess(piVar4);
                              iVar3 = *piVar4;
                              bVar1 = (bool)hasExclusiveAccess(piVar4);
                            } while (!bVar1);
                            *piVar4 = iVar3 + -1;
                            DataMemoryBarrier(0x1b);
                            if (iVar3 == 1) {
                              (**(code **)(*piVar2 + 0xc))();
                            }
                          }
                          pvVar5 = *(void **)((int)pvVar9 + 0x1c);
                          if (pvVar5 != (void *)0x0) {
                            FUN_00209d40(pvVar5);
                            operator_delete(pvVar5);
                          }
                          operator_delete(pvVar9);
                          pvVar9 = pvVar8;
                        }
                        piVar2 = *(int **)((int)pvVar10 + 0x24);
                        pvVar9 = *(void **)((int)pvVar10 + 8);
                        if (piVar2 != (int *)0x0) {
                          piVar4 = piVar2 + 2;
                          DataMemoryBarrier(0x1b);
                          do {
                            ExclusiveAccess(piVar4);
                            iVar3 = *piVar4;
                            bVar1 = (bool)hasExclusiveAccess(piVar4);
                          } while (!bVar1);
                          *piVar4 = iVar3 + -1;
                          DataMemoryBarrier(0x1b);
                          if (iVar3 == 1) {
                            (**(code **)(*piVar2 + 0xc))();
                          }
                        }
                        pvVar8 = *(void **)((int)pvVar10 + 0x1c);
                        if (pvVar8 != (void *)0x0) {
                          FUN_00209d40(pvVar8);
                          operator_delete(pvVar8);
                        }
                        operator_delete(pvVar10);
                        pvVar10 = pvVar9;
                      } while (pvVar9 != (void *)0x0);
                    }
                    piVar2 = *(int **)((int)pvVar11 + 0x24);
                    pvVar10 = *(void **)((int)pvVar11 + 8);
                    if (piVar2 != (int *)0x0) {
                      piVar4 = piVar2 + 2;
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(piVar4);
                        iVar3 = *piVar4;
                        bVar1 = (bool)hasExclusiveAccess(piVar4);
                      } while (!bVar1);
                      *piVar4 = iVar3 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar3 == 1) {
                        (**(code **)(*piVar2 + 0xc))();
                      }
                    }
                    pvVar9 = *(void **)((int)pvVar11 + 0x1c);
                    if (pvVar9 != (void *)0x0) {
                      FUN_00209d40(pvVar9);
                      operator_delete(pvVar9);
                    }
                    operator_delete(pvVar11);
                    pvVar11 = pvVar10;
                  }
                  piVar2 = *(int **)((int)local_3c + 0x24);
                  pvVar11 = *(void **)((int)local_3c + 8);
                  if (piVar2 != (int *)0x0) {
                    piVar4 = piVar2 + 2;
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(piVar4);
                      iVar3 = *piVar4;
                      bVar1 = (bool)hasExclusiveAccess(piVar4);
                    } while (!bVar1);
                    *piVar4 = iVar3 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar3 == 1) {
                      (**(code **)(*piVar2 + 0xc))();
                    }
                  }
                  pvVar10 = *(void **)((int)local_3c + 0x1c);
                  if (pvVar10 != (void *)0x0) {
                    FUN_00209d40(pvVar10);
                    operator_delete(pvVar10);
                  }
                  operator_delete(local_3c);
                  local_3c = pvVar11;
                } while (pvVar11 != (void *)0x0);
              }
              piVar2 = *(int **)((int)local_38 + 0x24);
              pvVar11 = *(void **)((int)local_38 + 8);
              if (piVar2 != (int *)0x0) {
                piVar4 = piVar2 + 2;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar4);
                  iVar3 = *piVar4;
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = iVar3 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar3 == 1) {
                  (**(code **)(*piVar2 + 0xc))();
                }
              }
              pvVar10 = *(void **)((int)local_38 + 0x1c);
              if (pvVar10 != (void *)0x0) {
                FUN_00209d40(pvVar10);
                operator_delete(pvVar10);
              }
              operator_delete(local_38);
              local_38 = pvVar11;
            } while (pvVar11 != (void *)0x0);
          }
          piVar2 = *(int **)((int)local_40 + 0x24);
          pvVar11 = *(void **)((int)local_40 + 8);
          if (piVar2 != (int *)0x0) {
            piVar4 = piVar2 + 2;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              iVar3 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*piVar2 + 0xc))();
            }
          }
          pvVar10 = *(void **)((int)local_40 + 0x1c);
          if (pvVar10 != (void *)0x0) {
            FUN_00209d40(pvVar10);
            operator_delete(pvVar10);
          }
          operator_delete(local_40);
          local_40 = pvVar11;
        } while (pvVar11 != (void *)0x0);
      }
      piVar2 = *(int **)((int)param_2 + 0x24);
      pvVar11 = *(void **)((int)param_2 + 8);
      if (piVar2 != (int *)0x0) {
        piVar4 = piVar2 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      pvVar10 = *(void **)((int)param_2 + 0x1c);
      if (pvVar10 != (void *)0x0) {
        FUN_00209d40(pvVar10);
        operator_delete(pvVar10);
      }
      operator_delete(param_2);
      param_2 = pvVar11;
    } while (pvVar11 != (void *)0x0);
  }
  return;
}

