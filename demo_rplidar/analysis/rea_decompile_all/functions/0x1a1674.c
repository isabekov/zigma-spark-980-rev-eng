// rea decompile_all
// name: FUN_001a1674
// address: 0x1a1674
// body: available
// range: 0x1a1674-0x1a17f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a1674(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *local_34;
  undefined4 *local_30;
  
  local_30 = param_3;
  do {
    local_34 = (undefined4 *)local_30[2];
    if ((undefined4 *)local_30[2] == (undefined4 *)0x0) {
      iVar3 = *param_1;
    }
    else {
      do {
        puVar10 = (undefined4 *)local_34[2];
        if (puVar10 == (undefined4 *)0x0) {
          iVar3 = *param_1;
        }
        else {
          do {
            puVar11 = (undefined4 *)puVar10[2];
            if (puVar11 == (undefined4 *)0x0) {
              iVar3 = *param_1;
            }
            else {
              do {
                puVar9 = (undefined4 *)puVar11[2];
                if (puVar9 == (undefined4 *)0x0) {
                  iVar3 = *param_1;
                }
                else {
                  do {
                    puVar8 = (undefined4 *)puVar9[2];
                    if (puVar8 == (undefined4 *)0x0) {
                      iVar3 = *param_1;
                    }
                    else {
                      do {
                        puVar7 = (undefined4 *)puVar8[2];
                        if (puVar7 == (undefined4 *)0x0) {
                          iVar3 = *param_1;
                        }
                        else {
                          do {
                            puVar6 = (undefined4 *)puVar7[2];
                            if (puVar6 == (undefined4 *)0x0) {
                              iVar3 = *param_1;
                            }
                            else {
                              do {
                                puVar5 = (undefined4 *)puVar6[2];
                                if (puVar5 == (undefined4 *)0x0) {
                                  iVar3 = *param_1;
                                }
                                else {
                                  do {
                                    if (puVar5[2] != 0) {
                                      FUN_001a1674(param_1,param_2,puVar5[2]);
                                    }
                                    uVar1 = *puVar5;
                                    uVar2 = puVar5[1];
                                    puVar5 = (undefined4 *)puVar5[3];
                                    iVar3 = *param_1 + 1;
                                    puVar4 = (undefined4 *)(param_2 + *param_1 * 8);
                                    *puVar4 = uVar1;
                                    puVar4[1] = uVar2;
                                    *param_1 = iVar3;
                                  } while (puVar5 != (undefined4 *)0x0);
                                }
                                uVar1 = *puVar6;
                                uVar2 = puVar6[1];
                                puVar5 = (undefined4 *)(param_2 + iVar3 * 8);
                                puVar6 = (undefined4 *)puVar6[3];
                                iVar3 = iVar3 + 1;
                                *puVar5 = uVar1;
                                puVar5[1] = uVar2;
                                *param_1 = iVar3;
                              } while (puVar6 != (undefined4 *)0x0);
                            }
                            uVar1 = *puVar7;
                            uVar2 = puVar7[1];
                            puVar6 = (undefined4 *)(param_2 + iVar3 * 8);
                            puVar7 = (undefined4 *)puVar7[3];
                            iVar3 = iVar3 + 1;
                            *puVar6 = uVar1;
                            puVar6[1] = uVar2;
                            *param_1 = iVar3;
                          } while (puVar7 != (undefined4 *)0x0);
                        }
                        uVar1 = *puVar8;
                        uVar2 = puVar8[1];
                        puVar7 = (undefined4 *)(param_2 + iVar3 * 8);
                        puVar8 = (undefined4 *)puVar8[3];
                        iVar3 = iVar3 + 1;
                        *puVar7 = uVar1;
                        puVar7[1] = uVar2;
                        *param_1 = iVar3;
                      } while (puVar8 != (undefined4 *)0x0);
                    }
                    uVar1 = *puVar9;
                    uVar2 = puVar9[1];
                    puVar8 = (undefined4 *)(param_2 + iVar3 * 8);
                    puVar9 = (undefined4 *)puVar9[3];
                    iVar3 = iVar3 + 1;
                    *puVar8 = uVar1;
                    puVar8[1] = uVar2;
                    *param_1 = iVar3;
                  } while (puVar9 != (undefined4 *)0x0);
                }
                uVar1 = *puVar11;
                uVar2 = puVar11[1];
                puVar9 = (undefined4 *)(param_2 + iVar3 * 8);
                puVar11 = (undefined4 *)puVar11[3];
                iVar3 = iVar3 + 1;
                *puVar9 = uVar1;
                puVar9[1] = uVar2;
                *param_1 = iVar3;
              } while (puVar11 != (undefined4 *)0x0);
            }
            uVar1 = *puVar10;
            uVar2 = puVar10[1];
            puVar11 = (undefined4 *)(param_2 + iVar3 * 8);
            puVar10 = (undefined4 *)puVar10[3];
            iVar3 = iVar3 + 1;
            *puVar11 = uVar1;
            puVar11[1] = uVar2;
            *param_1 = iVar3;
          } while (puVar10 != (undefined4 *)0x0);
        }
        puVar10 = (undefined4 *)(param_2 + iVar3 * 8);
        iVar3 = iVar3 + 1;
        puVar11 = (undefined4 *)local_34[3];
        uVar1 = local_34[1];
        *puVar10 = *local_34;
        puVar10[1] = uVar1;
        *param_1 = iVar3;
        local_34 = puVar11;
      } while (puVar11 != (undefined4 *)0x0);
    }
    puVar10 = (undefined4 *)(param_2 + iVar3 * 8);
    puVar11 = (undefined4 *)local_30[3];
    uVar1 = local_30[1];
    *puVar10 = *local_30;
    puVar10[1] = uVar1;
    *param_1 = iVar3 + 1;
    local_30 = puVar11;
  } while (puVar11 != (undefined4 *)0x0);
  return;
}

