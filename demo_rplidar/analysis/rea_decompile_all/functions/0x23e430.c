// rea decompile_all
// name: FUN_0023e430
// address: 0x23e430
// body: available
// range: 0x23e430-0x23eb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023e430(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *pvVar9;
  bool bVar10;
  bool bVar11;
  void *local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  
  while (param_2 != (void *)0x0) {
    if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
      local_30 = *(void **)((int)param_2 + 0xc);
      do {
        if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
          local_34 = *(void **)((int)local_30 + 0xc);
          do {
            if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
              local_38 = *(void **)((int)local_34 + 0xc);
              do {
                if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                  local_44 = *(void **)((int)local_38 + 0xc);
                  do {
                    if (*(void **)((int)local_44 + 0xc) != (void *)0x0) {
                      local_3c = *(void **)((int)local_44 + 0xc);
                      do {
                        if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
                          local_40 = *(void **)((int)local_3c + 0xc);
                          do {
                            pvVar3 = *(void **)((int)local_40 + 0xc);
                            while (pvVar3 != (void *)0x0) {
                              pvVar2 = *(void **)((int)pvVar3 + 0xc);
                              while (pvVar2 != (void *)0x0) {
                                FUN_0023e430(param_1,*(undefined4 *)((int)pvVar2 + 0xc));
                                pvVar1 = *(void **)((int)pvVar2 + 0x28);
                                pvVar9 = *(void **)((int)pvVar2 + 8);
                                if (pvVar1 != (void *)0x0) {
                                  puVar4 = *(undefined4 **)((int)pvVar2 + 0x3c);
                                  puVar6 = (undefined4 *)(*(int *)((int)pvVar2 + 0x4c) + 4);
                                  if (puVar4 < puVar6) {
                                    puVar8 = (undefined4 *)(*(int *)((int)pvVar2 + 0x4c) + -0x18);
                                    puVar7 = puVar4 + 1;
                                    if (&DAT_0000001c <= puVar6 && puVar4 + 1 < puVar8) {
                                      do {
                                        puVar5 = puVar4 + 8;
                                        HintPreloadData(puVar4 + 0xe);
                                        operator_delete((void *)*puVar4);
                                        operator_delete((void *)puVar4[1]);
                                        operator_delete((void *)puVar4[2]);
                                        operator_delete((void *)puVar4[3]);
                                        operator_delete((void *)puVar4[4]);
                                        operator_delete((void *)puVar4[5]);
                                        operator_delete((void *)puVar4[6]);
                                        operator_delete((void *)puVar4[7]);
                                        puVar7 = puVar4 + 9;
                                        puVar4 = puVar5;
                                      } while (puVar7 < puVar8);
                                    }
                                    do {
                                      operator_delete((void *)*puVar4);
                                      bVar10 = puVar7 < puVar6;
                                      puVar4 = puVar7;
                                      puVar7 = puVar7 + 1;
                                    } while (bVar10);
                                    pvVar1 = *(void **)((int)pvVar2 + 0x28);
                                  }
                                  operator_delete(pvVar1);
                                }
                                if (*(void **)((int)pvVar2 + 0x10) != (void *)((int)pvVar2 + 0x18))
                                {
                                  operator_delete(*(void **)((int)pvVar2 + 0x10));
                                }
                                operator_delete(pvVar2);
                                pvVar2 = pvVar9;
                              }
                              pvVar2 = *(void **)((int)pvVar3 + 0x28);
                              pvVar1 = *(void **)((int)pvVar3 + 8);
                              if (pvVar2 != (void *)0x0) {
                                puVar4 = *(undefined4 **)((int)pvVar3 + 0x3c);
                                puVar6 = (undefined4 *)(*(int *)((int)pvVar3 + 0x4c) + 4);
                                if (puVar4 < puVar6) {
                                  puVar8 = (undefined4 *)(*(int *)((int)pvVar3 + 0x4c) + -0x18);
                                  puVar7 = puVar4 + 1;
                                  if (&DAT_0000001c <= puVar6 && puVar4 + 1 < puVar8) {
                                    do {
                                      puVar5 = puVar4 + 8;
                                      HintPreloadData(puVar4 + 0xe);
                                      operator_delete((void *)*puVar4);
                                      operator_delete((void *)puVar4[1]);
                                      operator_delete((void *)puVar4[2]);
                                      operator_delete((void *)puVar4[3]);
                                      operator_delete((void *)puVar4[4]);
                                      operator_delete((void *)puVar4[5]);
                                      operator_delete((void *)puVar4[6]);
                                      operator_delete((void *)puVar4[7]);
                                      puVar7 = puVar4 + 9;
                                      puVar4 = puVar5;
                                    } while (puVar7 < puVar8);
                                  }
                                  do {
                                    operator_delete((void *)*puVar4);
                                    bVar10 = puVar7 < puVar6;
                                    puVar4 = puVar7;
                                    puVar7 = puVar7 + 1;
                                  } while (bVar10);
                                  pvVar2 = *(void **)((int)pvVar3 + 0x28);
                                }
                                operator_delete(pvVar2);
                              }
                              if (*(void **)((int)pvVar3 + 0x10) != (void *)((int)pvVar3 + 0x18)) {
                                operator_delete(*(void **)((int)pvVar3 + 0x10));
                              }
                              operator_delete(pvVar3);
                              pvVar3 = pvVar1;
                            }
                            pvVar3 = *(void **)((int)local_40 + 0x28);
                            pvVar2 = *(void **)((int)local_40 + 8);
                            if (pvVar3 != (void *)0x0) {
                              puVar4 = *(undefined4 **)((int)local_40 + 0x3c);
                              puVar6 = (undefined4 *)(*(int *)((int)local_40 + 0x4c) + 4);
                              if (puVar4 < puVar6) {
                                puVar8 = (undefined4 *)(*(int *)((int)local_40 + 0x4c) + -0x18);
                                puVar7 = puVar4 + 1;
                                if (&DAT_0000001c <= puVar6 && puVar4 + 1 < puVar8) {
                                  do {
                                    puVar5 = puVar4 + 8;
                                    HintPreloadData(puVar4 + 0xe);
                                    operator_delete((void *)*puVar4);
                                    operator_delete((void *)puVar4[1]);
                                    operator_delete((void *)puVar4[2]);
                                    operator_delete((void *)puVar4[3]);
                                    operator_delete((void *)puVar4[4]);
                                    operator_delete((void *)puVar4[5]);
                                    operator_delete((void *)puVar4[6]);
                                    operator_delete((void *)puVar4[7]);
                                    puVar7 = puVar4 + 9;
                                    puVar4 = puVar5;
                                  } while (puVar7 < puVar8);
                                }
                                do {
                                  operator_delete((void *)*puVar4);
                                  bVar10 = puVar7 < puVar6;
                                  puVar4 = puVar7;
                                  puVar7 = puVar7 + 1;
                                } while (bVar10);
                                pvVar3 = *(void **)((int)local_40 + 0x28);
                              }
                              operator_delete(pvVar3);
                            }
                            if (*(void **)((int)local_40 + 0x10) != (void *)((int)local_40 + 0x18))
                            {
                              operator_delete(*(void **)((int)local_40 + 0x10));
                            }
                            operator_delete(local_40);
                            local_40 = pvVar2;
                          } while (pvVar2 != (void *)0x0);
                        }
                        pvVar3 = *(void **)((int)local_3c + 0x28);
                        pvVar2 = *(void **)((int)local_3c + 8);
                        if (pvVar3 != (void *)0x0) {
                          puVar4 = *(undefined4 **)((int)local_3c + 0x3c);
                          puVar6 = (undefined4 *)(*(int *)((int)local_3c + 0x4c) + 4);
                          if (puVar4 < puVar6) {
                            puVar8 = (undefined4 *)(*(int *)((int)local_3c + 0x4c) + -0x18);
                            puVar7 = puVar4 + 1;
                            if (&DAT_0000001c <= puVar6 && puVar4 + 1 < puVar8) {
                              do {
                                puVar5 = puVar4 + 8;
                                HintPreloadData(puVar4 + 0xe);
                                operator_delete((void *)*puVar4);
                                operator_delete((void *)puVar4[1]);
                                operator_delete((void *)puVar4[2]);
                                operator_delete((void *)puVar4[3]);
                                operator_delete((void *)puVar4[4]);
                                operator_delete((void *)puVar4[5]);
                                operator_delete((void *)puVar4[6]);
                                operator_delete((void *)puVar4[7]);
                                puVar7 = puVar4 + 9;
                                puVar4 = puVar5;
                              } while (puVar7 < puVar8);
                            }
                            do {
                              operator_delete((void *)*puVar4);
                              bVar10 = puVar7 < puVar6;
                              puVar4 = puVar7;
                              puVar7 = puVar7 + 1;
                            } while (bVar10);
                            pvVar3 = *(void **)((int)local_3c + 0x28);
                          }
                          operator_delete(pvVar3);
                        }
                        if (*(void **)((int)local_3c + 0x10) != (void *)((int)local_3c + 0x18)) {
                          operator_delete(*(void **)((int)local_3c + 0x10));
                        }
                        operator_delete(local_3c);
                        local_3c = pvVar2;
                      } while (pvVar2 != (void *)0x0);
                    }
                    pvVar3 = *(void **)((int)local_44 + 0x28);
                    pvVar2 = *(void **)((int)local_44 + 8);
                    if (pvVar3 != (void *)0x0) {
                      puVar4 = *(undefined4 **)((int)local_44 + 0x3c);
                      puVar6 = (undefined4 *)(*(int *)((int)local_44 + 0x4c) + 4);
                      if (puVar4 < puVar6) {
                        puVar8 = (undefined4 *)(*(int *)((int)local_44 + 0x4c) + -0x18);
                        puVar7 = puVar4 + 1;
                        if (&DAT_0000001c <= puVar6 && puVar4 + 1 < puVar8) {
                          do {
                            puVar5 = puVar4 + 8;
                            HintPreloadData(puVar4 + 0xe);
                            operator_delete((void *)*puVar4);
                            operator_delete((void *)puVar4[1]);
                            operator_delete((void *)puVar4[2]);
                            operator_delete((void *)puVar4[3]);
                            operator_delete((void *)puVar4[4]);
                            operator_delete((void *)puVar4[5]);
                            operator_delete((void *)puVar4[6]);
                            operator_delete((void *)puVar4[7]);
                            puVar7 = puVar4 + 9;
                            puVar4 = puVar5;
                          } while (puVar7 < puVar8);
                        }
                        do {
                          operator_delete((void *)*puVar4);
                          bVar10 = puVar7 < puVar6;
                          puVar4 = puVar7;
                          puVar7 = puVar7 + 1;
                        } while (bVar10);
                        pvVar3 = *(void **)((int)local_44 + 0x28);
                      }
                      operator_delete(pvVar3);
                    }
                    if (*(void **)((int)local_44 + 0x10) != (void *)((int)local_44 + 0x18)) {
                      operator_delete(*(void **)((int)local_44 + 0x10));
                    }
                    operator_delete(local_44);
                    local_44 = pvVar2;
                  } while (pvVar2 != (void *)0x0);
                }
                pvVar3 = *(void **)((int)local_38 + 0x28);
                pvVar2 = *(void **)((int)local_38 + 8);
                if (pvVar3 != (void *)0x0) {
                  puVar4 = *(undefined4 **)((int)local_38 + 0x3c);
                  puVar6 = (undefined4 *)(*(int *)((int)local_38 + 0x4c) + 4);
                  if (puVar4 < puVar6) {
                    puVar8 = (undefined4 *)(*(int *)((int)local_38 + 0x4c) + -0x18);
                    puVar7 = puVar4 + 1;
                    if (&DAT_0000001c <= puVar6 && puVar4 + 1 < puVar8) {
                      do {
                        puVar5 = puVar4 + 8;
                        HintPreloadData(puVar4 + 0xe);
                        operator_delete((void *)*puVar4);
                        operator_delete((void *)puVar4[1]);
                        operator_delete((void *)puVar4[2]);
                        operator_delete((void *)puVar4[3]);
                        operator_delete((void *)puVar4[4]);
                        operator_delete((void *)puVar4[5]);
                        operator_delete((void *)puVar4[6]);
                        operator_delete((void *)puVar4[7]);
                        puVar7 = puVar4 + 9;
                        puVar4 = puVar5;
                      } while (puVar7 < puVar8);
                    }
                    do {
                      operator_delete((void *)*puVar4);
                      bVar10 = puVar7 < puVar6;
                      puVar4 = puVar7;
                      puVar7 = puVar7 + 1;
                    } while (bVar10);
                    pvVar3 = *(void **)((int)local_38 + 0x28);
                  }
                  operator_delete(pvVar3);
                }
                if (*(void **)((int)local_38 + 0x10) != (void *)((int)local_38 + 0x18)) {
                  operator_delete(*(void **)((int)local_38 + 0x10));
                }
                operator_delete(local_38);
                local_38 = pvVar2;
              } while (pvVar2 != (void *)0x0);
            }
            pvVar3 = *(void **)((int)local_34 + 0x28);
            pvVar2 = *(void **)((int)local_34 + 8);
            if (pvVar3 != (void *)0x0) {
              puVar4 = *(undefined4 **)((int)local_34 + 0x3c);
              puVar6 = (undefined4 *)(*(int *)((int)local_34 + 0x4c) + 4);
              if (puVar4 < puVar6) {
                puVar8 = (undefined4 *)(*(int *)((int)local_34 + 0x4c) + -0x18);
                puVar7 = puVar4 + 1;
                if (&DAT_0000001c <= puVar6 && puVar4 + 1 < puVar8) {
                  do {
                    puVar5 = puVar4 + 8;
                    HintPreloadData(puVar4 + 0xe);
                    operator_delete((void *)*puVar4);
                    operator_delete((void *)puVar4[1]);
                    operator_delete((void *)puVar4[2]);
                    operator_delete((void *)puVar4[3]);
                    operator_delete((void *)puVar4[4]);
                    operator_delete((void *)puVar4[5]);
                    operator_delete((void *)puVar4[6]);
                    operator_delete((void *)puVar4[7]);
                    puVar7 = puVar4 + 9;
                    puVar4 = puVar5;
                  } while (puVar7 < puVar8);
                }
                do {
                  operator_delete((void *)*puVar4);
                  bVar10 = puVar7 < puVar6;
                  puVar4 = puVar7;
                  puVar7 = puVar7 + 1;
                } while (bVar10);
                pvVar3 = *(void **)((int)local_34 + 0x28);
              }
              operator_delete(pvVar3);
            }
            if (*(void **)((int)local_34 + 0x10) != (void *)((int)local_34 + 0x18)) {
              operator_delete(*(void **)((int)local_34 + 0x10));
            }
            operator_delete(local_34);
            local_34 = pvVar2;
          } while (pvVar2 != (void *)0x0);
        }
        pvVar3 = *(void **)((int)local_30 + 0x28);
        pvVar2 = *(void **)((int)local_30 + 8);
        if (pvVar3 != (void *)0x0) {
          puVar4 = *(undefined4 **)((int)local_30 + 0x3c);
          puVar6 = (undefined4 *)(*(int *)((int)local_30 + 0x4c) + 4);
          if (puVar4 < puVar6) {
            puVar8 = (undefined4 *)(*(int *)((int)local_30 + 0x4c) + -0x18);
            puVar7 = puVar4 + 1;
            bVar11 = puVar7 <= puVar8;
            bVar10 = puVar8 == puVar7;
            if (bVar11 && !bVar10) {
              bVar11 = (undefined4 *)0x1a < puVar6;
              bVar10 = puVar6 == (undefined4 *)0x1b;
            }
            if (bVar11 && !bVar10) {
              do {
                puVar5 = puVar4 + 8;
                HintPreloadData(puVar4 + 0xe);
                operator_delete((void *)*puVar4);
                operator_delete((void *)puVar4[1]);
                operator_delete((void *)puVar4[2]);
                operator_delete((void *)puVar4[3]);
                operator_delete((void *)puVar4[4]);
                operator_delete((void *)puVar4[5]);
                operator_delete((void *)puVar4[6]);
                operator_delete((void *)puVar4[7]);
                puVar7 = puVar4 + 9;
                puVar4 = puVar5;
              } while (puVar7 < puVar8);
            }
            do {
              operator_delete((void *)*puVar4);
              bVar10 = puVar7 < puVar6;
              puVar4 = puVar7;
              puVar7 = puVar7 + 1;
            } while (bVar10);
            pvVar3 = *(void **)((int)local_30 + 0x28);
          }
          operator_delete(pvVar3);
        }
        if (*(void **)((int)local_30 + 0x10) != (void *)((int)local_30 + 0x18)) {
          operator_delete(*(void **)((int)local_30 + 0x10));
        }
        operator_delete(local_30);
        local_30 = pvVar2;
      } while (pvVar2 != (void *)0x0);
    }
    pvVar3 = *(void **)((int)param_2 + 0x28);
    pvVar2 = *(void **)((int)param_2 + 8);
    if (pvVar3 != (void *)0x0) {
      puVar4 = *(undefined4 **)((int)param_2 + 0x3c);
      puVar6 = (undefined4 *)(*(int *)((int)param_2 + 0x4c) + 4);
      if (puVar4 < puVar6) {
        puVar8 = (undefined4 *)(*(int *)((int)param_2 + 0x4c) + -0x18);
        puVar7 = puVar4 + 1;
        bVar11 = puVar7 <= puVar8;
        bVar10 = puVar8 == puVar7;
        if (bVar11 && !bVar10) {
          bVar11 = (undefined4 *)0x1a < puVar6;
          bVar10 = puVar6 == (undefined4 *)0x1b;
        }
        if (bVar11 && !bVar10) {
          do {
            puVar5 = puVar4 + 8;
            HintPreloadData(puVar4 + 0xe);
            operator_delete((void *)*puVar4);
            operator_delete((void *)puVar4[1]);
            operator_delete((void *)puVar4[2]);
            operator_delete((void *)puVar4[3]);
            operator_delete((void *)puVar4[4]);
            operator_delete((void *)puVar4[5]);
            operator_delete((void *)puVar4[6]);
            operator_delete((void *)puVar4[7]);
            puVar7 = puVar4 + 9;
            puVar4 = puVar5;
          } while (puVar7 < puVar8);
        }
        do {
          operator_delete((void *)*puVar4);
          bVar10 = puVar7 < puVar6;
          puVar4 = puVar7;
          puVar7 = puVar7 + 1;
        } while (bVar10);
        pvVar3 = *(void **)((int)param_2 + 0x28);
      }
      operator_delete(pvVar3);
    }
    if (*(void **)((int)param_2 + 0x10) != (void *)((int)param_2 + 0x18)) {
      operator_delete(*(void **)((int)param_2 + 0x10));
    }
    operator_delete(param_2);
    param_2 = pvVar2;
  }
  return;
}

