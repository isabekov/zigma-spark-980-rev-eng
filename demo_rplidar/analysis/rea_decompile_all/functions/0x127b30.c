// rea decompile_all
// name: FUN_00127b30
// address: 0x127b30
// body: available
// range: 0x127b30-0x127fdf inclusive
// range: 0x127fec-0x127ff5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00127b30(float *param_1,float *param_2,char *param_3)

{
  char *pcVar1;
  int *piVar3;
  int *piVar2;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  float *pfVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  char *local_78;
  char *local_74;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_30 = *param_2;
  fVar15 = *param_1;
  local_2c = param_2[1];
  fVar17 = param_1[1];
  if (fVar15 <= local_30) {
    local_38 = fVar15;
  }
  else {
    local_38 = local_30;
  }
  if (fVar17 <= local_2c) {
    local_34 = fVar17;
  }
  else {
    local_34 = local_2c;
  }
  if (local_30 <= fVar15) {
    local_30 = fVar15;
  }
  if (local_2c <= fVar17) {
    local_2c = fVar17;
  }
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  if ((((*(float *)(param_3 + 0x14) <= local_30) && (local_38 <= *(float *)(param_3 + 0x1c))) &&
      (*(float *)(param_3 + 0x18) <= local_2c)) && (local_34 <= *(float *)(param_3 + 0x20))) {
    if (*param_3 == '\0') {
      param_3 = param_3 + 8;
      local_74 = *(char **)param_3;
      if (local_74 == param_3) goto LAB_00127fec;
      do {
        pcVar4 = *(char **)(local_74 + 8);
        if (((*(float *)(pcVar4 + 0x14) <= local_30) && (local_38 <= *(float *)(pcVar4 + 0x1c))) &&
           ((*(float *)(pcVar4 + 0x18) <= local_2c && (local_34 <= *(float *)(pcVar4 + 0x20))))) {
          if (*pcVar4 == '\0') {
            pcVar4 = pcVar4 + 8;
            local_78 = *(char **)pcVar4;
            if (local_78 != pcVar4) {
              do {
                pcVar5 = *(char **)(local_78 + 8);
                if (((*(float *)(pcVar5 + 0x14) <= local_30) &&
                    (local_38 <= *(float *)(pcVar5 + 0x1c))) &&
                   ((*(float *)(pcVar5 + 0x18) <= local_2c &&
                    (local_34 <= *(float *)(pcVar5 + 0x20))))) {
                  if (*pcVar5 == '\0') {
                    pcVar5 = pcVar5 + 8;
                    pcVar6 = *(char **)pcVar5;
                    if (pcVar6 != pcVar5) {
                      do {
                        pcVar12 = *(char **)(pcVar6 + 8);
                        if ((((*(float *)(pcVar12 + 0x14) <= local_30) &&
                             (local_38 <= *(float *)(pcVar12 + 0x1c))) &&
                            (*(float *)(pcVar12 + 0x18) <= local_2c)) &&
                           (local_34 <= *(float *)(pcVar12 + 0x20))) {
                          if (*pcVar12 == '\0') {
                            pcVar12 = pcVar12 + 8;
                            pcVar11 = *(char **)pcVar12;
                            if (pcVar11 != pcVar12) {
                              do {
                                pcVar10 = *(char **)(pcVar11 + 8);
                                if (((*(float *)(pcVar10 + 0x14) <= local_30) &&
                                    (local_38 <= *(float *)(pcVar10 + 0x1c))) &&
                                   ((*(float *)(pcVar10 + 0x18) <= local_2c &&
                                    (local_34 <= *(float *)(pcVar10 + 0x20))))) {
                                  if (*pcVar10 == '\0') {
                                    pcVar10 = pcVar10 + 8;
                                    pcVar8 = *(char **)pcVar10;
                                    if (pcVar8 != pcVar10) {
                                      do {
                                        pcVar1 = *(char **)(pcVar8 + 8);
                                        if (((local_30 < *(float *)(pcVar1 + 0x14)) ||
                                            (*(float *)(pcVar1 + 0x1c) < local_38)) ||
                                           ((local_2c < *(float *)(pcVar1 + 0x18) ||
                                            (*(float *)(pcVar1 + 0x20) < local_34)))) {
LAB_00127d8a:
                                          pcVar8 = *(char **)pcVar8;
                                        }
                                        else {
                                          if (*pcVar1 == '\0') {
                                            FUN_00127834(pcVar1,&local_38,&local_44);
                                            goto LAB_00127d8a;
                                          }
                                          local_48 = pcVar1;
                                          if (local_40 == local_3c) {
                                            FUN_001277ac(&local_44,&local_48);
                                            goto LAB_00127d8a;
                                          }
                                          if (local_40 != (int *)0x0) {
                                            *local_40 = (int)pcVar1;
                                          }
                                          pcVar8 = *(char **)pcVar8;
                                          local_40 = local_40 + 1;
                                        }
                                      } while (pcVar10 != pcVar8);
                                    }
                                  }
                                  else {
                                    local_4c = pcVar10;
                                    if (local_40 == local_3c) {
                                      FUN_001277ac(&local_44,&local_4c);
                                    }
                                    else {
                                      if (local_40 != (int *)0x0) {
                                        *local_40 = (int)pcVar10;
                                      }
                                      local_40 = local_40 + 1;
                                    }
                                  }
                                }
                                pcVar11 = *(char **)pcVar11;
                              } while (pcVar12 != pcVar11);
                            }
                          }
                          else {
                            local_50 = pcVar12;
                            if (local_40 == local_3c) {
                              FUN_001277ac(&local_44,&local_50);
                            }
                            else {
                              if (local_40 != (int *)0x0) {
                                *local_40 = (int)pcVar12;
                              }
                              local_40 = local_40 + 1;
                            }
                          }
                        }
                        pcVar6 = *(char **)pcVar6;
                      } while (pcVar5 != pcVar6);
                    }
                  }
                  else {
                    local_54 = pcVar5;
                    if (local_40 == local_3c) {
                      FUN_001277ac(&local_44,&local_54);
                    }
                    else {
                      if (local_40 != (int *)0x0) {
                        *local_40 = (int)pcVar5;
                      }
                      local_40 = local_40 + 1;
                    }
                  }
                }
                local_78 = *(char **)local_78;
              } while (pcVar4 != local_78);
            }
          }
          else {
            local_58 = pcVar4;
            if (local_40 == local_3c) {
              FUN_001277ac(&local_44,&local_58);
            }
            else {
              if (local_40 != (int *)0x0) {
                *local_40 = (int)pcVar4;
              }
              local_40 = local_40 + 1;
            }
          }
        }
        local_74 = *(char **)local_74;
      } while (param_3 != local_74);
    }
    else {
      local_5c = param_3;
      FUN_001277ac(&local_44,&local_5c);
    }
    if (local_40 != local_44) {
      fVar15 = *param_2;
      piVar2 = local_44;
      do {
        piVar3 = piVar2 + 1;
        pfVar7 = *(float **)(*piVar2 + 4);
        fVar17 = *pfVar7;
        if ((fVar17 != fVar15) || (pfVar7[1] != param_2[1])) {
          fVar14 = *(float *)pfVar7[7];
          fVar19 = *param_1;
          fVar20 = ((float *)pfVar7[7])[1];
          fVar18 = param_1[1];
          if ((fVar14 != fVar19) || (fVar20 != fVar18)) {
            fVar16 = param_2[1];
            fVar13 = fVar20 - pfVar7[1];
            if ((0.0 < (fVar19 - fVar14) * fVar13 - (fVar18 - fVar20) * (fVar14 - fVar17) !=
                 0.0 < (fVar15 - fVar14) * fVar13 - (fVar16 - fVar20) * (fVar14 - fVar17)) &&
               (0.0 < (fVar17 - fVar15) * (fVar16 - fVar18) -
                      (pfVar7[1] - fVar16) * (fVar15 - fVar19) !=
                0.0 < (fVar14 - fVar15) * (fVar16 - fVar18) - (fVar20 - fVar16) * (fVar15 - fVar19))
               ) {
              uVar9 = 0;
              goto LAB_00127fb4;
            }
          }
        }
        piVar2 = piVar3;
      } while (local_40 != piVar3);
    }
    uVar9 = 1;
LAB_00127fb4:
    if (local_44 != (int *)0x0) {
      operator_delete(local_44);
    }
    return uVar9;
  }
LAB_00127fec:
  return 1;
}

