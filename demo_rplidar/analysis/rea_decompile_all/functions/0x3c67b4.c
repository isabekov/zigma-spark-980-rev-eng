// rea decompile_all
// name: FUN_003c67b4
// address: 0x3c67b4
// body: available
// range: 0x3c67b4-0x3c6901 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c67b4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *local_68;
  void *local_64;
  void *local_60;
  void *local_5c;
  void *local_58;
  void *local_54;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_34;
  
  FUN_003c66c8(local_50,param_1);
  if (*param_3 == 0) {
    FUN_003c5f34(local_50,param_2,param_3);
    FUN_0004dfb4(local_50);
  }
  else {
    local_58 = local_38;
    local_60 = local_34;
    if (local_38 != local_34) {
      local_64 = (void *)((int)local_38 + 8);
      do {
        local_54 = *(void **)((int)local_64 + 0x10);
        local_5c = *(void **)((int)local_64 + 0x14);
        if (local_54 != local_5c) {
          local_68 = (void *)((int)local_54 + 8);
          do {
            pvVar7 = *(void **)((int)local_68 + 0x10);
            pvVar8 = *(void **)((int)local_68 + 0x14);
            if (pvVar7 != pvVar8) {
              pvVar6 = (void *)((int)pvVar7 + 8);
              do {
                pvVar5 = *(void **)((int)pvVar6 + 0x10);
                pvVar9 = *(void **)((int)pvVar6 + 0x14);
                if (pvVar5 != pvVar9) {
                  pvVar4 = (void *)((int)pvVar5 + 8);
                  do {
                    pvVar3 = *(void **)((int)pvVar4 + 0x14);
                    pvVar1 = *(void **)((int)pvVar4 + 0x10);
                    if (*(void **)((int)pvVar4 + 0x10) != pvVar3) {
                      do {
                        pvVar2 = (void *)((int)pvVar1 + 0x2c);
                        FUN_0004dfb4(pvVar1);
                        pvVar1 = pvVar2;
                      } while (pvVar3 != pvVar2);
                      pvVar3 = *(void **)((int)pvVar4 + 0x10);
                    }
                    if (pvVar3 != (void *)0x0) {
                      operator_delete(pvVar3);
                    }
                    if (pvVar4 != *(void **)((int)pvVar4 + -8)) {
                      operator_delete(*(void **)((int)pvVar4 + -8));
                    }
                    pvVar5 = (void *)((int)pvVar5 + 0x2c);
                    pvVar4 = (void *)((int)pvVar4 + 0x2c);
                  } while (pvVar9 != pvVar5);
                  pvVar9 = *(void **)((int)pvVar6 + 0x10);
                }
                if (pvVar9 != (void *)0x0) {
                  operator_delete(pvVar9);
                }
                if (pvVar6 != *(void **)((int)pvVar6 + -8)) {
                  operator_delete(*(void **)((int)pvVar6 + -8));
                }
                pvVar7 = (void *)((int)pvVar7 + 0x2c);
                pvVar6 = (void *)((int)pvVar6 + 0x2c);
              } while (pvVar8 != pvVar7);
              pvVar8 = *(void **)((int)local_68 + 0x10);
            }
            if (pvVar8 != (void *)0x0) {
              operator_delete(pvVar8);
            }
            if (*(void **)((int)local_68 + -8) != local_68) {
              operator_delete(*(void **)((int)local_68 + -8));
            }
            local_68 = (void *)((int)local_68 + 0x2c);
            local_54 = (void *)((int)local_54 + 0x2c);
          } while (local_5c != local_54);
          local_5c = *(void **)((int)local_64 + 0x10);
        }
        if (local_5c != (void *)0x0) {
          operator_delete(local_5c);
        }
        if (*(void **)((int)local_64 + -8) != local_64) {
          operator_delete(*(void **)((int)local_64 + -8));
        }
        local_64 = (void *)((int)local_64 + 0x2c);
        local_58 = (void *)((int)local_58 + 0x2c);
      } while (local_34 != local_58);
      local_60 = local_38;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
  }
  return;
}

