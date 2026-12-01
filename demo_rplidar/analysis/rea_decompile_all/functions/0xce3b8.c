// rea decompile_all
// name: FUN_000ce3b8
// address: 0xce3b8
// body: available
// range: 0xce3b8-0xceb95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000ce3b8(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  pvVar3 = *(void **)(param_1 + 0x2110);
  iVar1 = param_1 + 0x2110;
  if (pvVar3 != (void *)0x0) {
    pvVar2 = *(void **)((int)pvVar3 + 4);
    if (pvVar2 != (void *)0x0) {
      pvVar4 = *(void **)((int)pvVar2 + 4);
      if (pvVar4 != (void *)0x0) {
        pvVar5 = *(void **)((int)pvVar4 + 4);
        if (pvVar5 != (void *)0x0) {
          pvVar6 = *(void **)((int)pvVar5 + 4);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          pvVar6 = *(void **)((int)pvVar5 + 8);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          operator_delete(pvVar5,0x10);
        }
        pvVar5 = *(void **)((int)pvVar4 + 8);
        if (pvVar5 != (void *)0x0) {
          pvVar6 = *(void **)((int)pvVar5 + 4);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          pvVar6 = *(void **)((int)pvVar5 + 8);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          operator_delete(pvVar5,0x10);
        }
        operator_delete(pvVar4,0x10);
      }
      pvVar4 = *(void **)((int)pvVar2 + 8);
      if (pvVar4 != (void *)0x0) {
        pvVar5 = *(void **)((int)pvVar4 + 4);
        if (pvVar5 != (void *)0x0) {
          pvVar6 = *(void **)((int)pvVar5 + 4);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          pvVar6 = *(void **)((int)pvVar5 + 8);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          operator_delete(pvVar5,0x10);
        }
        pvVar5 = *(void **)((int)pvVar4 + 8);
        if (pvVar5 != (void *)0x0) {
          pvVar6 = *(void **)((int)pvVar5 + 4);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          pvVar6 = *(void **)((int)pvVar5 + 8);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          operator_delete(pvVar5,0x10);
        }
        operator_delete(pvVar4,0x10);
      }
      operator_delete(pvVar2,0x10);
    }
    pvVar2 = *(void **)((int)pvVar3 + 8);
    if (pvVar2 != (void *)0x0) {
      pvVar4 = *(void **)((int)pvVar2 + 4);
      if (pvVar4 != (void *)0x0) {
        pvVar5 = *(void **)((int)pvVar4 + 4);
        if (pvVar5 != (void *)0x0) {
          pvVar6 = *(void **)((int)pvVar5 + 4);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          pvVar6 = *(void **)((int)pvVar5 + 8);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          operator_delete(pvVar5,0x10);
        }
        pvVar5 = *(void **)((int)pvVar4 + 8);
        if (pvVar5 != (void *)0x0) {
          pvVar6 = *(void **)((int)pvVar5 + 4);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          pvVar6 = *(void **)((int)pvVar5 + 8);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          operator_delete(pvVar5,0x10);
        }
        operator_delete(pvVar4,0x10);
      }
      pvVar4 = *(void **)((int)pvVar2 + 8);
      if (pvVar4 != (void *)0x0) {
        pvVar5 = *(void **)((int)pvVar4 + 4);
        if (pvVar5 != (void *)0x0) {
          pvVar6 = *(void **)((int)pvVar5 + 4);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          pvVar6 = *(void **)((int)pvVar5 + 8);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          operator_delete(pvVar5,0x10);
        }
        pvVar5 = *(void **)((int)pvVar4 + 8);
        if (pvVar5 != (void *)0x0) {
          pvVar6 = *(void **)((int)pvVar5 + 4);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          pvVar6 = *(void **)((int)pvVar5 + 8);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)((int)pvVar6 + 4);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            pvVar7 = *(void **)((int)pvVar6 + 8);
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 4) != 0) {
                FUN_000cd89c(iVar1);
              }
              if (*(int *)((int)pvVar7 + 8) != 0) {
                FUN_000cd89c(iVar1);
              }
              operator_delete(pvVar7,0x10);
            }
            operator_delete(pvVar6,0x10);
          }
          operator_delete(pvVar5,0x10);
        }
        operator_delete(pvVar4,0x10);
      }
      operator_delete(pvVar2,0x10);
    }
    operator_delete(pvVar3,0x10);
  }
  pvVar3 = *(void **)(param_1 + 0x2114);
  *(undefined4 *)(param_1 + 0x2110) = 0;
  *(void **)(param_1 + 0x2118) = pvVar3;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0x2104) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x2104));
  }
  if (*(void **)(param_1 + 0x74) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x74));
  }
  if (*(void **)(param_1 + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x68));
  }
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x5c));
  }
  pvVar3 = *(void **)(param_1 + 0x4c);
  while (pvVar3 != (void *)0x0) {
    FUN_000cce2c(param_1 + 0x44,*(undefined4 *)((int)pvVar3 + 0xc));
    pvVar2 = *(void **)((int)pvVar3 + 8);
    operator_delete(pvVar3);
    pvVar3 = pvVar2;
  }
  return param_1;
}

