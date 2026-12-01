/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 2 */

undefined4 FUN_00127b30(float *param_1,float *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar4;
  int *piVar3;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  float *pfVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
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
  fVar16 = *param_1;
  local_2c = param_2[1];
  fVar18 = param_1[1];
  if (fVar16 <= local_30) {
    local_38 = fVar16;
  }
  else {
    local_38 = local_30;
  }
  if (fVar18 <= local_2c) {
    local_34 = fVar18;
  }
  else {
    local_34 = local_2c;
  }
  if (local_30 <= fVar16) {
    local_30 = fVar16;
  }
  if (local_2c <= fVar18) {
    local_2c = fVar18;
  }
  local_44 = (int *)((int *)0x0);
  local_40 = (int *)((int *)0x0);
  local_3c = (int *)((int *)0x0);
  if ((((*(float *)(param_3 + 0x14) <= local_30) && (local_38 <= *(float *)(param_3 + 0x1c))) &&
      (*(float *)(param_3 + 0x18) <= local_2c)) && (local_34 <= *(float *)(param_3 + 0x20))) {
    if (*param_3 == '\0') {
      pcVar1 = (char *)(param_3 + 8);
      local_74 = (char *)(*(char **)pcVar1);
      if (local_74 == pcVar1) goto LAB_00127fec;
      do {
        pcVar5 = (char *)(*(char **)(local_74 + 8));
        if (((*(float *)(pcVar5 + 0x14) <= local_30) && (local_38 <= *(float *)(pcVar5 + 0x1c))) &&
           ((*(float *)(pcVar5 + 0x18) <= local_2c && (local_34 <= *(float *)(pcVar5 + 0x20))))) {
          if (*pcVar5 == '\0') {
            pcVar5 = (char *)(pcVar5 + 8);
            local_78 = (char *)(*(char **)pcVar5);
            if (local_78 != pcVar5) {
              do {
                pcVar6 = (char *)(*(char **)(local_78 + 8));
                if (((*(float *)(pcVar6 + 0x14) <= local_30) &&
                    (local_38 <= *(float *)(pcVar6 + 0x1c))) &&
                   ((*(float *)(pcVar6 + 0x18) <= local_2c &&
                    (local_34 <= *(float *)(pcVar6 + 0x20))))) {
                  if (*pcVar6 == '\0') {
                    pcVar6 = (char *)(pcVar6 + 8);
                    pcVar7 = (char *)(*(char **)pcVar6);
                    if (pcVar7 != pcVar6) {
                      do {
                        pcVar13 = (char *)(*(char **)(pcVar7 + 8));
                        if ((((*(float *)(pcVar13 + 0x14) <= local_30) &&
                             (local_38 <= *(float *)(pcVar13 + 0x1c))) &&
                            (*(float *)(pcVar13 + 0x18) <= local_2c)) &&
                           (local_34 <= *(float *)(pcVar13 + 0x20))) {
                          if (*pcVar13 == '\0') {
                            pcVar13 = (char *)(pcVar13 + 8);
                            pcVar12 = (char *)(*(char **)pcVar13);
                            if (pcVar12 != pcVar13) {
                              do {
                                pcVar11 = (char *)(*(char **)(pcVar12 + 8));
                                if (((*(float *)(pcVar11 + 0x14) <= local_30) &&
                                    (local_38 <= *(float *)(pcVar11 + 0x1c))) &&
                                   ((*(float *)(pcVar11 + 0x18) <= local_2c &&
                                    (local_34 <= *(float *)(pcVar11 + 0x20))))) {
                                  if (*pcVar11 == '\0') {
                                    pcVar11 = (char *)(pcVar11 + 8);
                                    pcVar9 = (char *)(*(char **)pcVar11);
                                    if (pcVar9 != pcVar11) {
                                      do {
                                        pcVar2 = (char *)(*(char **)(pcVar9 + 8));
                                        if (((local_30 < *(float *)(pcVar2 + 0x14)) ||
                                            (*(float *)(pcVar2 + 0x1c) < local_38)) ||
                                           ((local_2c < *(float *)(pcVar2 + 0x18) ||
                                            (*(float *)(pcVar2 + 0x20) < local_34)))) {
LAB_00127d8a:
                                          pcVar9 = (char *)(*(char **)pcVar9);
                                        }
                                        else {
                                          if (*pcVar2 == '\0') {
                                            FUN_00127834((int)((int)pcVar2),(float *)(&local_38),(int *)((int *)&local_44));
                                            goto LAB_00127d8a;
                                          }
                                          local_48 = (char *)(pcVar2);
                                          if (local_40 == local_3c) {
                                            FUN_001277ac((int *)((int *)&local_44),(undefined4 *)(&local_48));
                                            goto LAB_00127d8a;
                                          }
                                          if (local_40 != (int *)0x0) {
                                            *local_40 = (int)pcVar2;
                                          }
                                          pcVar9 = (char *)(*(char **)pcVar9);
                                          local_40 = (int *)(local_40 + 1);
                                        }
                                      } while (pcVar11 != pcVar9);
                                    }
                                  }
                                  else {
                                    local_4c = (char *)(pcVar11);
                                    if (local_40 == local_3c) {
                                      FUN_001277ac((int *)((int *)&local_44),(undefined4 *)(&local_4c));
                                    }
                                    else {
                                      if (local_40 != (int *)0x0) {
                                        *local_40 = (int)pcVar11;
                                      }
                                      local_40 = (int *)(local_40 + 1);
                                    }
                                  }
                                }
                                pcVar12 = (char *)(*(char **)pcVar12);
                              } while (pcVar13 != pcVar12);
                            }
                          }
                          else {
                            local_50 = (char *)(pcVar13);
                            if (local_40 == local_3c) {
                              FUN_001277ac((int *)((int *)&local_44),(undefined4 *)(&local_50));
                            }
                            else {
                              if (local_40 != (int *)0x0) {
                                *local_40 = (int)pcVar13;
                              }
                              local_40 = (int *)(local_40 + 1);
                            }
                          }
                        }
                        pcVar7 = (char *)(*(char **)pcVar7);
                      } while (pcVar6 != pcVar7);
                    }
                  }
                  else {
                    local_54 = (char *)(pcVar6);
                    if (local_40 == local_3c) {
                      FUN_001277ac((int *)((int *)&local_44),(undefined4 *)(&local_54));
                    }
                    else {
                      if (local_40 != (int *)0x0) {
                        *local_40 = (int)pcVar6;
                      }
                      local_40 = (int *)(local_40 + 1);
                    }
                  }
                }
                local_78 = (char *)(*(char **)local_78);
              } while (pcVar5 != local_78);
            }
          }
          else {
            local_58 = (char *)(pcVar5);
            if (local_40 == local_3c) {
              FUN_001277ac((int *)((int *)&local_44),(undefined4 *)(&local_58));
            }
            else {
              if (local_40 != (int *)0x0) {
                *local_40 = (int)pcVar5;
              }
              local_40 = (int *)(local_40 + 1);
            }
          }
        }
        local_74 = (char *)(*(char **)local_74);
      } while (pcVar1 != local_74);
    }
    else {
      local_5c = (char *)(param_3);
      FUN_001277ac((int *)((int *)&local_44),(undefined4 *)(&local_5c));
    }
    if (local_40 != local_44) {
      fVar16 = *param_2;
      piVar3 = (int *)(local_44);
      do {
        piVar4 = (int *)(piVar3 + 1);
        pfVar8 = (float *)(*(float **)(*piVar3 + 4));
        fVar18 = *pfVar8;
        if ((fVar18 != fVar16) || (pfVar8[1] != param_2[1])) {
          fVar15 = *BITCAST(float *, pfVar8[7]);
          fVar20 = *param_1;
          fVar21 = (BITCAST(float *, pfVar8[7]))[1];
          fVar19 = param_1[1];
          if ((fVar15 != fVar20) || (fVar21 != fVar19)) {
            fVar17 = param_2[1];
            fVar14 = fVar21 - pfVar8[1];
            if ((0.0 < (fVar20 - fVar15) * fVar14 - (fVar19 - fVar21) * (fVar15 - fVar18) !=
                 0.0 < (fVar16 - fVar15) * fVar14 - (fVar17 - fVar21) * (fVar15 - fVar18)) &&
               (0.0 < (fVar18 - fVar16) * (fVar17 - fVar19) -
                      (pfVar8[1] - fVar17) * (fVar16 - fVar20) !=
                0.0 < (fVar15 - fVar16) * (fVar17 - fVar19) - (fVar21 - fVar17) * (fVar16 - fVar20))
               ) {
              uVar10 = 0;
              goto LAB_00127fb4;
            }
          }
        }
        piVar3 = (int *)(piVar4);
      } while (local_40 != piVar4);
    }
    uVar10 = 1;
LAB_00127fb4:
    if (local_44 != (int *)0x0) {
      operator_delete(local_44);
    }
    return uVar10;
  }
LAB_00127fec:
  return 1;
}

