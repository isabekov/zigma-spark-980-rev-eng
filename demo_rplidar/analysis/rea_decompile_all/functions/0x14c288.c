// rea decompile_all
// name: FUN_0014c288
// address: 0x14c288
// body: available
// range: 0x14c288-0x14c489 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014c288(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
    return;
  }
  local_48 = *(int **)(iVar5 + 0x18);
  piVar6 = *(int **)(iVar5 + 0x1c);
  if (local_48 != piVar6) {
    do {
      if (*local_48 != 0) {
        FUN_0014c110(*param_1 + 4,*local_48 + 4,param_2);
        iVar5 = *local_48;
        if (iVar5 != 0) {
          local_4c = *(int **)(iVar5 + 0x18);
          piVar7 = *(int **)(iVar5 + 0x1c);
          if (local_4c != piVar7) {
            do {
              if (*local_4c != 0) {
                FUN_0014c110(*local_48 + 4,*local_4c + 4,param_2);
                iVar5 = *local_4c;
                if (iVar5 != 0) {
                  local_50 = *(int **)(iVar5 + 0x18);
                  piVar8 = *(int **)(iVar5 + 0x1c);
                  if (local_50 != piVar8) {
                    do {
                      if (*local_50 != 0) {
                        FUN_0014c110(*local_4c + 4,*local_50 + 4,param_2);
                        iVar5 = *local_50;
                        if (iVar5 != 0) {
                          local_54 = *(int **)(iVar5 + 0x18);
                          piVar9 = *(int **)(iVar5 + 0x1c);
                          if (local_54 != piVar9) {
                            do {
                              if (*local_54 != 0) {
                                FUN_0014c110(*local_50 + 4,*local_54 + 4,param_2);
                                iVar5 = *local_54;
                                if (iVar5 != 0) {
                                  local_58 = *(int **)(iVar5 + 0x18);
                                  piVar10 = *(int **)(iVar5 + 0x1c);
                                  if (local_58 != piVar10) {
                                    do {
                                      if (*local_58 != 0) {
                                        FUN_0014c110(*local_54 + 4,*local_58 + 4,param_2);
                                        iVar5 = *local_58;
                                        if (iVar5 != 0) {
                                          piVar3 = *(int **)(iVar5 + 0x18);
                                          piVar11 = *(int **)(iVar5 + 0x1c);
                                          if (piVar3 != piVar11) {
                                            do {
                                              if (*piVar3 != 0) {
                                                FUN_0014c110(*local_58 + 4,*piVar3 + 4,param_2);
                                                iVar5 = *piVar3;
                                                if (iVar5 != 0) {
                                                  piVar4 = *(int **)(iVar5 + 0x18);
                                                  piVar12 = *(int **)(iVar5 + 0x1c);
                                                  if (piVar4 != piVar12) {
                                                    do {
                                                      if (*piVar4 != 0) {
                                                        FUN_0014c110(*piVar3 + 4,*piVar4 + 4,param_2
                                                                    );
                                                        iVar5 = *piVar4;
                                                        if (iVar5 != 0) {
                                                          piVar13 = *(int **)(iVar5 + 0x18);
                                                          piVar15 = *(int **)(iVar5 + 0x1c);
                                                          if (piVar13 != piVar15) {
                                                            do {
                                                              if (*piVar13 != 0) {
                                                                FUN_0014c110(*piVar4 + 4,
                                                                             *piVar13 + 4,param_2);
                                                                iVar5 = *piVar13;
                                                                if (iVar5 != 0) {
                                                                  piVar14 = *(int **)(iVar5 + 0x1c);
                                                                  piVar2 = *(int **)(iVar5 + 0x18);
                                                                  while (piVar1 = piVar2,
                                                                        piVar1 != piVar14) {
                                                                    piVar2 = piVar1 + 1;
                                                                    if (*piVar1 != 0) {
                                                                      FUN_0014c110(*piVar13 + 4,
                                                                                   *piVar1 + 4,
                                                                                   param_2);
                                                                      FUN_0014c288(piVar1,param_2);
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                              piVar13 = piVar13 + 1;
                                                            } while (piVar15 != piVar13);
                                                          }
                                                        }
                                                      }
                                                      piVar4 = piVar4 + 1;
                                                    } while (piVar12 != piVar4);
                                                  }
                                                }
                                              }
                                              piVar3 = piVar3 + 1;
                                            } while (piVar11 != piVar3);
                                          }
                                        }
                                      }
                                      local_58 = local_58 + 1;
                                    } while (piVar10 != local_58);
                                  }
                                }
                              }
                              local_54 = local_54 + 1;
                            } while (piVar9 != local_54);
                          }
                        }
                      }
                      local_50 = local_50 + 1;
                    } while (piVar8 != local_50);
                  }
                }
              }
              local_4c = local_4c + 1;
            } while (piVar7 != local_4c);
          }
        }
      }
      local_48 = local_48 + 1;
    } while (piVar6 != local_48);
  }
  return;
}

