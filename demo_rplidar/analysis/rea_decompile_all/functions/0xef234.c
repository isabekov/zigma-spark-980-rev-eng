// rea decompile_all
// name: FUN_000ef234
// address: 0xef234
// body: available
// range: 0xef234-0xef449 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
      local_2c = *(void **)((int)param_2 + 0xc);
      do {
        if (*(void **)((int)local_2c + 0xc) != (void *)0x0) {
          local_34 = *(void **)((int)local_2c + 0xc);
          do {
            if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
              local_30 = *(void **)((int)local_34 + 0xc);
              do {
                pvVar6 = *(void **)((int)local_30 + 0xc);
                while (pvVar6 != (void *)0x0) {
                  pvVar5 = *(void **)((int)pvVar6 + 0xc);
                  while (pvVar5 != (void *)0x0) {
                    pvVar4 = *(void **)((int)pvVar5 + 0xc);
                    while (pvVar4 != (void *)0x0) {
                      pvVar3 = *(void **)((int)pvVar4 + 0xc);
                      while (pvVar3 != (void *)0x0) {
                        pvVar2 = *(void **)((int)pvVar3 + 0xc);
                        while (pvVar2 != (void *)0x0) {
                          FUN_000ef234(param_1,*(undefined4 *)((int)pvVar2 + 0xc));
                          pvVar1 = *(void **)((int)pvVar2 + 8);
                          if (*(void **)((int)pvVar2 + 0x28) != (void *)((int)pvVar2 + 0x30)) {
                            operator_delete(*(void **)((int)pvVar2 + 0x28));
                          }
                          if (*(void **)((int)pvVar2 + 0x10) != (void *)((int)pvVar2 + 0x18)) {
                            operator_delete(*(void **)((int)pvVar2 + 0x10));
                          }
                          operator_delete(pvVar2);
                          pvVar2 = pvVar1;
                        }
                        pvVar2 = *(void **)((int)pvVar3 + 8);
                        if (*(void **)((int)pvVar3 + 0x28) != (void *)((int)pvVar3 + 0x30)) {
                          operator_delete(*(void **)((int)pvVar3 + 0x28));
                        }
                        if (*(void **)((int)pvVar3 + 0x10) != (void *)((int)pvVar3 + 0x18)) {
                          operator_delete(*(void **)((int)pvVar3 + 0x10));
                        }
                        operator_delete(pvVar3);
                        pvVar3 = pvVar2;
                      }
                      pvVar3 = *(void **)((int)pvVar4 + 8);
                      if (*(void **)((int)pvVar4 + 0x28) != (void *)((int)pvVar4 + 0x30)) {
                        operator_delete(*(void **)((int)pvVar4 + 0x28));
                      }
                      if (*(void **)((int)pvVar4 + 0x10) != (void *)((int)pvVar4 + 0x18)) {
                        operator_delete(*(void **)((int)pvVar4 + 0x10));
                      }
                      operator_delete(pvVar4);
                      pvVar4 = pvVar3;
                    }
                    pvVar4 = *(void **)((int)pvVar5 + 8);
                    if (*(void **)((int)pvVar5 + 0x28) != (void *)((int)pvVar5 + 0x30)) {
                      operator_delete(*(void **)((int)pvVar5 + 0x28));
                    }
                    if (*(void **)((int)pvVar5 + 0x10) != (void *)((int)pvVar5 + 0x18)) {
                      operator_delete(*(void **)((int)pvVar5 + 0x10));
                    }
                    operator_delete(pvVar5);
                    pvVar5 = pvVar4;
                  }
                  pvVar5 = *(void **)((int)pvVar6 + 8);
                  if (*(void **)((int)pvVar6 + 0x28) != (void *)((int)pvVar6 + 0x30)) {
                    operator_delete(*(void **)((int)pvVar6 + 0x28));
                  }
                  if (*(void **)((int)pvVar6 + 0x10) != (void *)((int)pvVar6 + 0x18)) {
                    operator_delete(*(void **)((int)pvVar6 + 0x10));
                  }
                  operator_delete(pvVar6);
                  pvVar6 = pvVar5;
                }
                pvVar6 = *(void **)((int)local_30 + 8);
                if (*(void **)((int)local_30 + 0x28) != (void *)((int)local_30 + 0x30)) {
                  operator_delete(*(void **)((int)local_30 + 0x28));
                }
                if (*(void **)((int)local_30 + 0x10) != (void *)((int)local_30 + 0x18)) {
                  operator_delete(*(void **)((int)local_30 + 0x10));
                }
                operator_delete(local_30);
                local_30 = pvVar6;
              } while (pvVar6 != (void *)0x0);
            }
            pvVar6 = *(void **)((int)local_34 + 8);
            if (*(void **)((int)local_34 + 0x28) != (void *)((int)local_34 + 0x30)) {
              operator_delete(*(void **)((int)local_34 + 0x28));
            }
            if (*(void **)((int)local_34 + 0x10) != (void *)((int)local_34 + 0x18)) {
              operator_delete(*(void **)((int)local_34 + 0x10));
            }
            operator_delete(local_34);
            local_34 = pvVar6;
          } while (pvVar6 != (void *)0x0);
        }
        pvVar6 = *(void **)((int)local_2c + 8);
        if (*(void **)((int)local_2c + 0x28) != (void *)((int)local_2c + 0x30)) {
          operator_delete(*(void **)((int)local_2c + 0x28));
        }
        if (*(void **)((int)local_2c + 0x10) != (void *)((int)local_2c + 0x18)) {
          operator_delete(*(void **)((int)local_2c + 0x10));
        }
        operator_delete(local_2c);
        local_2c = pvVar6;
      } while (pvVar6 != (void *)0x0);
    }
    pvVar6 = *(void **)((int)param_2 + 8);
    if (*(void **)((int)param_2 + 0x28) != (void *)((int)param_2 + 0x30)) {
      operator_delete(*(void **)((int)param_2 + 0x28));
    }
    if (*(void **)((int)param_2 + 0x10) != (void *)((int)param_2 + 0x18)) {
      operator_delete(*(void **)((int)param_2 + 0x10));
    }
    operator_delete(param_2);
    param_2 = pvVar6;
  } while (pvVar6 != (void *)0x0);
  return;
}

