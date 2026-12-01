// rea decompile_all
// name: FUN_003c05c0
// address: 0x3c05c0
// body: available
// range: 0x3c05c0-0x3c0d7f inclusive
// range: 0x3c0db0-0x3c0f6d inclusive
// range: 0x3c0f80-0x3c124d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003c05c0(int param_1,int param_2,uint param_3,code *param_4,code *param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  ulonglong uVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  int *******pppppppiVar5;
  size_t sVar6;
  size_t sVar7;
  void *__dest;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r2;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  char *__s;
  uint *puVar13;
  uint uVar14;
  int ******ppppppiVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  int ******ppppppiVar20;
  char *__s_00;
  byte *pbVar21;
  uint uVar22;
  bool bVar23;
  longlong lVar24;
  uint local_f8;
  undefined4 *local_e8;
  uint local_e0;
  int *******local_d8;
  byte *local_d4;
  byte *local_b0;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int *******local_94;
  int local_90;
  byte *local_8c;
  int *******local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 local_7c;
  int local_78;
  int *******local_74;
  int local_70;
  byte *local_6c;
  size_t local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  byte *local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  undefined4 *local_2c;
  
  puVar3 = *(uint **)(param_2 + 8);
  *param_7 = 1;
  uVar22 = 0;
  uVar19 = *(uint *)(param_2 + 0xc);
  while (uVar22 < uVar19) {
    uVar11 = uVar19 + uVar22 >> 1;
    puVar13 = puVar3 + uVar11 * 6;
    bVar23 = puVar13[1] == 0;
    if (puVar13[1] == 0) {
      bVar23 = *puVar13 <= param_3;
    }
    uVar18 = uVar11;
    if (!bVar23) {
      while( true ) {
        uVar18 = uVar22 + uVar11 >> 1;
        if (uVar11 <= uVar22) goto LAB_003c0646;
        puVar13 = puVar3 + uVar18 * 6;
        bVar23 = puVar13[1] == 0;
        if (puVar13[1] == 0) {
          bVar23 = *puVar13 <= param_3;
        }
        uVar19 = uVar11;
        if (bVar23) break;
        uVar11 = uVar18;
      }
    }
    bVar23 = puVar13[3] == 0;
    if (puVar13[3] == 0) {
      bVar23 = puVar13[2] <= param_3;
    }
    if (!bVar23) {
      iVar8 = (int)puVar13 - (int)puVar3;
      goto joined_r0x003c066a;
    }
    uVar22 = uVar18 + 1;
  }
  goto LAB_003c0646;
joined_r0x003c066a:
  if (*(uint *)(param_2 + 0xc) <= (iVar8 >> 3) * -0x55555555 + 1U) goto LAB_003c0694;
  bVar23 = puVar13[7] == 0;
  if (puVar13[7] == 0) {
    bVar23 = puVar13[6] <= param_3;
  }
  if (!bVar23) goto LAB_003c0694;
  bVar23 = puVar13[9] == 0;
  if (puVar13[9] == 0) {
    bVar23 = puVar13[8] <= param_3;
  }
  if (bVar23) goto LAB_003c0694;
  puVar13 = puVar13 + 6;
  iVar8 = (int)puVar13 - (int)puVar3;
  goto joined_r0x003c066a;
code_r0x003c0b12:
  *(byte **)(local_34 + iVar8) = local_6c;
  iVar8 = iVar8 + 4;
  sVar6 = strnlen((char *)local_6c,local_68);
  iVar4 = FUN_003bf58c(&local_74,sVar6 + 1);
  if (iVar4 == 0) goto LAB_003c089e;
  goto LAB_003c0b2a;
  while (iVar4 = FUN_003c0044(param_1,param_2,local_e8,&local_54,0,0,&local_74,&local_54,param_5,
                              param_6,pppppppiVar5,pppppppiVar5), iVar4 != 0) {
LAB_003c114e:
    if (local_68 == 0) {
      ppppppiVar20 = pppppppiVar5[3];
      if (ppppppiVar20 == (int ******)0x0) break;
      if (local_d8 == (int *******)0x0) {
        iVar4 = FUN_003be520(param_1,&local_94,param_5,param_6);
        if (iVar4 != 0) {
          ppppppiVar15 = *pppppppiVar5;
          goto LAB_003c1190;
        }
        break;
      }
      ppppppiVar15 = (int ******)FUN_003be510(param_1,local_d8,param_5,param_6);
      if (ppppppiVar15 == (int ******)0x0) break;
      local_d8[3] = (int ******)0x0;
LAB_003c1190:
      FUN_003c18c8(ppppppiVar15,ppppppiVar20,0x18,&LAB_003bf860_1);
      goto LAB_003c11a0;
    }
  }
  ppppppiVar15 = (int ******)0x0;
  ppppppiVar20 = (int ******)0x0;
LAB_003c11a0:
  FUN_003bf278(param_1,&local_54,param_5,param_6);
  bVar23 = true;
  goto LAB_003c08d0;
LAB_003c0780:
  if (uVar22 <= uVar11) {
LAB_003c07de:
    (*param_4)(param_6,param_3,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),0);
    return;
  }
  uVar18 = uVar22 + uVar11 >> 1;
  puVar3 = (uint *)(iVar8 + uVar18 * 0x18);
  bVar23 = puVar3[1] == 0;
  if (puVar3[1] == 0) {
    bVar23 = *puVar3 <= param_3;
  }
  uVar14 = uVar18;
  if (!bVar23) {
    while( true ) {
      uVar18 = uVar14 + uVar11 >> 1;
      if (uVar14 <= uVar11) goto LAB_003c07de;
      puVar3 = (uint *)(iVar8 + uVar18 * 0x18);
      bVar23 = puVar3[1] == 0;
      if (puVar3[1] == 0) {
        bVar23 = *puVar3 <= param_3;
      }
      uVar22 = uVar14;
      if (bVar23) break;
      uVar14 = uVar18;
    }
  }
  bVar23 = puVar3[3] == 0;
  if (puVar3[3] == 0) {
    bVar23 = puVar3[2] <= param_3;
  }
  if (!bVar23) {
    iVar9 = (int)puVar3 - iVar8;
    goto joined_r0x003c0988;
  }
  uVar11 = uVar18 + 1;
  goto LAB_003c0780;
joined_r0x003c0988:
  if (uVar19 <= (iVar9 >> 3) * -0x55555555 + 1U) {
LAB_003c09b2:
    puVar16 = (undefined4 *)puVar3[4];
    local_54 = *(int *)(iVar4 + 8);
    local_74 = *(int ********)(iVar4 + 4);
    iVar8 = FUN_003bf378(param_3,puVar16[3],puVar16[4],param_4,param_6,&local_74,&local_54);
    if (iVar8 == 0) {
      (*param_4)(param_6,param_3,local_74,local_54,*puVar16);
      return;
    }
    return;
  }
  bVar23 = puVar3[7] == 0;
  if (puVar3[7] == 0) {
    bVar23 = puVar3[6] <= param_3;
  }
  if (!bVar23) goto LAB_003c09b2;
  bVar23 = puVar3[9] == 0;
  if (puVar3[9] == 0) {
    bVar23 = puVar3[8] <= param_3;
  }
  if (bVar23) goto LAB_003c09b2;
  puVar3 = puVar3 + 6;
  iVar9 = (int)puVar3 - iVar8;
  goto joined_r0x003c0988;
LAB_003c0694:
  local_f8 = puVar13[4];
  iVar8 = *(int *)(local_f8 + 0x30);
  if (puVar3 < puVar13) {
    bVar23 = puVar13[-5] == 0;
    if (puVar13[-5] == 0) {
      bVar23 = puVar13[-6] <= param_3;
    }
    if (!bVar23) goto LAB_003c09f2;
    iVar4 = *(int *)(param_1 + 4);
    bVar23 = puVar13[-3] == 0;
    if (puVar13[-3] == 0) {
      bVar23 = puVar13[-4] <= param_3;
    }
    if (!bVar23) {
      puVar3 = puVar13;
      do {
        if (iVar4 != 0) {
          iVar8 = *(int *)(local_f8 + 0x30);
          DataMemoryBarrier(0x1b);
          iVar4 = *(int *)(param_1 + 4);
        }
        puVar13 = puVar3;
        if (iVar8 != -1) break;
        puVar13 = puVar3 + -6;
        local_f8 = puVar3[-2];
        iVar8 = *(int *)(local_f8 + 0x30);
        if (puVar13 <= *(uint **)(param_2 + 8)) break;
        bVar23 = puVar3[-0xb] == 0;
        if (puVar3[-0xb] == 0) {
          bVar23 = puVar3[-0xc] <= param_3;
        }
        if (!bVar23) break;
        bVar23 = puVar3[-9] == 0;
        if (puVar3[-9] == 0) {
          bVar23 = puVar3[-10] <= param_3;
        }
        puVar3 = puVar13;
      } while (!bVar23);
    }
  }
  else {
LAB_003c09f2:
    iVar4 = *(int *)(param_1 + 4);
  }
  if (iVar4 != 0) {
    iVar8 = *(int *)(local_f8 + 0x30);
    DataMemoryBarrier(0x1b);
  }
  if (iVar8 == 0) {
    uVar19 = puVar13[4];
    local_a4 = iVar8;
    local_a0 = iVar8;
    local_9c = iVar8;
    local_98 = iVar8;
    memset(&local_54,0,0x2c);
    uVar22 = *(uint *)(uVar19 + 0x18);
    if (uVar22 < *(uint *)(param_2 + 0x1c)) {
      local_88 = (int *******)(*(uint *)(param_2 + 0x1c) - uVar22);
      local_90 = *(int *)(param_2 + 0x18);
      local_80 = param_5;
      local_8c = (byte *)(uVar22 + local_90);
      local_84 = *(undefined4 *)(param_2 + 0x30);
      local_7c = param_6;
      local_94 = (int *******)0x41bfd0;
      local_78 = iVar8;
      pppppppiVar5 = (int *******)FUN_003bf5c4();
      if (pppppppiVar5 == (int *******)0xffffffff) {
        local_88 = (int *******)FUN_003bf5f0(&local_94);
        local_54 = FUN_003bf688(&local_94);
        if (local_54 - 2U < 3) {
          local_68 = FUN_003bf5f0(&local_94);
          goto LAB_003c0a1c;
        }
      }
      else {
        local_88 = pppppppiVar5;
        local_54 = FUN_003bf688(&local_94);
        if (local_54 - 2U < 3) {
          local_68 = FUN_003bf5c4(&local_94);
LAB_003c0a1c:
          local_74 = local_94;
          local_70 = local_90;
          local_6c = local_8c;
          local_64 = local_84;
          local_60 = local_80;
          local_5c = local_7c;
          local_58 = local_78;
          iVar8 = FUN_003bf58c(&local_94,local_68);
          pbVar21 = local_6c;
          if (iVar8 != 0) {
            iVar8 = FUN_003bf58c(&local_74,1);
            pbVar17 = local_6c;
            local_50 = 0;
            if (iVar8 != 0) {
              local_50 = (uint)*pbVar21;
            }
            if (local_54 < 4) {
              local_4c = 1;
            }
            else {
              iVar8 = FUN_003bf58c(&local_74,1);
              local_4c = 0;
              if (iVar8 != 0) {
                local_4c = (uint)*pbVar17;
              }
            }
            FUN_003bf58c(&local_74,1);
            pbVar21 = local_6c;
            iVar8 = FUN_003bf58c(&local_74,1);
            pbVar17 = local_6c;
            local_48 = 0;
            if (iVar8 != 0) {
              local_48 = (int)(char)*pbVar21;
            }
            iVar8 = FUN_003bf58c(&local_74,1);
            pbVar21 = local_6c;
            local_44 = 0;
            if (iVar8 != 0) {
              local_44 = (uint)*pbVar17;
            }
            iVar8 = FUN_003bf58c(&local_74,1);
            iVar4 = -1;
            local_40 = 0;
            if (iVar8 != 0) {
              local_40 = (uint)*pbVar21;
              iVar4 = local_40 - 1;
            }
            local_3c = local_6c;
            iVar8 = FUN_003bf58c(&local_74,iVar4);
            if (iVar8 != 0) {
              iVar8 = 0;
              local_38 = 0;
              pbVar21 = local_6c + local_68;
              if (local_6c < pbVar21) {
                iVar8 = 0;
                if (*local_6c != 0) {
                  uVar22 = 1;
                  pbVar17 = local_6c;
                  while( true ) {
                    sVar6 = strnlen((char *)pbVar17,(int)pbVar21 - (int)pbVar17);
                    pbVar17 = pbVar17 + sVar6 + 1;
                    local_38 = uVar22;
                    if ((pbVar21 <= pbVar17) || (*pbVar17 == 0)) break;
                    uVar22 = uVar22 + 1;
                  }
                  iVar8 = uVar22 << 2;
                }
              }
              local_34 = FUN_003be360(param_1,iVar8,local_80,local_7c);
              if (local_34 != 0) {
                iVar8 = 0;
LAB_003c0b2a:
                if (*local_6c != 0) {
                  if (local_58 == 0) goto code_r0x003c0b12;
                  goto LAB_003c089e;
                }
                iVar8 = FUN_003bf58c(&local_74,1);
                if (iVar8 == 0) goto LAB_003c089e;
                pbVar21 = local_6c + local_68;
                iVar8 = 0;
                local_30 = 0;
                if ((local_6c < pbVar21) && (iVar8 = 0, *local_6c != 0)) {
                  pbVar17 = local_6c;
                  uVar22 = 1;
                  local_30 = 0;
                  while( true ) {
                    sVar6 = strnlen((char *)pbVar17,(int)pbVar21 - (int)pbVar17);
                    pbVar10 = pbVar17 + sVar6 + 1;
                    if ((char)pbVar17[sVar6 + 1] < '\0') {
                      iVar8 = 1;
                      pbVar17 = pbVar10;
                      do {
                        pbVar17 = pbVar17 + 1;
                        iVar8 = iVar8 + 1;
                      } while ((char)*pbVar17 < '\0');
                    }
                    else {
                      iVar8 = 1;
                    }
                    pbVar17 = pbVar10 + iVar8;
                    if ((char)pbVar10[iVar8] < '\0') {
                      iVar8 = 1;
                      pbVar10 = pbVar17;
                      do {
                        pbVar10 = pbVar10 + 1;
                        iVar8 = iVar8 + 1;
                      } while ((char)*pbVar10 < '\0');
                    }
                    else {
                      iVar8 = 1;
                    }
                    pbVar10 = pbVar17 + iVar8;
                    if ((char)pbVar17[iVar8] < '\0') {
                      iVar8 = 1;
                      pbVar17 = pbVar10;
                      do {
                        pbVar17 = pbVar17 + 1;
                        iVar8 = iVar8 + 1;
                      } while ((char)*pbVar17 < '\0');
                    }
                    else {
                      iVar8 = 1;
                    }
                    pbVar17 = pbVar10 + iVar8;
                    local_30 = uVar22;
                    if ((pbVar21 <= pbVar17) || (pbVar10[iVar8] == 0)) break;
                    uVar22 = uVar22 + 1;
                  }
                  iVar8 = uVar22 << 2;
                }
                local_2c = (undefined4 *)FUN_003be360(param_1,iVar8,local_80,local_7c);
                if (local_2c == (undefined4 *)0x0) goto LAB_003c089e;
                if (*local_6c == 0) {
LAB_003c0d08:
                  if (local_58 != 0) goto LAB_003c089e;
                  if (local_30 == 0) {
                    local_b0 = (byte *)0x3d9b9c;
                  }
                  else {
                    local_b0 = (byte *)*local_2c;
                  }
                  local_d4 = local_b0;
                  local_d8 = (int *******)0x1;
                  local_e0 = 0;
                  local_e8 = (undefined4 *)0x0;
switchD_003c0d7e_caseD_6:
                  do {
                    pppppppiVar5 = local_88;
                    pbVar21 = local_8c;
                    if (local_88 == (int *******)0x0) {
                      if (((local_78 != 0) || (local_98 == 0)) ||
                         (puVar16 = (undefined4 *)
                                    FUN_003be460(param_1,0x10,param_5,param_6,&local_a4),
                         puVar16 == (undefined4 *)0x0)) goto LAB_003c089e;
                      puVar16[1] = 0;
                      *puVar16 = 0xffffffff;
                      puVar16[2] = 0;
                      puVar16[3] = 0;
                      iVar4 = FUN_003be520(param_1,&local_a4,param_5,param_6);
                      iVar8 = local_a4;
                      if (iVar4 == 0) goto LAB_003c089e;
                      FUN_003c18c8(local_a4,local_98,0x10,&LAB_003bf354_1);
                      local_e0 = local_98;
                      if (*(int *)(param_1 + 4) == 0) {
                        local_e8 = (undefined4 *)puVar13[4];
                        pppppppiVar5 = (int *******)(param_2 + 0x34);
                        local_d8 = pppppppiVar5;
                      }
                      else {
                        local_e8 = (undefined4 *)puVar13[4];
                        local_d8 = pppppppiVar5;
                        local_94 = pppppppiVar5;
                        local_90 = 0;
                        local_8c = (byte *)0x0;
                        local_88 = (int *******)0x0;
                        pppppppiVar5 = (int *******)&local_94;
                      }
                      local_70 = *(int *)(param_2 + 0x10);
                      local_6c = (byte *)*local_e8;
                      local_68 = local_e8[1];
                      local_74 = (int *******)0x41bebc;
                      local_60 = param_5;
                      local_64 = *(undefined4 *)(param_2 + 0x30);
                      local_5c = param_6;
                      local_58 = 0;
                      goto LAB_003c114e;
                    }
                    iVar8 = FUN_003bf58c(&local_94,1);
                    uVar22 = local_44;
                    if (iVar8 == 0) {
                      uVar11 = 0;
                      if (local_40 == 0) goto LAB_003c0ec2;
LAB_003c0f30:
                      iVar8 = FUN_003bf6b0(&local_94);
                      pbVar21 = local_8c;
                      iVar4 = FUN_003bf58c(&local_94,1);
                      pbVar17 = local_8c;
                      if (iVar4 != 0) {
                        switch(*pbVar21) {
                        case 1:
                          local_d4 = local_b0;
                          local_d8 = (int *******)0x1;
                          local_e0 = 0;
                          local_e8 = (undefined4 *)0x0;
                          goto switchD_003c0d7e_caseD_6;
                        case 2:
                          local_e8 = (undefined4 *)
                                     FUN_003bf810(&local_94,*(undefined4 *)(uVar19 + 0x14));
                          goto switchD_003c0d7e_caseD_6;
                        case 3:
                          local_d4 = local_8c;
                          sVar6 = strnlen((char *)local_8c,(size_t)local_88);
                          iVar8 = FUN_003bf58c(&local_94,sVar6 + 1);
                          if (iVar8 == 0) goto LAB_003c089e;
                          iVar8 = FUN_003bf6b0(&local_94);
                          FUN_003bf6b0(&local_94);
                          FUN_003bf6b0(&local_94);
                          if (*pbVar17 != 0x2f) {
                            if (iVar8 == 0) {
                              pcVar12 = *(char **)(uVar19 + 0x20);
                            }
                            else {
                              if (local_38 <= iVar8 - 1U) {
                                FUN_003bf244(&local_94,
                                             "invalid directory index in line number program");
                                goto LAB_003c089e;
                              }
                              pcVar12 = *(char **)(local_34 + (iVar8 + 0x3fffffff) * 4);
                            }
                            sVar6 = strlen(pcVar12);
                            sVar7 = strlen((char *)pbVar17);
                            local_d4 = (byte *)FUN_003be360(param_1,sVar6 + sVar7 + 2,local_80,
                                                            local_7c);
                            if (local_d4 == (byte *)0x0) goto LAB_003c089e;
                            memcpy(local_d4,pcVar12,sVar6);
                            local_d4[sVar6] = 0x2f;
                            memcpy(local_d4 + sVar6 + 1,pbVar17,sVar7 + 1);
                          }
                          goto switchD_003c0d7e_caseD_6;
                        case 4:
                          goto switchD_003c0d7e_caseD_5;
                        }
                      }
                      iVar8 = FUN_003bf58c(&local_94,iVar8 + -1);
                      if (iVar8 == 0) goto LAB_003c089e;
                      goto switchD_003c0d7e_caseD_6;
                    }
                    uVar11 = (uint)*pbVar21;
                    if (uVar11 < local_40) {
                      if (uVar11 == 0) goto LAB_003c0f30;
                      switch(uVar11) {
                      case 1:
                        FUN_003bf47c(param_1,param_2 + 4,local_e8,local_d4,local_d8,local_80,
                                     local_7c,&local_a4);
                        break;
                      case 2:
                        lVar24 = FUN_003bf6b0(&local_94);
                        uVar22 = local_4c;
                        uVar1 = lVar24 + (ulonglong)local_e0;
                        iVar4 = (int)(uVar1 >> 0x20);
                        lVar24 = (ulonglong)local_50 * (uVar1 & 0xffffffff);
                        iVar8 = __aeabi_uldivmod((int)lVar24,
                                                 local_50 * iVar4 + (int)((ulonglong)lVar24 >> 0x20)
                                                 ,local_4c,0);
                        local_e8 = (undefined4 *)((int)local_e8 + iVar8);
                        __aeabi_uldivmod((int)uVar1,iVar4,uVar22,0);
                        local_e0 = extraout_r2;
                        break;
                      case 3:
                        iVar8 = FUN_003bf748(&local_94);
                        local_d8 = (int *******)((int)local_d8 + iVar8);
                        break;
                      case 4:
                        lVar24 = FUN_003bf6b0(&local_94);
                        if (lVar24 == 0) {
                          local_d4 = (byte *)0x3d9b9c;
                        }
                        else {
                          if ((int)((ulonglong)(lVar24 + -1) >> 0x20) != 0 ||
                              local_30 <= (uint)(lVar24 + -1)) {
                            FUN_003bf244(&local_94,"invalid file number in line number program");
                            goto LAB_003c089e;
                          }
                          local_d4 = (byte *)local_2c[(int)lVar24 + 0x3fffffff];
                        }
                        break;
                      case 5:
                      case 0xc:
switchD_003c0d7e_caseD_5:
                        FUN_003bf6b0(&local_94);
                        break;
                      case 6:
                      case 7:
                      case 10:
                      case 0xb:
                        break;
                      case 8:
                        iVar8 = __aeabi_uidiv(0xff - local_40,local_44);
                        uVar22 = local_4c;
                        iVar4 = __aeabi_uidiv(local_50 * (local_e0 + iVar8),local_4c);
                        local_e8 = (undefined4 *)((int)local_e8 + iVar4);
                        __aeabi_uidivmod(local_e0 + iVar8,uVar22);
                        local_e0 = extraout_r1;
                        break;
                      case 9:
                        local_e0 = 0;
                        uVar2 = FUN_003bf688(&local_94);
                        local_e8 = (undefined4 *)((int)local_e8 + (uint)uVar2);
                        break;
                      default:
                        for (uVar22 = (uint)local_3c[uVar11 - 1]; uVar22 != 0; uVar22 = uVar22 - 1)
                        {
                          FUN_003bf6b0(&local_94);
                        }
                      }
                    }
                    else {
LAB_003c0ec2:
                      iVar9 = uVar11 - local_40;
                      iVar8 = __aeabi_uidiv(iVar9,local_44);
                      uVar11 = local_4c;
                      iVar4 = __aeabi_uidiv(local_50 * (local_e0 + iVar8),local_4c);
                      local_e8 = (undefined4 *)((int)local_e8 + iVar4);
                      __aeabi_uidivmod(local_e0 + iVar8,uVar11);
                      __aeabi_uidivmod(iVar9,uVar22);
                      local_d8 = (int *******)((int)local_d8 + extraout_r1_01 + local_48);
                      FUN_003bf47c(param_1,param_2 + 4,local_e8,local_d4,local_d8,local_80,local_7c,
                                   &local_a4);
                      local_e0 = extraout_r1_00;
                    }
                  } while( true );
                }
                if (local_58 == 0) {
                  iVar8 = 0;
                  while( true ) {
                    pbVar21 = local_6c;
                    sVar6 = strnlen((char *)local_6c,local_68);
                    iVar4 = FUN_003bf58c(&local_74,sVar6 + 1);
                    if (iVar4 == 0) break;
                    lVar24 = FUN_003bf6b0(&local_74);
                    if (*pbVar21 == 0x2f) {
LAB_003c0cee:
                      *(byte **)((int)local_2c + iVar8) = pbVar21;
                    }
                    else {
                      if (lVar24 == 0) {
                        pcVar12 = *(char **)(uVar19 + 0x20);
                        if (pcVar12 == (char *)0x0) goto LAB_003c0cee;
                      }
                      else {
                        if ((int)((ulonglong)(lVar24 + -1) >> 0x20) != 0 ||
                            local_38 <= (uint)(lVar24 + -1)) {
                          FUN_003bf244(&local_94,
                                       "invalid directory index in line number program header");
                          break;
                        }
                        pcVar12 = *(char **)(local_34 + ((int)lVar24 + 0x3fffffff) * 4);
                      }
                      sVar6 = strlen(pcVar12);
                      sVar7 = strlen((char *)pbVar21);
                      __dest = (void *)FUN_003be360(param_1,sVar6 + sVar7 + 2,local_80,local_7c);
                      if (__dest == (void *)0x0) break;
                      memcpy(__dest,pcVar12,sVar6);
                      *(undefined1 *)((int)__dest + sVar6) = 0x2f;
                      memcpy((void *)(sVar6 + 1 + (int)__dest),pbVar21,sVar7 + 1);
                      *(void **)((int)local_2c + iVar8) = __dest;
                    }
                    FUN_003bf6b0(&local_74);
                    FUN_003bf6b0(&local_74);
                    if (*local_6c == 0) goto LAB_003c0d08;
                    iVar8 = iVar8 + 4;
                    if (local_58 != 0) break;
                  }
                }
              }
            }
          }
          goto LAB_003c089e;
        }
      }
      FUN_003bf244(&local_94,"unsupported line number version");
    }
    else {
      (*param_5)(param_6,"unit line offset out of range",0);
    }
LAB_003c089e:
    ppppppiVar20 = (int ******)0x0;
    local_9c = local_9c + local_a0;
    local_a0 = 0;
    local_e0 = 0;
    iVar8 = -1;
    FUN_003be520(param_1,&local_a4,param_5,param_6);
    ppppppiVar15 = (int ******)0x0;
    FUN_003bf278(param_1,&local_54,param_5,param_6);
    bVar23 = false;
LAB_003c08d0:
    if (*(int *)(param_1 + 4) == 0) {
      *(int *******)(local_f8 + 0x38) = ppppppiVar15;
      *(uint *)(local_f8 + 0x34) = local_e0;
      *(int *******)(local_f8 + 0x3c) = ppppppiVar20;
      *(int *)(local_f8 + 0x30) = iVar8;
    }
    else {
      DataMemoryBarrier(0x1b);
      *(uint *)(local_f8 + 0x34) = local_e0;
      DataMemoryBarrier(0x1b);
      *(int *******)(local_f8 + 0x38) = ppppppiVar15;
      DataMemoryBarrier(0x1b);
      *(int *******)(local_f8 + 0x3c) = ppppppiVar20;
      DataMemoryBarrier(0x1b);
      *(int *)(local_f8 + 0x30) = iVar8;
    }
    if (iVar8 == -1) {
      if (bVar23) {
        FUN_003c05c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        return;
      }
LAB_003c0812:
      (*param_4)(param_6,param_3,0,0,0);
      return;
    }
  }
  else if (iVar8 == -1) goto LAB_003c0812;
  uVar11 = puVar13[4];
  uVar19 = *(uint *)(uVar11 + 0x34);
  uVar22 = 0;
  while (uVar22 < uVar19) {
    uVar14 = uVar19 + uVar22 >> 1;
    iVar4 = uVar14 * 0x10;
    uVar18 = uVar14;
    if (param_3 < *(uint *)(iVar8 + iVar4)) {
      while( true ) {
        uVar14 = uVar22 + uVar18 >> 1;
        if (uVar18 <= uVar22) goto LAB_003c0756;
        iVar4 = uVar14 * 0x10;
        uVar19 = uVar18;
        if (*(uint *)(iVar8 + iVar4) <= param_3) break;
        uVar18 = uVar14;
      }
    }
    iVar4 = iVar4 + iVar8;
    if (param_3 < *(uint *)(iVar4 + 0x10)) {
      uVar19 = *(uint *)(uVar11 + 0x3c);
      if (uVar19 == 0) {
        (*param_4)(param_6,param_3,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),0);
        return;
      }
      iVar8 = *(int *)(uVar11 + 0x38);
      uVar11 = 0;
      uVar22 = uVar19;
      goto LAB_003c0780;
    }
    uVar22 = uVar14 + 1;
  }
LAB_003c0756:
  pcVar12 = *(char **)(uVar11 + 0x24);
  if (pcVar12 == (char *)0x0) {
    __s = *(char **)(uVar11 + 0x1c);
    pcVar12 = __s;
    if (((__s != (char *)0x0) && (*__s != '/')) &&
       (__s_00 = *(char **)(uVar11 + 0x20), __s_00 != (char *)0x0)) {
      sVar6 = strlen(__s);
      sVar7 = strlen(__s_00);
      pcVar12 = (char *)FUN_003be360(param_1,sVar6 + sVar7 + 2,param_5,param_6);
      if (pcVar12 == (char *)0x0) {
LAB_003c0646:
        *param_7 = 0;
        return;
      }
      memcpy(pcVar12,__s_00,sVar7);
      pcVar12[sVar7] = '/';
      memcpy(pcVar12 + sVar7 + 1,__s,sVar6 + 1);
      uVar11 = puVar13[4];
    }
    *(char **)(uVar11 + 0x24) = pcVar12;
  }
  (*param_4)(param_6,param_3,pcVar12,0,0);
  return;
}

