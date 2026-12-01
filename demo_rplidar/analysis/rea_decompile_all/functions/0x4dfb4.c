// rea decompile_all
// name: FUN_0004dfb4
// address: 0x4dfb4
// body: available
// range: 0x4dfb4-0x4e131 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0004dfb4(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *local_48;
  int local_44;
  int local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  
  local_34 = (void *)param_1[7];
  local_3c = (void *)param_1[6];
  if (local_3c != local_34) {
    local_40 = (int)local_3c + 0x70;
    do {
      local_30 = *(void **)(local_40 + -0x54);
      local_38 = *(void **)(local_40 + -0x58);
      HintPreloadData(local_40);
      HintPreloadData((int)local_3c + 0x74);
      if (local_38 != local_30) {
        local_44 = (int)local_38 + 0x70;
        do {
          local_48 = *(void **)(local_44 + -0x54);
          pvVar8 = *(void **)(local_44 + -0x58);
          HintPreloadData(local_44);
          HintPreloadData((int)local_38 + 0x74);
          if (pvVar8 != local_48) {
            pvVar7 = (void *)((int)pvVar8 + 8);
            do {
              pvVar6 = *(void **)((int)pvVar7 + 0x10);
              pvVar9 = *(void **)((int)pvVar7 + 0x14);
              if (pvVar6 != pvVar9) {
                pvVar4 = (void *)((int)pvVar6 + 8);
                do {
                  pvVar2 = *(void **)((int)pvVar4 + 0x10);
                  pvVar5 = *(void **)((int)pvVar4 + 0x14);
                  if (pvVar2 != pvVar5) {
                    iVar3 = (int)pvVar2 + 0x18;
                    do {
                      FUN_0004cb78(iVar3);
                      pvVar1 = (void *)((int)pvVar2 + 8);
                      pvVar2 = (void *)((int)pvVar2 + 0x2c);
                      if (*(void **)(iVar3 + -0x18) != pvVar1) {
                        operator_delete(*(void **)(iVar3 + -0x18));
                      }
                      iVar3 = iVar3 + 0x2c;
                    } while (pvVar5 != pvVar2);
                    pvVar5 = *(void **)((int)pvVar4 + 0x10);
                  }
                  if (pvVar5 != (void *)0x0) {
                    operator_delete(pvVar5);
                  }
                  if (pvVar4 != *(void **)((int)pvVar4 + -8)) {
                    operator_delete(*(void **)((int)pvVar4 + -8));
                  }
                  pvVar6 = (void *)((int)pvVar6 + 0x2c);
                  pvVar4 = (void *)((int)pvVar4 + 0x2c);
                } while (pvVar9 != pvVar6);
                pvVar9 = *(void **)((int)pvVar7 + 0x10);
              }
              if (pvVar9 != (void *)0x0) {
                operator_delete(pvVar9);
              }
              if (*(void **)((int)pvVar7 + -8) != pvVar7) {
                operator_delete(*(void **)((int)pvVar7 + -8));
              }
              pvVar8 = (void *)((int)pvVar8 + 0x2c);
              pvVar7 = (void *)((int)pvVar7 + 0x2c);
            } while (local_48 != pvVar8);
            local_48 = *(void **)(local_44 + -0x58);
          }
          if (local_48 != (void *)0x0) {
            operator_delete(local_48);
          }
          if (*(void **)(local_44 + -0x70) != (void *)((int)local_38 + 8)) {
            operator_delete(*(void **)(local_44 + -0x70));
          }
          local_44 = local_44 + 0x2c;
          local_38 = (void *)((int)local_38 + 0x2c);
        } while (local_30 != local_38);
        local_30 = *(void **)(local_40 + -0x58);
      }
      if (local_30 != (void *)0x0) {
        operator_delete(local_30);
      }
      if (*(void **)(local_40 + -0x70) != (void *)((int)local_3c + 8)) {
        operator_delete(*(void **)(local_40 + -0x70));
      }
      local_40 = local_40 + 0x2c;
      local_3c = (void *)((int)local_3c + 0x2c);
    } while (local_34 != local_3c);
    local_34 = (void *)param_1[6];
  }
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if ((undefined4 *)*param_1 != param_1 + 2) {
    operator_delete((undefined4 *)*param_1);
  }
  return param_1;
}

