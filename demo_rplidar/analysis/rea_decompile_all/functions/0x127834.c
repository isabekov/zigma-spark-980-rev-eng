// rea decompile_all
// name: FUN_00127834
// address: 0x127834
// body: available
// range: 0x127834-0x127b2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127834(int param_1,float *param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  float fVar11;
  char *local_44;
  int *local_38;
  char *local_2c [2];
  
  piVar1 = (int *)(param_1 + 8);
  local_38 = (int *)*piVar1;
  if (local_38 != piVar1) {
    do {
      pcVar3 = (char *)local_38[2];
      fVar11 = param_2[2];
      if ((((*(float *)(pcVar3 + 0x14) <= fVar11) && (*param_2 <= *(float *)(pcVar3 + 0x1c))) &&
          (*(float *)(pcVar3 + 0x18) <= param_2[3])) && (param_2[1] <= *(float *)(pcVar3 + 0x20))) {
        if (*pcVar3 == '\0') {
          pcVar3 = pcVar3 + 8;
          local_44 = *(char **)pcVar3;
          if (local_44 != pcVar3) {
            do {
              pcVar4 = *(char **)(local_44 + 8);
              if (((*(float *)(pcVar4 + 0x14) <= fVar11) && (*param_2 <= *(float *)(pcVar4 + 0x1c)))
                 && ((*(float *)(pcVar4 + 0x18) <= param_2[3] &&
                     (param_2[1] <= *(float *)(pcVar4 + 0x20))))) {
                if (*pcVar4 == '\0') {
                  pcVar4 = pcVar4 + 8;
                  pcVar5 = *(char **)pcVar4;
                  if (pcVar5 != pcVar4) {
                    do {
                      pcVar6 = *(char **)(pcVar5 + 8);
                      if (((*(float *)(pcVar6 + 0x14) <= fVar11) &&
                          (*param_2 <= *(float *)(pcVar6 + 0x1c))) &&
                         ((*(float *)(pcVar6 + 0x18) <= param_2[3] &&
                          (param_2[1] <= *(float *)(pcVar6 + 0x20))))) {
                        if (*pcVar6 == '\0') {
                          pcVar6 = pcVar6 + 8;
                          pcVar10 = *(char **)pcVar6;
                          if (pcVar10 != pcVar6) {
                            do {
                              pcVar9 = *(char **)(pcVar10 + 8);
                              if ((((*(float *)(pcVar9 + 0x14) <= fVar11) &&
                                   (*param_2 <= *(float *)(pcVar9 + 0x1c))) &&
                                  (*(float *)(pcVar9 + 0x18) <= param_2[3])) &&
                                 (param_2[1] <= *(float *)(pcVar9 + 0x20))) {
                                if (*pcVar9 == '\0') {
                                  pcVar9 = pcVar9 + 8;
                                  pcVar8 = *(char **)pcVar9;
                                  if (pcVar8 != pcVar9) {
                                    do {
                                      pcVar2 = *(char **)(pcVar8 + 8);
                                      if (((fVar11 < *(float *)(pcVar2 + 0x14)) ||
                                          (*(float *)(pcVar2 + 0x1c) < *param_2)) ||
                                         ((param_2[3] < *(float *)(pcVar2 + 0x18) ||
                                          (*(float *)(pcVar2 + 0x20) < param_2[1])))) {
LAB_001279e2:
                                        pcVar8 = *(char **)pcVar8;
                                      }
                                      else {
                                        if (*pcVar2 == '\0') {
                                          FUN_00127834(pcVar2,param_2,param_3);
                                          goto LAB_001279e2;
                                        }
                                        puVar7 = *(undefined4 **)(param_3 + 4);
                                        local_2c[0] = pcVar2;
                                        if (puVar7 == *(undefined4 **)(param_3 + 8)) {
                                          FUN_001277ac(param_3,local_2c);
                                          goto LAB_001279e2;
                                        }
                                        if (puVar7 != (undefined4 *)0x0) {
                                          *puVar7 = pcVar2;
                                        }
                                        pcVar8 = *(char **)pcVar8;
                                        *(undefined4 **)(param_3 + 4) = puVar7 + 1;
                                      }
                                      if (pcVar9 == pcVar8) break;
                                      fVar11 = param_2[2];
                                    } while( true );
                                  }
                                }
                                else {
                                  puVar7 = *(undefined4 **)(param_3 + 4);
                                  local_2c[0] = pcVar9;
                                  if (puVar7 == *(undefined4 **)(param_3 + 8)) {
                                    FUN_001277ac(param_3,local_2c);
                                  }
                                  else {
                                    if (puVar7 != (undefined4 *)0x0) {
                                      *puVar7 = pcVar9;
                                    }
                                    *(undefined4 **)(param_3 + 4) = puVar7 + 1;
                                  }
                                }
                              }
                              pcVar10 = *(char **)pcVar10;
                              if (pcVar6 == pcVar10) break;
                              fVar11 = param_2[2];
                            } while( true );
                          }
                        }
                        else {
                          puVar7 = *(undefined4 **)(param_3 + 4);
                          local_2c[0] = pcVar6;
                          if (puVar7 == *(undefined4 **)(param_3 + 8)) {
                            FUN_001277ac(param_3,local_2c);
                          }
                          else {
                            if (puVar7 != (undefined4 *)0x0) {
                              *puVar7 = pcVar6;
                            }
                            *(undefined4 **)(param_3 + 4) = puVar7 + 1;
                          }
                        }
                      }
                      pcVar5 = *(char **)pcVar5;
                      if (pcVar4 == pcVar5) break;
                      fVar11 = param_2[2];
                    } while( true );
                  }
                }
                else {
                  puVar7 = *(undefined4 **)(param_3 + 4);
                  local_2c[0] = pcVar4;
                  if (puVar7 == *(undefined4 **)(param_3 + 8)) {
                    FUN_001277ac(param_3,local_2c);
                  }
                  else {
                    if (puVar7 != (undefined4 *)0x0) {
                      *puVar7 = pcVar4;
                    }
                    *(undefined4 **)(param_3 + 4) = puVar7 + 1;
                  }
                }
              }
              local_44 = *(char **)local_44;
              if (pcVar3 == local_44) break;
              fVar11 = param_2[2];
            } while( true );
          }
        }
        else {
          puVar7 = *(undefined4 **)(param_3 + 4);
          local_2c[0] = pcVar3;
          if (puVar7 == *(undefined4 **)(param_3 + 8)) {
            FUN_001277ac(param_3,local_2c);
          }
          else {
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = pcVar3;
            }
            *(undefined4 **)(param_3 + 4) = puVar7 + 1;
          }
        }
      }
      local_38 = (int *)*local_38;
    } while (piVar1 != local_38);
  }
  return;
}

