// rea decompile_all
// name: FUN_001b5fac
// address: 0x1b5fac
// body: available
// range: 0x1b5fac-0x1b64d5 inclusive
// range: 0x1b64fe-0x1b6509 inclusive
// range: 0x1b6534-0x1b65ab inclusive
// range: 0x1b65bc-0x1b65c5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b5fac(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  uint local_12c;
  uint local_114;
  undefined4 **local_110;
  uint local_100;
  undefined1 auStack_e4 [4];
  uint local_e0;
  uint local_dc;
  undefined8 local_d8;
  void *local_cc;
  uint *local_c8;
  uint *local_c4;
  void *local_c0;
  uint *local_bc;
  uint *local_b8;
  void *local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  void *local_a8;
  uint *local_a4;
  uint *local_a0;
  undefined4 *local_9c;
  int local_98;
  undefined4 local_94;
  undefined1 auStack_90 [40];
  undefined8 local_68;
  int local_60;
  void *local_5c [2];
  void *local_54;
  
  if (*(code **)(*param_1 + 0xc) == (code *)"hpGpG") {
    puVar16 = (uint *)param_1[1];
  }
  else {
    puVar16 = (uint *)(**(code **)(*param_1 + 0xc))();
  }
  puVar14 = (undefined4 *)*param_4;
  local_e0 = 0;
  uVar5 = *puVar16;
  local_cc = (void *)0x0;
  local_c8 = (uint *)0x0;
  local_c4 = (uint *)0x0;
  local_9c = (undefined4 *)0xffffffff;
  if ((uint)(param_4[2] - (int)puVar14 >> 2) < uVar5) {
    FUN_001a5a84(&local_68,uVar5,&local_9c,param_4);
    pvVar4 = (void *)*param_4;
    uVar2 = *(undefined8 *)param_4;
    *param_4 = (int)(undefined4 *)local_68;
    iVar3 = param_4[2];
    param_4[1] = local_68._4_4_;
    param_4[2] = local_60;
    local_68 = uVar2;
    local_60 = iVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
  }
  else {
    puVar12 = (undefined4 *)param_4[1];
    uVar7 = (int)puVar12 - (int)puVar14 >> 2;
    if (uVar7 < uVar5) {
      if (puVar14 != puVar12) {
        memset(puVar14,0xff,((int)puVar12 - (int)(puVar14 + 1) & 0xfffffffcU) + 4);
      }
      iVar6 = uVar5 - uVar7;
      iVar3 = iVar6;
      if (iVar6 - 1U < 8) {
        puVar14 = puVar12;
      }
      else {
        puVar1 = puVar12;
        do {
          puVar14 = puVar1 + 8;
          uVar7 = iVar3 - 9;
          iVar3 = iVar3 + -8;
          HintPreloadData(puVar1 + 0x28);
          *puVar1 = local_9c;
          puVar1[1] = local_9c;
          puVar1[2] = local_9c;
          puVar1[3] = local_9c;
          puVar1[4] = local_9c;
          puVar1[5] = local_9c;
          puVar1[6] = local_9c;
          puVar1[7] = local_9c;
          puVar1 = puVar14;
        } while (7 < uVar7);
      }
      do {
        iVar3 = iVar3 + -1;
        *puVar14 = local_9c;
        puVar14 = puVar14 + 1;
      } while (iVar3 != 0);
      param_4[1] = (int)(puVar12 + iVar6);
    }
    else {
      puVar12 = puVar14;
      if (uVar5 != 0) {
        puVar12 = puVar14 + uVar5;
        memset(puVar14,0xff,uVar5 * 4);
      }
      param_4[1] = (int)puVar12;
    }
  }
  iVar6 = *param_3;
  iVar3 = param_3[1];
  if (iVar3 - iVar6 >> 2 == 0) {
    local_114 = 0;
  }
  else {
    local_114 = 0;
    do {
      iVar19 = *param_2;
      *(undefined4 *)(*param_4 + *(int *)(iVar19 + local_114 * 4) * 4) =
           *(undefined4 *)(iVar6 + local_114 * 4);
      if (local_c8 == local_c4) {
        FUN_000fac28(&local_cc,iVar19 + local_114 * 4);
        iVar6 = *param_3;
        iVar3 = param_3[1];
      }
      else {
        if (local_c8 != (uint *)0x0) {
          *local_c8 = *(uint *)(iVar19 + local_114 * 4);
        }
        local_c8 = local_c8 + 1;
      }
      local_114 = local_114 + 1;
    } while (local_114 < (uint)(iVar3 - iVar6 >> 2));
  }
  bVar21 = local_e0 <= *puVar16;
  bVar20 = *puVar16 == local_e0;
  if (bVar21 && !bVar20) {
    bVar21 = local_114 <= uVar5;
    bVar20 = uVar5 == local_114;
  }
  pvVar4 = local_cc;
  if (bVar21 && !bVar20) {
    do {
      iVar3 = *param_4;
      while ((uint)((int)local_c8 - (int)pvVar4) >> 2 != 0 && local_114 < uVar5) {
        local_c8 = local_c8 + -1;
        uVar7 = *local_c8;
        iVar6 = uVar7 * 0x10;
        iVar19 = *(int *)(puVar16[5] + iVar6);
        uVar13 = *(int *)(puVar16[5] + iVar6 + 4) - iVar19;
        if (uVar13 >> 2 != 0) {
          local_100 = 0;
          do {
            iVar15 = *(int *)(iVar19 + local_100 * 4);
            iVar11 = iVar15 * 0x18;
            iVar8 = puVar16[8] + iVar11;
            local_dc = uVar7;
            if (*(int *)(iVar8 + 0x14) != 0) {
              local_dc = *(uint *)(**(int **)(iVar8 + 0xc) + *(int *)(iVar8 + 0x10) * 4);
              puVar18 = (uint *)(**(int **)(iVar8 + 0xc) + *(int *)(iVar8 + 0x10) * 4);
              if (*(int *)(iVar3 + local_dc * 4) != -1) {
                iVar10 = 0;
                do {
                  iVar10 = iVar10 + 1;
                  local_dc = uVar7;
                  if (iVar10 == *(int *)(iVar8 + 0x14)) goto LAB_001b6186;
                  puVar18 = puVar18 + 1;
                  local_dc = *puVar18;
                } while (*(int *)(iVar3 + local_dc * 4) != -1);
              }
              if (uVar7 != local_dc) {
                local_68 = 0x3ff0000000000000;
                local_9c = (undefined4 *)0x0;
                local_98 = 0;
                local_94 = 0;
                FUN_001a8fa8(auStack_90,&local_68,&DAT_003e1be8);
                uVar13 = puVar16[5];
                iVar3 = *(int *)(uVar13 + local_dc * 0x10);
                if ((uint)(*(int *)(uVar13 + local_dc * 0x10 + 4) - iVar3) >> 2 != 0) {
                  local_12c = 0;
                  uVar17 = local_dc;
                  do {
                    local_110 = &local_9c;
                    if (iVar15 == *(int *)(iVar3 + local_12c * 4)) {
                      local_c0 = (void *)0x0;
                      local_bc = (uint *)0x0;
                      local_b8 = (uint *)0x0;
                      local_b4 = (void *)0x0;
                      local_b0 = (undefined4 *)0x0;
                      local_ac = (undefined4 *)0x0;
                      local_a8 = (void *)0x0;
                      local_a4 = (uint *)0x0;
                      local_a0 = (uint *)0x0;
                      local_68 = 0;
                      local_60 = 0;
                      local_d8 = 0x3ff0000000000000;
                      FUN_001a8fa8(local_5c,&local_d8,&DAT_003e1be8,auStack_e4);
                      iVar3 = (**(code **)(*param_1 + 0x24))(param_1,iVar15,&local_68);
                      if (iVar3 != 1) {
                        FUN_001a6704(&local_68);
                        if (local_a8 != (void *)0x0) {
                          operator_delete(local_a8);
                        }
                        if (local_b4 != (void *)0x0) {
                          operator_delete(local_b4);
                        }
                        if (local_c0 != (void *)0x0) {
                          operator_delete(local_c0);
                        }
                        FUN_001a6704(local_110);
                        pvVar4 = local_cc;
                        goto LAB_001b6100;
                      }
                      uVar17 = puVar16[8];
                      iVar3 = uVar17 + iVar11;
                      uVar13 = *(uint *)(iVar3 + 0x14);
                      if (uVar13 != 0) {
                        iVar19 = 0;
                        do {
                          uVar9 = *(uint *)(**(int **)(iVar3 + 0xc) +
                                           (*(int *)(iVar3 + 0x10) + iVar19) * 4);
                          if (local_dc == uVar9) {
LAB_001b62bc:
                            if (uVar13 <= iVar19 + 1U) break;
                          }
                          else {
                            iVar8 = *param_4;
                            if (*(int *)(iVar8 + uVar9 * 4) == -1) {
                              local_d8 = CONCAT44(local_d8._4_4_,uVar9);
                              if (local_a4 == local_a0) {
                                FUN_000fac28(&local_a8,&local_d8);
                                goto LAB_001b637e;
                              }
                              if (local_a4 != (uint *)0x0) {
                                *local_a4 = uVar9;
                              }
                              local_a4 = local_a4 + 1;
                            }
                            else {
                              local_d8 = CONCAT44(local_d8._4_4_,uVar9);
                              if (local_bc == local_b8) {
                                FUN_000fac28(&local_c0,&local_d8);
                                iVar8 = *param_4;
                                uVar17 = puVar16[8];
                              }
                              else {
                                if (local_bc != (uint *)0x0) {
                                  *local_bc = uVar9;
                                }
                                local_bc = local_bc + 1;
                              }
                              iVar3 = uVar17 + iVar11;
                              iVar10 = *(int *)(**(int **)(iVar3 + 0xc) +
                                               (*(int *)(iVar3 + 0x10) + iVar19) * 4);
                              if (local_b0 != local_ac) {
                                if (local_b0 != (undefined4 *)0x0) {
                                  *local_b0 = *(undefined4 *)(iVar8 + iVar10 * 4);
                                }
                                local_b0 = local_b0 + 1;
                                uVar13 = *(uint *)(iVar3 + 0x14);
                                goto LAB_001b62bc;
                              }
                              FUN_000fac28(&local_b4,iVar8 + iVar10 * 4);
LAB_001b637e:
                              uVar17 = puVar16[8];
                            }
                            iVar3 = uVar17 + iVar11;
                            uVar13 = *(uint *)(iVar3 + 0x14);
                            if (uVar13 <= iVar19 + 1U) break;
                          }
                          iVar19 = iVar19 + 1;
                        } while( true );
                      }
                      local_110 = &local_9c;
                      FUN_001ad218(&local_68,local_c0,local_bc,local_b4);
                      if ((uint)((int)local_a4 - (int)local_a8) >> 2 != 0) {
                        FUN_001b3eb8(local_5c,&local_68);
                      }
                      FUN_001b566c(auStack_90,local_5c,local_110,&local_68,0);
                      operator_delete(local_5c[0]);
                      operator_delete(local_54);
                      if ((undefined4 *)local_68 != (void *)0x0) {
                        operator_delete((undefined4 *)local_68);
                      }
                      if (local_a8 != (void *)0x0) {
                        operator_delete(local_a8);
                      }
                      if (local_b4 != (void *)0x0) {
                        operator_delete(local_b4);
                      }
                      if (local_c0 != (void *)0x0) {
                        operator_delete(local_c0);
                      }
                      uVar13 = puVar16[5];
                      uVar17 = local_dc;
                    }
                    iVar3 = *(int *)(uVar13 + uVar17 * 0x10);
                    local_12c = local_12c + 1;
                  } while (local_12c < (uint)(*(int *)(uVar13 + uVar17 * 0x10 + 4) - iVar3 >> 2));
                }
                local_110 = &local_9c;
                FUN_001a541c(&local_68,local_98 - (int)local_9c >> 2);
                FUN_001ae510(auStack_90,&local_a8,&local_68);
                local_114 = local_114 + 1;
                *(undefined4 *)(*param_4 + local_dc * 4) = *(undefined4 *)local_68;
                if (local_c8 == local_c4) {
                  FUN_000fac28(&local_cc,&local_dc);
                  if ((undefined4 *)local_68 != (undefined4 *)0x0) goto LAB_001b63ce;
                }
                else {
                  if (local_c8 != (uint *)0x0) {
                    *local_c8 = local_dc;
                  }
                  local_c8 = local_c8 + 1;
LAB_001b63ce:
                  operator_delete((undefined4 *)local_68);
                }
                FUN_001a6704(local_110);
                iVar3 = *param_4;
                iVar19 = *(int *)(puVar16[5] + iVar6);
                uVar13 = *(int *)(puVar16[5] + iVar6 + 4) - iVar19;
              }
            }
LAB_001b6186:
            local_100 = local_100 + 1;
          } while (local_100 < (uint)((int)uVar13 >> 2));
          pvVar4 = local_cc;
        }
      }
      if (*(int *)(iVar3 + local_e0 * 4) == -1) {
        FUN_001a9028(&local_68);
        iVar3 = (**(code **)(*param_1 + 0x20))(param_1,local_e0,&local_68);
        if (iVar3 != 1) {
          FUN_001a6704(&local_68);
          pvVar4 = local_cc;
          goto LAB_001b6100;
        }
        FUN_001a541c(&local_9c,local_68._4_4_ - (int)(undefined4 *)local_68 >> 2);
        FUN_001ae510(local_5c,&local_a8,&local_9c);
        *(undefined4 *)(*param_4 + local_e0 * 4) = *local_9c;
        if (local_c8 == local_c4) {
          FUN_000fac28(&local_cc,&local_e0);
          if (local_9c != (undefined4 *)0x0) goto LAB_001b658c;
        }
        else {
          if (local_c8 != (uint *)0x0) {
            *local_c8 = local_e0;
          }
          local_c8 = local_c8 + 1;
LAB_001b658c:
          operator_delete(local_9c);
        }
        FUN_001a6704(&local_68);
        pvVar4 = local_cc;
      }
      local_e0 = local_e0 + 1;
    } while (local_e0 < *puVar16 && local_114 < uVar5);
  }
  iVar3 = 1;
LAB_001b6100:
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return iVar3;
}

