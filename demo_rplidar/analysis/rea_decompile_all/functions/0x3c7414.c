// rea decompile_all
// name: FUN_003c7414
// address: 0x3c7414
// body: available
// range: 0x3c7414-0x3c7b87 inclusive
// range: 0x3c7ba0-0x3c7bbd inclusive
// range: 0x3c7bd8-0x3c7d47 inclusive
// range: 0x3c7d4a-0x3c7d4d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c7d4a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003c7414(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  void **ppvVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  int *piVar11;
  void **ppvVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  void *pvVar16;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  int *piVar20;
  void *pvVar21;
  void *pvVar22;
  uint uVar23;
  void *pvVar24;
  void *pvVar25;
  int *piVar26;
  void *pvVar27;
  void *pvVar28;
  uint uVar29;
  void *pvVar30;
  void *pvVar31;
  bool bVar32;
  void *local_e4;
  void *local_e0;
  void *local_dc;
  void *local_d8;
  void *local_d4;
  void *local_d0;
  void *local_cc;
  void *local_c8;
  void *local_c4;
  void *local_c0;
  char local_b0 [8];
  char local_a8 [8];
  void **local_a0;
  void *local_9c;
  void *local_98;
  undefined4 local_94;
  void *local_90;
  int *local_8c;
  void *local_88;
  void *local_84;
  void *local_80;
  int *local_7c;
  int local_78;
  void *local_74;
  int local_5c;
  char local_54;
  void **local_50;
  void *local_4c;
  void *local_48;
  undefined4 local_44;
  void *local_40;
  int *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  int *local_2c;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar15 = std::_V2::generic_category();
    param_2[1] = iVar15;
    *param_2 = 0x16;
    bVar32 = false;
  }
  else {
    local_50 = (void **)0x0;
    local_4c = (void *)0x0;
    local_48 = (void *)0x0;
    local_44 = 0;
    local_40 = (void *)0x0;
    local_3c = (int *)0x0;
    local_38 = (void *)0x0;
    local_34 = (void *)0x0;
    local_30 = (void *)0x0;
    local_2c = (int *)0x0;
    FUN_003c720c(&local_50,0);
    local_a0 = (void **)0x0;
    local_9c = (void *)0x0;
    local_98 = (void *)0x0;
    local_94 = 0;
    local_90 = (void *)0x0;
    local_8c = (int *)0x0;
    local_88 = (void *)0x0;
    local_84 = (void *)0x0;
    local_80 = (void *)0x0;
    local_7c = (int *)0x0;
    FUN_003c720c(&local_a0,0);
    piVar3 = local_2c;
    pvVar31 = local_34;
    pvVar18 = local_38;
    piVar26 = local_3c;
    pvVar27 = local_40;
    pvVar16 = local_48;
    ppvVar4 = local_a0;
    pvVar25 = local_9c;
    pvVar22 = local_98;
    uVar5 = local_94;
    pvVar6 = local_90;
    piVar7 = local_8c;
    pvVar8 = local_88;
    pvVar9 = local_84;
    pvVar10 = local_80;
    piVar11 = local_7c;
    ppvVar12 = (void **)0x0;
    piVar20 = local_3c;
    piVar13 = local_2c;
    pvVar28 = local_34;
    pvVar21 = local_38;
    piVar14 = local_3c;
    pvVar30 = local_40;
    pvVar19 = local_48;
    if (local_50 != (void **)0x0) {
      local_38 = local_88;
      local_48 = local_98;
      local_40 = local_90;
      local_3c = local_8c;
      local_34 = local_84;
      local_2c = local_7c;
      ppvVar4 = local_50;
      pvVar25 = local_4c;
      pvVar22 = pvVar16;
      uVar5 = local_44;
      pvVar6 = pvVar27;
      piVar7 = piVar26;
      pvVar8 = pvVar18;
      pvVar9 = pvVar31;
      pvVar10 = local_30;
      piVar11 = piVar3;
      ppvVar12 = local_a0;
      local_4c = local_9c;
      pvVar16 = local_98;
      local_44 = local_94;
      pvVar27 = local_90;
      piVar20 = local_8c;
      pvVar18 = local_88;
      pvVar31 = local_84;
      local_30 = local_80;
      piVar3 = local_7c;
      piVar26 = local_8c;
      piVar13 = local_2c;
      pvVar28 = local_34;
      pvVar21 = local_38;
      piVar14 = local_3c;
      pvVar30 = local_40;
      pvVar19 = local_48;
    }
    while (local_48 = pvVar19, local_40 = pvVar30, local_3c = piVar14, local_38 = pvVar21,
          local_34 = pvVar28, local_2c = piVar13, local_50 = ppvVar12, local_7c = piVar11,
          local_80 = pvVar10, local_84 = pvVar9, local_88 = pvVar8, local_8c = piVar7,
          local_90 = pvVar6, local_94 = uVar5, local_98 = pvVar22, local_9c = pvVar25,
          local_a0 = ppvVar4, piVar13 = local_2c, pvVar28 = local_34, pvVar21 = local_38,
          piVar14 = local_3c, pvVar30 = local_40, pvVar19 = local_48, piVar26 = piVar26 + 1,
          local_34 = pvVar31, piVar26 < local_2c) {
      iVar15 = *piVar26;
      pvVar24 = (void *)(iVar15 + 8);
      local_48 = pvVar16;
      local_40 = pvVar27;
      local_3c = piVar20;
      local_38 = pvVar18;
      local_2c = piVar3;
      do {
        pvVar27 = *(void **)((int)pvVar24 + 0x14);
        pvVar16 = *(void **)((int)pvVar24 + 0x10);
        if (*(void **)((int)pvVar24 + 0x10) != pvVar27) {
          do {
            pvVar18 = (void *)((int)pvVar16 + 0x2c);
            FUN_0004dfb4(pvVar16);
            pvVar16 = pvVar18;
          } while (pvVar27 != pvVar18);
          pvVar27 = *(void **)((int)pvVar24 + 0x10);
        }
        if (pvVar27 != (void *)0x0) {
          operator_delete(pvVar27);
        }
        if (*(void **)((int)pvVar24 + -8) != pvVar24) {
          operator_delete(*(void **)((int)pvVar24 + -8));
        }
        pvVar24 = (void *)((int)pvVar24 + 0x28);
        ppvVar4 = local_a0;
        pvVar25 = local_9c;
        pvVar22 = local_98;
        uVar5 = local_94;
        pvVar6 = local_90;
        piVar7 = local_8c;
        pvVar8 = local_88;
        pvVar9 = local_84;
        pvVar10 = local_80;
        piVar11 = local_7c;
        ppvVar12 = local_50;
        pvVar16 = local_48;
        pvVar27 = local_40;
        piVar20 = local_3c;
        pvVar18 = local_38;
        pvVar31 = local_34;
        piVar3 = local_2c;
      } while (pvVar24 != (void *)(iVar15 + 0x1e8));
    }
    if (local_2c == local_3c) {
      bVar32 = local_48 != local_38;
      local_40 = pvVar27;
      local_3c = piVar20;
      local_38 = pvVar18;
      local_2c = piVar3;
      if (bVar32) {
        local_dc = (void *)((int)local_48 + 8);
        local_c0 = local_48;
        local_48 = pvVar16;
        do {
          local_c8 = *(void **)((int)local_dc + 0x10);
          local_d0 = *(void **)((int)local_dc + 0x14);
          if (local_c8 != local_d0) {
            local_d4 = (void *)((int)local_c8 + 8);
            do {
              local_c4 = *(void **)((int)local_d4 + 0x10);
              local_cc = *(void **)((int)local_d4 + 0x14);
              if (local_c4 != local_cc) {
                local_d8 = (void *)((int)local_c4 + 8);
                do {
                  pvVar16 = *(void **)((int)local_d8 + 0x10);
                  pvVar27 = *(void **)((int)local_d8 + 0x14);
                  if (pvVar16 != pvVar27) {
                    pvVar18 = (void *)((int)pvVar16 + 8);
                    do {
                      pvVar31 = *(void **)((int)pvVar18 + 0x10);
                      pvVar19 = *(void **)((int)pvVar18 + 0x14);
                      if (pvVar31 != pvVar19) {
                        pvVar30 = (void *)((int)pvVar31 + 8);
                        do {
                          pvVar25 = *(void **)((int)pvVar30 + 0x14);
                          pvVar28 = *(void **)((int)pvVar30 + 0x10);
                          if (*(void **)((int)pvVar30 + 0x10) != pvVar25) {
                            do {
                              pvVar22 = (void *)((int)pvVar28 + 0x2c);
                              FUN_0004dfb4(pvVar28);
                              pvVar28 = pvVar22;
                            } while (pvVar25 != pvVar22);
                            pvVar25 = *(void **)((int)pvVar30 + 0x10);
                          }
                          if (pvVar25 != (void *)0x0) {
                            operator_delete(pvVar25);
                          }
                          if (*(void **)((int)pvVar30 + -8) != pvVar30) {
                            operator_delete(*(void **)((int)pvVar30 + -8));
                          }
                          pvVar31 = (void *)((int)pvVar31 + 0x2c);
                          pvVar30 = (void *)((int)pvVar30 + 0x2c);
                        } while (pvVar19 != pvVar31);
                        pvVar19 = *(void **)((int)pvVar18 + 0x10);
                      }
                      if (pvVar19 != (void *)0x0) {
                        operator_delete(pvVar19);
                      }
                      if (*(void **)((int)pvVar18 + -8) != pvVar18) {
                        operator_delete(*(void **)((int)pvVar18 + -8));
                      }
                      pvVar16 = (void *)((int)pvVar16 + 0x2c);
                      pvVar18 = (void *)((int)pvVar18 + 0x2c);
                    } while (pvVar27 != pvVar16);
                    pvVar27 = *(void **)((int)local_d8 + 0x10);
                  }
                  if (pvVar27 != (void *)0x0) {
                    operator_delete(pvVar27);
                  }
                  if (*(void **)((int)local_d8 + -8) != local_d8) {
                    operator_delete(*(void **)((int)local_d8 + -8));
                  }
                  local_d8 = (void *)((int)local_d8 + 0x2c);
                  local_c4 = (void *)((int)local_c4 + 0x2c);
                } while (local_cc != local_c4);
                local_cc = *(void **)((int)local_d4 + 0x10);
              }
              if (local_cc != (void *)0x0) {
                operator_delete(local_cc);
              }
              if (*(void **)((int)local_d4 + -8) != local_d4) {
                operator_delete(*(void **)((int)local_d4 + -8));
              }
              local_d4 = (void *)((int)local_d4 + 0x2c);
              local_c8 = (void *)((int)local_c8 + 0x2c);
            } while (local_d0 != local_c8);
            local_d0 = *(void **)((int)local_dc + 0x10);
          }
          if (local_d0 != (void *)0x0) {
            operator_delete(local_d0);
          }
          if (*(void **)((int)local_dc + -8) != local_dc) {
            operator_delete(*(void **)((int)local_dc + -8));
          }
          local_dc = (void *)((int)local_dc + 0x28);
          local_c0 = (void *)((int)local_c0 + 0x28);
          pvVar16 = local_48;
        } while (local_c0 != pvVar21);
      }
    }
    else {
      bVar32 = local_48 != local_40;
      local_40 = pvVar27;
      local_3c = piVar20;
      local_38 = pvVar18;
      local_2c = piVar3;
      if (bVar32) {
        pvVar19 = (void *)((int)local_48 + 8);
        pvVar31 = local_48;
        local_48 = pvVar16;
        do {
          pvVar27 = *(void **)((int)pvVar19 + 0x14);
          pvVar16 = *(void **)((int)pvVar19 + 0x10);
          if (*(void **)((int)pvVar19 + 0x10) != pvVar27) {
            do {
              pvVar18 = (void *)((int)pvVar16 + 0x2c);
              FUN_0004dfb4(pvVar16);
              pvVar16 = pvVar18;
            } while (pvVar27 != pvVar18);
            pvVar27 = *(void **)((int)pvVar19 + 0x10);
          }
          if (pvVar27 != (void *)0x0) {
            operator_delete(pvVar27);
          }
          if (*(void **)((int)pvVar19 + -8) != pvVar19) {
            operator_delete(*(void **)((int)pvVar19 + -8));
          }
          pvVar31 = (void *)((int)pvVar31 + 0x28);
          pvVar19 = (void *)((int)pvVar19 + 0x28);
          pvVar16 = local_48;
        } while (pvVar31 != pvVar30);
      }
      local_48 = pvVar16;
      pvVar16 = local_48;
      if (pvVar21 != pvVar28) {
        pvVar27 = (void *)((int)pvVar28 + 8);
        do {
          pvVar18 = *(void **)((int)pvVar27 + 0x14);
          pvVar16 = *(void **)((int)pvVar27 + 0x10);
          if (*(void **)((int)pvVar27 + 0x10) != pvVar18) {
            do {
              pvVar31 = (void *)((int)pvVar16 + 0x2c);
              FUN_0004dfb4(pvVar16);
              pvVar16 = pvVar31;
            } while (pvVar18 != pvVar31);
            pvVar18 = *(void **)((int)pvVar27 + 0x10);
          }
          if (pvVar18 != (void *)0x0) {
            operator_delete(pvVar18);
          }
          if (*(void **)((int)pvVar27 + -8) != pvVar27) {
            operator_delete(*(void **)((int)pvVar27 + -8));
          }
          pvVar28 = (void *)((int)pvVar28 + 0x28);
          pvVar27 = (void *)((int)pvVar27 + 0x28);
          pvVar16 = local_48;
        } while (pvVar28 != pvVar21);
      }
    }
    local_48 = pvVar16;
    if (local_50 != (void **)0x0) {
      piVar20 = local_2c + 1;
      for (piVar26 = local_3c; piVar26 < piVar20; piVar26 = piVar26 + 1) {
        operator_delete((void *)*piVar26);
      }
      operator_delete(local_50);
    }
    FUN_0018fa90(&local_78,param_1);
    if (local_74 != (void *)0x0) {
      do {
        FUN_003c6090(local_b0,&local_78,param_2);
        if (local_b0[0] != -1) break;
        iVar15 = std::_V2::system_category();
        param_2[1] = iVar15;
        *param_2 = 0;
        if (local_74 == (void *)0x0) {
          local_50 = &local_48;
          local_4c = local_74;
          local_48 = (void *)((uint)local_48 & 0xffffff00);
          local_38 = local_74;
          local_34 = local_74;
          local_30 = local_74;
          local_2c = (int *)((uint)local_2c & 0xffffff00);
LAB_003c7b1c:
          if (local_88 == (void *)((int)local_80 + -0x28)) {
            FUN_003c73b4(&local_a0,&local_78);
          }
          else {
            if (local_88 != (void *)0x0) {
              FUN_0018fa90(local_88,&local_78);
            }
            local_88 = (void *)((int)local_88 + 0x28);
          }
        }
        else {
          if (local_54 == '\0') {
            piVar26 = (int *)(local_5c + -0x2c);
          }
          else {
            piVar26 = &local_78;
          }
          local_50 = &local_48;
          FUN_003c5b78(&local_50,*piVar26,piVar26[1] + *piVar26);
          local_38 = (void *)0x0;
          local_34 = (void *)0x0;
          uVar29 = piVar26[7] - piVar26[6];
          local_30 = (void *)0x0;
          uVar23 = ((int)uVar29 >> 2) * -0x45d1745d;
          pvVar16 = (void *)0x0;
          if (uVar23 != 0) {
            if (0x5d1745d < uVar23) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar16 = operator_new(uVar29);
          }
          local_30 = (void *)(uVar29 + (int)pvVar16);
          iVar17 = piVar26[7];
          local_38 = pvVar16;
          local_34 = pvVar16;
          for (iVar15 = piVar26[6]; iVar15 != iVar17; iVar15 = iVar15 + 0x2c) {
            if (pvVar16 != (void *)0x0) {
              FUN_0018fa90(pvVar16,iVar15);
              *(undefined4 *)((int)pvVar16 + 0x28) = *(undefined4 *)(iVar15 + 0x28);
            }
            pvVar16 = (void *)((int)pvVar16 + 0x2c);
          }
          uVar23 = (uint)local_2c >> 8;
          local_2c = (int *)CONCAT31((int3)uVar23,(char)piVar26[9]);
          local_34 = pvVar16;
          if (local_4c == (void *)0x1) {
            cVar2 = *(char *)local_50;
          }
          else {
            if ((local_4c != (void *)0x2) || (*(char *)local_50 != '.')) goto LAB_003c7b1c;
            cVar2 = *(char *)((int)local_50 + 1);
          }
          if (cVar2 != '.') goto LAB_003c7b1c;
        }
        FUN_003c89cc(&local_78);
        pvVar16 = local_34;
        pvVar27 = local_38;
        if (local_38 != local_34) {
          do {
            pvVar18 = (void *)((int)pvVar27 + 0x2c);
            FUN_0004dfb4(pvVar27);
            pvVar27 = pvVar18;
          } while (pvVar16 != pvVar18);
          pvVar16 = local_38;
        }
        if (pvVar16 != (void *)0x0) {
          operator_delete(pvVar16);
        }
        if (local_50 != &local_48) {
          operator_delete(local_50);
        }
      } while (local_74 != (void *)0x0);
    }
    if (*param_2 == 0) {
      if (local_88 == local_98) {
        bVar32 = false;
      }
      else {
        do {
          pvVar16 = local_88;
          if (local_84 == local_88) {
            pvVar16 = (void *)(local_7c[-1] + 0x1e0);
          }
          FUN_003c6680((int)pvVar16 + -0x28,param_2);
          if ((*param_2 != 0) &&
             (FUN_003c6588(local_a8,(int)pvVar16 + -0x28), local_a8[0] == '\x02')) {
            iVar15 = std::_V2::system_category();
            param_2[1] = iVar15;
            *param_2 = 0;
          }
          pvVar16 = local_88;
          if (local_88 == local_84) {
            operator_delete(local_88);
            pvVar16 = (void *)local_7c[-1];
            local_7c = local_7c + -1;
            local_c8 = *(void **)((int)pvVar16 + 0x1d0);
            local_80 = (void *)((int)pvVar16 + 0x1e0);
            local_d4 = *(void **)((int)pvVar16 + 0x1d4);
            local_88 = (void *)((int)pvVar16 + 0x1b8);
            local_84 = pvVar16;
            if (local_c8 != local_d4) {
              local_d8 = (void *)((int)local_c8 + 8);
              do {
                local_c4 = *(void **)((int)local_d8 + 0x10);
                local_d0 = *(void **)((int)local_d8 + 0x14);
                if (local_c4 != local_d0) {
                  local_dc = (void *)((int)local_c4 + 8);
                  do {
                    pvVar27 = *(void **)((int)local_dc + 0x10);
                    pvVar18 = *(void **)((int)local_dc + 0x14);
                    if (pvVar27 != pvVar18) {
                      pvVar31 = (void *)((int)pvVar27 + 8);
                      do {
                        pvVar19 = *(void **)((int)pvVar31 + 0x10);
                        pvVar30 = *(void **)((int)pvVar31 + 0x14);
                        if (pvVar19 != pvVar30) {
                          pvVar21 = (void *)((int)pvVar19 + 8);
                          do {
                            pvVar25 = *(void **)((int)pvVar21 + 0x14);
                            pvVar28 = *(void **)((int)pvVar21 + 0x10);
                            if (*(void **)((int)pvVar21 + 0x10) != pvVar25) {
                              do {
                                pvVar22 = (void *)((int)pvVar28 + 0x2c);
                                FUN_0004dfb4(pvVar28);
                                pvVar28 = pvVar22;
                              } while (pvVar25 != pvVar22);
                              pvVar25 = *(void **)((int)pvVar21 + 0x10);
                            }
                            if (pvVar25 != (void *)0x0) {
                              operator_delete(pvVar25);
                            }
                            if (*(void **)((int)pvVar21 + -8) != pvVar21) {
                              operator_delete(*(void **)((int)pvVar21 + -8));
                            }
                            pvVar19 = (void *)((int)pvVar19 + 0x2c);
                            pvVar21 = (void *)((int)pvVar21 + 0x2c);
                          } while (pvVar30 != pvVar19);
                          pvVar30 = *(void **)((int)pvVar31 + 0x10);
                        }
                        if (pvVar30 != (void *)0x0) {
                          operator_delete(pvVar30);
                        }
                        if (pvVar31 != *(void **)((int)pvVar31 + -8)) {
                          operator_delete(*(void **)((int)pvVar31 + -8));
                        }
                        pvVar27 = (void *)((int)pvVar27 + 0x2c);
                        pvVar31 = (void *)((int)pvVar31 + 0x2c);
                      } while (pvVar18 != pvVar27);
                      pvVar18 = *(void **)((int)local_dc + 0x10);
                    }
                    if (pvVar18 != (void *)0x0) {
                      operator_delete(pvVar18);
                    }
                    if (local_dc != *(void **)((int)local_dc + -8)) {
                      operator_delete(*(void **)((int)local_dc + -8));
                    }
                    local_dc = (void *)((int)local_dc + 0x2c);
                    local_c4 = (void *)((int)local_c4 + 0x2c);
                  } while (local_d0 != local_c4);
                  local_d0 = *(void **)((int)local_d8 + 0x10);
                }
                if (local_d0 != (void *)0x0) {
                  operator_delete(local_d0);
                }
                if (local_d8 != *(void **)((int)local_d8 + -8)) {
                  operator_delete(*(void **)((int)local_d8 + -8));
                }
                local_d8 = (void *)((int)local_d8 + 0x2c);
                local_c8 = (void *)((int)local_c8 + 0x2c);
              } while (local_d4 != local_c8);
              local_d4 = *(void **)((int)pvVar16 + 0x1d0);
            }
            if (local_d4 != (void *)0x0) {
              operator_delete(local_d4);
            }
            pvVar27 = *(void **)((int)pvVar16 + 0x1b8);
            if (pvVar27 != (void *)((int)pvVar16 + 0x1c0)) goto LAB_003c766a;
          }
          else {
            puVar1 = (undefined4 *)((int)local_88 + -0x10);
            pvVar18 = (void *)((int)local_88 + -0x28);
            pvVar31 = *(void **)((int)local_88 + -0xc);
            pvVar27 = (void *)*puVar1;
            local_88 = pvVar18;
            if ((void *)*puVar1 != pvVar31) {
              do {
                pvVar18 = (void *)((int)pvVar27 + 0x2c);
                FUN_0004dfb4(pvVar27);
                pvVar27 = pvVar18;
              } while (pvVar31 != pvVar18);
              pvVar31 = *(void **)((int)pvVar16 + -0x10);
            }
            if (pvVar31 != (void *)0x0) {
              operator_delete(pvVar31);
            }
            pvVar27 = *(void **)((int)pvVar16 + -0x28);
            if (pvVar27 != (void *)((int)pvVar16 + -0x20)) {
LAB_003c766a:
              operator_delete(pvVar27);
            }
          }
          bVar32 = local_88 == local_98;
        } while ((!bVar32) && (*param_2 == 0));
      }
    }
    else {
      bVar32 = false;
    }
    FUN_0004dfb4(&local_78);
    piVar3 = local_7c;
    pvVar18 = local_84;
    pvVar27 = local_88;
    piVar20 = local_8c;
    pvVar16 = local_90;
    local_e0 = local_98;
    local_e4 = local_98;
    piVar26 = local_8c;
    while (piVar26 = piVar26 + 1, piVar26 < piVar3) {
      iVar15 = *piVar26;
      pvVar31 = (void *)(iVar15 + 8);
      do {
        pvVar30 = *(void **)((int)pvVar31 + 0x14);
        pvVar19 = *(void **)((int)pvVar31 + 0x10);
        if (*(void **)((int)pvVar31 + 0x10) != pvVar30) {
          do {
            pvVar21 = (void *)((int)pvVar19 + 0x2c);
            FUN_0004dfb4(pvVar19);
            pvVar19 = pvVar21;
          } while (pvVar30 != pvVar21);
          pvVar30 = *(void **)((int)pvVar31 + 0x10);
        }
        if (pvVar30 != (void *)0x0) {
          operator_delete(pvVar30);
        }
        if (*(void **)((int)pvVar31 + -8) != pvVar31) {
          operator_delete(*(void **)((int)pvVar31 + -8));
        }
        pvVar31 = (void *)((int)pvVar31 + 0x28);
      } while (pvVar31 != (void *)(iVar15 + 0x1e8));
    }
    if (piVar20 == piVar3) {
      if (local_e0 != pvVar27) {
        local_e0 = (void *)((int)local_e0 + 8);
        do {
          local_c0 = *(void **)((int)local_e0 + 0x10);
          local_cc = *(void **)((int)local_e0 + 0x14);
          if (local_c0 != local_cc) {
            local_dc = (void *)((int)local_c0 + 8);
            do {
              local_c4 = *(void **)((int)local_dc + 0x10);
              local_c8 = *(void **)((int)local_dc + 0x14);
              if (local_c4 != local_c8) {
                local_d8 = (void *)((int)local_c4 + 8);
                do {
                  pvVar16 = *(void **)((int)local_d8 + 0x10);
                  pvVar18 = *(void **)((int)local_d8 + 0x14);
                  if (pvVar16 != pvVar18) {
                    pvVar31 = (void *)((int)pvVar16 + 8);
                    do {
                      pvVar19 = *(void **)((int)pvVar31 + 0x10);
                      pvVar30 = *(void **)((int)pvVar31 + 0x14);
                      if (pvVar19 != pvVar30) {
                        pvVar21 = (void *)((int)pvVar19 + 8);
                        do {
                          pvVar25 = *(void **)((int)pvVar21 + 0x14);
                          pvVar28 = *(void **)((int)pvVar21 + 0x10);
                          if (*(void **)((int)pvVar21 + 0x10) != pvVar25) {
                            do {
                              pvVar22 = (void *)((int)pvVar28 + 0x2c);
                              FUN_0004dfb4(pvVar28);
                              pvVar28 = pvVar22;
                            } while (pvVar25 != pvVar22);
                            pvVar25 = *(void **)((int)pvVar21 + 0x10);
                          }
                          if (pvVar25 != (void *)0x0) {
                            operator_delete(pvVar25);
                          }
                          if (pvVar21 != *(void **)((int)pvVar21 + -8)) {
                            operator_delete(*(void **)((int)pvVar21 + -8));
                          }
                          pvVar19 = (void *)((int)pvVar19 + 0x2c);
                          pvVar21 = (void *)((int)pvVar21 + 0x2c);
                        } while (pvVar30 != pvVar19);
                        pvVar30 = *(void **)((int)pvVar31 + 0x10);
                      }
                      if (pvVar30 != (void *)0x0) {
                        operator_delete(pvVar30);
                      }
                      if (*(void **)((int)pvVar31 + -8) != pvVar31) {
                        operator_delete(*(void **)((int)pvVar31 + -8));
                      }
                      pvVar16 = (void *)((int)pvVar16 + 0x2c);
                      pvVar31 = (void *)((int)pvVar31 + 0x2c);
                    } while (pvVar18 != pvVar16);
                    pvVar18 = *(void **)((int)local_d8 + 0x10);
                  }
                  if (pvVar18 != (void *)0x0) {
                    operator_delete(pvVar18);
                  }
                  if (local_d8 != *(void **)((int)local_d8 + -8)) {
                    operator_delete(*(void **)((int)local_d8 + -8));
                  }
                  local_d8 = (void *)((int)local_d8 + 0x2c);
                  local_c4 = (void *)((int)local_c4 + 0x2c);
                } while (local_c8 != local_c4);
                local_c8 = *(void **)((int)local_dc + 0x10);
              }
              if (local_c8 != (void *)0x0) {
                operator_delete(local_c8);
              }
              if (local_dc != *(void **)((int)local_dc + -8)) {
                operator_delete(*(void **)((int)local_dc + -8));
              }
              local_dc = (void *)((int)local_dc + 0x2c);
              local_c0 = (void *)((int)local_c0 + 0x2c);
            } while (local_cc != local_c0);
            local_cc = *(void **)((int)local_e0 + 0x10);
          }
          if (local_cc != (void *)0x0) {
            operator_delete(local_cc);
          }
          if (local_e0 != *(void **)((int)local_e0 + -8)) {
            operator_delete(*(void **)((int)local_e0 + -8));
          }
          local_e0 = (void *)((int)local_e0 + 0x28);
          local_e4 = (void *)((int)local_e4 + 0x28);
        } while (pvVar27 != local_e4);
      }
    }
    else {
      if (local_e0 != pvVar16) {
        pvVar31 = (void *)((int)local_e0 + 8);
        do {
          pvVar30 = *(void **)((int)pvVar31 + 0x14);
          pvVar19 = *(void **)((int)pvVar31 + 0x10);
          if (*(void **)((int)pvVar31 + 0x10) != pvVar30) {
            do {
              pvVar21 = (void *)((int)pvVar19 + 0x2c);
              FUN_0004dfb4(pvVar19);
              pvVar19 = pvVar21;
            } while (pvVar30 != pvVar21);
            pvVar30 = *(void **)((int)pvVar31 + 0x10);
          }
          if (pvVar30 != (void *)0x0) {
            operator_delete(pvVar30);
          }
          if (*(void **)((int)pvVar31 + -8) != pvVar31) {
            operator_delete(*(void **)((int)pvVar31 + -8));
          }
          local_e0 = (void *)((int)local_e0 + 0x28);
          pvVar31 = (void *)((int)pvVar31 + 0x28);
        } while (pvVar16 != local_e0);
      }
      if (pvVar27 != pvVar18) {
        pvVar16 = (void *)((int)pvVar18 + 8);
        do {
          pvVar19 = *(void **)((int)pvVar16 + 0x14);
          pvVar31 = *(void **)((int)pvVar16 + 0x10);
          if (*(void **)((int)pvVar16 + 0x10) != pvVar19) {
            do {
              pvVar30 = (void *)((int)pvVar31 + 0x2c);
              FUN_0004dfb4(pvVar31);
              pvVar31 = pvVar30;
            } while (pvVar19 != pvVar30);
            pvVar19 = *(void **)((int)pvVar16 + 0x10);
          }
          if (pvVar19 != (void *)0x0) {
            operator_delete(pvVar19);
          }
          if (*(void **)((int)pvVar16 + -8) != pvVar16) {
            operator_delete(*(void **)((int)pvVar16 + -8));
          }
          pvVar18 = (void *)((int)pvVar18 + 0x28);
          pvVar16 = (void *)((int)pvVar16 + 0x28);
        } while (pvVar27 != pvVar18);
      }
    }
    if (local_a0 != (void **)0x0) {
      piVar20 = local_7c + 1;
      for (piVar26 = local_8c; piVar26 < piVar20; piVar26 = piVar26 + 1) {
        operator_delete((void *)*piVar26);
      }
      operator_delete(local_a0);
    }
  }
  return bVar32;
}

