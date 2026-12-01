// rea decompile_all
// name: FUN_00233d24
// address: 0x233d24
// body: available
// range: 0x233d24-0x233f51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00233d24(undefined4 param_1,void *param_2)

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
        local_34 = *(void **)((int)param_2 + 0xc);
        do {
          if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
            local_38 = *(void **)((int)local_34 + 0xc);
            do {
              if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                local_3c = *(void **)((int)local_38 + 0xc);
                do {
                  if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
                    local_40 = *(void **)((int)local_3c + 0xc);
                    do {
                      pvVar1 = *(void **)((int)local_40 + 0xc);
                      while (pvVar1 != (void *)0x0) {
                        pvVar4 = *(void **)((int)pvVar1 + 0xc);
                        while (pvVar4 != (void *)0x0) {
                          pvVar3 = *(void **)((int)pvVar4 + 0xc);
                          while (pvVar3 != (void *)0x0) {
                            pvVar7 = *(void **)((int)pvVar3 + 0xc);
                            while (pvVar7 != (void *)0x0) {
                              FUN_00233d24(param_1,*(undefined4 *)((int)pvVar7 + 0xc));
                              pvVar2 = *(void **)((int)pvVar7 + 8);
                              pvVar5 = *(void **)((int)pvVar7 + 0x1c);
                              while (pvVar5 != (void *)0x0) {
                                FUN_00233c3c((int)pvVar7 + 0x14,*(undefined4 *)((int)pvVar5 + 0xc));
                                pvVar6 = *(void **)((int)pvVar5 + 8);
                                operator_delete(pvVar5);
                                pvVar5 = pvVar6;
                              }
                              operator_delete(pvVar7);
                              pvVar7 = pvVar2;
                            }
                            pvVar5 = *(void **)((int)pvVar3 + 8);
                            pvVar7 = *(void **)((int)pvVar3 + 0x1c);
                            while (pvVar7 != (void *)0x0) {
                              FUN_00233c3c((int)pvVar3 + 0x14,*(undefined4 *)((int)pvVar7 + 0xc));
                              pvVar2 = *(void **)((int)pvVar7 + 8);
                              operator_delete(pvVar7);
                              pvVar7 = pvVar2;
                            }
                            operator_delete(pvVar3);
                            pvVar3 = pvVar5;
                          }
                          pvVar7 = *(void **)((int)pvVar4 + 8);
                          pvVar3 = *(void **)((int)pvVar4 + 0x1c);
                          while (pvVar3 != (void *)0x0) {
                            FUN_00233c3c((int)pvVar4 + 0x14,*(undefined4 *)((int)pvVar3 + 0xc));
                            pvVar5 = *(void **)((int)pvVar3 + 8);
                            operator_delete(pvVar3);
                            pvVar3 = pvVar5;
                          }
                          operator_delete(pvVar4);
                          pvVar4 = pvVar7;
                        }
                        pvVar3 = *(void **)((int)pvVar1 + 8);
                        pvVar4 = *(void **)((int)pvVar1 + 0x1c);
                        while (pvVar4 != (void *)0x0) {
                          FUN_00233c3c((int)pvVar1 + 0x14,*(undefined4 *)((int)pvVar4 + 0xc));
                          pvVar7 = *(void **)((int)pvVar4 + 8);
                          operator_delete(pvVar4);
                          pvVar4 = pvVar7;
                        }
                        operator_delete(pvVar1);
                        pvVar1 = pvVar3;
                      }
                      pvVar4 = *(void **)((int)local_40 + 8);
                      pvVar1 = *(void **)((int)local_40 + 0x1c);
                      while (pvVar1 != (void *)0x0) {
                        FUN_00233c3c((int)local_40 + 0x14,*(undefined4 *)((int)pvVar1 + 0xc));
                        pvVar3 = *(void **)((int)pvVar1 + 8);
                        operator_delete(pvVar1);
                        pvVar1 = pvVar3;
                      }
                      operator_delete(local_40);
                      local_40 = pvVar4;
                    } while (pvVar4 != (void *)0x0);
                  }
                  pvVar4 = *(void **)((int)local_3c + 8);
                  pvVar1 = *(void **)((int)local_3c + 0x1c);
                  while (pvVar1 != (void *)0x0) {
                    FUN_00233c3c((int)local_3c + 0x14,*(undefined4 *)((int)pvVar1 + 0xc));
                    pvVar3 = *(void **)((int)pvVar1 + 8);
                    operator_delete(pvVar1);
                    pvVar1 = pvVar3;
                  }
                  operator_delete(local_3c);
                  local_3c = pvVar4;
                } while (pvVar4 != (void *)0x0);
              }
              pvVar4 = *(void **)((int)local_38 + 8);
              pvVar1 = *(void **)((int)local_38 + 0x1c);
              while (pvVar1 != (void *)0x0) {
                FUN_00233c3c((int)local_38 + 0x14,*(undefined4 *)((int)pvVar1 + 0xc));
                pvVar3 = *(void **)((int)pvVar1 + 8);
                operator_delete(pvVar1);
                pvVar1 = pvVar3;
              }
              operator_delete(local_38);
              local_38 = pvVar4;
            } while (pvVar4 != (void *)0x0);
          }
          pvVar4 = *(void **)((int)local_34 + 8);
          pvVar1 = *(void **)((int)local_34 + 0x1c);
          while (pvVar1 != (void *)0x0) {
            FUN_00233c3c((int)local_34 + 0x14,*(undefined4 *)((int)pvVar1 + 0xc));
            pvVar3 = *(void **)((int)pvVar1 + 8);
            operator_delete(pvVar1);
            pvVar1 = pvVar3;
          }
          operator_delete(local_34);
          local_34 = pvVar4;
        } while (pvVar4 != (void *)0x0);
      }
      pvVar4 = *(void **)((int)param_2 + 8);
      pvVar1 = *(void **)((int)param_2 + 0x1c);
      while (pvVar1 != (void *)0x0) {
        FUN_00233c3c((int)param_2 + 0x14,*(undefined4 *)((int)pvVar1 + 0xc));
        pvVar3 = *(void **)((int)pvVar1 + 8);
        operator_delete(pvVar1);
        pvVar1 = pvVar3;
      }
      operator_delete(param_2);
      param_2 = pvVar4;
    } while (pvVar4 != (void *)0x0);
  }
  return;
}

