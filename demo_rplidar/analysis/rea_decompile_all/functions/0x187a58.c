// rea decompile_all
// name: FUN_00187a58
// address: 0x187a58
// body: available
// range: 0x187a58-0x187d03 inclusive
// range: 0x187d14-0x187d23 inclusive
// range: 0x187d40-0x187d93 inclusive
// range: 0x187dc4-0x187dd9 inclusive
// range: 0x187de2-0x1882fd inclusive
// range: 0x18833e-0x18835f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00187abc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00187a58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  int *piVar13;
  int *piVar14;
  undefined *puVar15;
  int **ppiVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined1 uVar23;
  bool bVar24;
  int *local_294;
  int *local_280;
  int *local_25c;
  int *local_258;
  int local_254;
  undefined1 auStack_234 [8];
  undefined1 auStack_22c [8];
  undefined1 auStack_224 [8];
  int *local_21c;
  int *local_218;
  undefined4 local_214;
  int *local_210;
  int *local_20c;
  undefined4 local_208;
  int *local_204;
  int *local_200;
  undefined4 local_1fc;
  int *local_1f8;
  int *local_1f4;
  int *local_1f0;
  int *local_1ec;
  int *local_1e8;
  int *local_1e4;
  void *local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  void *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [4];
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  undefined4 local_1b4;
  undefined1 auStack_1b0 [56];
  undefined1 auStack_178 [56];
  int *local_140 [2];
  int local_138 [10];
  int local_110 [2];
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c0;
  int *local_a4;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined *local_60;
  uint local_5c;
  int **local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int ***local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_21c = (int *)0x0;
  local_218 = (int *)0x0;
  local_214 = 0;
  local_210 = (int *)0x0;
  local_20c = (int *)0x0;
  local_208 = 0;
  FUN_000ad5cc(auStack_1b0,param_7);
  FUN_0028297c(&local_98,auStack_1b0);
  FUN_002829f4(&local_60,auStack_1b0);
  FUN_00305fe0(0,param_2,0,&local_98,&local_60,0);
  FUN_002829f4(&local_98,auStack_1b0);
  local_54 = 0;
  local_5c = 0x8004000c;
  local_50 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_60 = &DAT_004651c8;
  local_58 = &local_210;
  FUN_0035b17c(&local_98,&local_60,1);
  FUN_00060490(auStack_1b0);
  FUN_000ad5cc(auStack_178,param_6);
  FUN_0028297c(&local_98,auStack_178);
  FUN_002829f4(&local_60,auStack_178);
  FUN_00305fe0(0,param_2,0,&local_98,&local_60,0);
  FUN_002829f4(&local_98,auStack_178);
  local_60 = &DAT_004651c8;
  local_5c = 0x8004000c;
  local_54 = 0;
  local_50 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_58 = &local_21c;
  FUN_0035b17c(&local_98,&local_60,1);
  FUN_00060490(auStack_178);
  puVar12 = *(undefined **)(param_6 + 0xc);
  puVar15 = (undefined *)0x0;
  local_204 = (int *)0x0;
  local_200 = (int *)0x0;
  local_1fc = 0;
  if (puVar12 != (undefined *)0x0) {
    uVar6 = *(uint *)(param_6 + 8);
    do {
      if (uVar6 != 0) {
        uVar19 = 0;
        do {
          if (puVar15[**(int **)(param_6 + 0x2c) * uVar19 + *(int *)(param_6 + 0x10)] == '\x7f') {
            local_60 = puVar15;
            local_5c = uVar19;
            FUN_00181d14(&local_204,&local_60);
            uVar6 = *(uint *)(param_6 + 8);
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < uVar6);
        puVar12 = *(undefined **)(param_6 + 0xc);
      }
      puVar15 = puVar15 + 1;
    } while (puVar15 < puVar12);
  }
  piVar5 = local_20c;
  bVar24 = local_210 != local_20c;
  local_1f8 = (int *)0x0;
  piVar10 = &local_98;
  if (bVar24) {
    piVar10 = local_210 + 3;
  }
  local_1f4 = (int *)0x0;
  ppiVar16 = &local_1ec;
  if (bVar24) {
    ppiVar16 = local_140;
  }
  local_1f0 = (int *)0x0;
  local_1ec = (int *)0x0;
  local_1e8 = (int *)0x0;
  local_1e4 = (int *)0x0;
  if (bVar24) {
    while( true ) {
      HintPreloadData(piVar10);
      local_60 = (undefined *)0x0;
      local_5c = 0;
      local_58 = (int **)0x0;
      piVar8 = (int *)piVar10[-2];
      HintPreloadData(piVar10 + 1);
      local_98 = 0;
      local_94 = 0;
      if ((int *)piVar10[-3] != piVar8) {
        iVar22 = 0x7fffffff;
        piVar14 = (int *)piVar10[-3];
        do {
          piVar21 = local_200;
          local_294 = piVar14 + 2;
          if (local_204 != local_200) {
            piVar18 = local_204;
            while( true ) {
              iVar20 = (*piVar14 - *piVar18) * (*piVar14 - *piVar18) +
                       (piVar14[1] - piVar18[1]) * (piVar14[1] - piVar18[1]);
              bVar24 = SBORROW4(iVar20,0x63f);
              iVar2 = iVar20 + -0x63f;
              if (iVar20 < 0x640) {
                bVar24 = SBORROW4(iVar20,iVar22);
                iVar2 = iVar20 - iVar22;
              }
              if (iVar2 < 0 != bVar24) {
                piVar1 = (int *)*param_4;
                piVar9 = (int *)param_4[1];
                piVar13 = (int *)param_4[5];
                ppiVar16[10] = local_138;
                piVar7 = (int *)param_4[2];
                *ppiVar16 = piVar1;
                ppiVar16[1] = piVar9;
                ppiVar16[0xb] = local_110;
                ppiVar16[2] = piVar7;
                piVar1 = (int *)param_4[3];
                piVar7 = (int *)param_4[4];
                ppiVar16[5] = piVar13;
                ppiVar16[3] = piVar1;
                ppiVar16[4] = piVar7;
                piVar1 = (int *)param_4[6];
                piVar7 = (int *)param_4[7];
                ppiVar16[0xd] = (int *)0x0;
                ppiVar16[6] = piVar1;
                ppiVar16[7] = piVar7;
                piVar1 = (int *)param_4[8];
                piVar7 = (int *)param_4[9];
                ppiVar16[0xc] = (int *)0x0;
                ppiVar16[8] = piVar1;
                ppiVar16[9] = piVar7;
                if (piVar13 != (int *)0x0) {
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar13);
                    bVar24 = (bool)hasExclusiveAccess(piVar13);
                  } while (!bVar24);
                  *piVar13 = *piVar13 + 1;
                  DataMemoryBarrier(0x1b);
                  piVar9 = (int *)param_4[1];
                }
                if ((int)piVar9 < 3) {
                  piVar1 = (int *)param_4[0xb];
                  piVar7 = ppiVar16[0xb];
                  *piVar7 = *piVar1;
                  piVar7[1] = piVar1[1];
                }
                else {
                  ppiVar16[1] = (int *)0x0;
                  FUN_00288510(ppiVar16,param_4);
                }
                iVar2 = FUN_00182158(ppiVar16,*piVar14,piVar14[1],*piVar18);
                FUN_00050150(ppiVar16);
                if (iVar2 == 0) {
                  local_94 = piVar18[1];
                  local_98 = *piVar18;
                  iVar22 = iVar20;
                }
              }
              if (piVar21 == piVar18 + 2) break;
              piVar18 = piVar18 + 2;
            }
          }
          piVar14 = local_294;
        } while (piVar8 != local_294);
        if (0xf < local_5c - (int)local_60) {
          if (local_1f4 == local_1f0) {
            FUN_000542d8(&local_1f8,&local_60);
          }
          else {
            piVar8 = (int *)0x0;
            if (local_1f4 != (int *)0x0) {
              FUN_000bdfb4(local_1f4,&local_60);
              piVar8 = local_1f4;
            }
            local_1f4 = piVar8 + 3;
          }
          if (local_1e8 == local_1e4) {
            FUN_0012e7c0(&local_1ec,&local_98);
          }
          else {
            if (local_1e8 != (int *)0x0) {
              *local_1e8 = local_98;
              local_1e8[1] = local_94;
            }
            local_1e8 = local_1e8 + 2;
          }
        }
        if (local_60 != (undefined *)0x0) {
          operator_delete(local_60);
        }
      }
      if (piVar5 == piVar10) break;
      piVar10 = piVar10 + 3;
    }
  }
  FUN_0024f8a8(auStack_234,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
               0x611);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_234);
  std::operator<<(poVar3,"Voronoi::in loop!");
  FUN_0024ff84(auStack_234);
  if (((int)local_218 - (int)local_21c >> 2) * -0x55555555 != 0) {
    local_254 = 0;
    local_258 = local_218;
    piVar5 = local_21c;
    do {
      piVar10 = local_1e8;
      if (local_1e8 != local_1ec) {
        piVar8 = local_1ec + 2;
LAB_00187e52:
        while (piVar5 != local_258) {
          iVar2 = *piVar5;
          iVar22 = piVar5[1] - iVar2 >> 3;
          if (iVar22 == 0) {
LAB_00187ee8:
            piVar5 = piVar5 + 3;
          }
          else {
            iVar17 = 0;
            iVar20 = iVar2;
            while ((*(int *)(iVar2 + iVar17 * 8) != piVar8[-2] ||
                   (*(int *)(iVar20 + 4) != piVar8[-1]))) {
              iVar17 = iVar17 + 1;
              iVar20 = iVar20 + 8;
              if (iVar17 == iVar22) goto LAB_00187ee8;
            }
            piVar21 = piVar5 + 3;
            piVar14 = local_258;
            if ((piVar21 != local_258) &&
               (iVar22 = ((int)local_258 - (int)piVar21 >> 2) * -0x55555555, 0 < iVar22)) {
              do {
                iVar2 = *piVar21;
                pvVar4 = (void *)piVar21[-3];
                *piVar21 = 0;
                piVar21[-3] = iVar2;
                piVar21[-2] = piVar21[1];
                piVar21[1] = 0;
                piVar21[-1] = piVar21[2];
                piVar21[2] = 0;
                if (pvVar4 != (void *)0x0) {
                  operator_delete(pvVar4);
                }
                iVar22 = iVar22 + -1;
                piVar21 = piVar21 + 3;
              } while (iVar22 != 0);
              piVar14 = local_218;
            }
            local_218 = piVar14 + -3;
            local_258 = local_218;
            if ((void *)piVar14[-3] != (void *)0x0) {
              operator_delete((void *)piVar14[-3]);
              local_258 = local_218;
            }
          }
        }
        if (piVar10 != piVar8) {
          piVar8 = piVar8 + 2;
          local_258 = piVar5;
          piVar5 = local_21c;
          goto LAB_00187e52;
        }
        piVar5 = local_21c;
      }
      if (local_258 == piVar5) {
        piVar10 = piVar5;
      }
      else {
        do {
          local_25c = piVar5 + 3;
          HintPreloadData(local_25c);
          local_60 = (undefined *)0x0;
          local_5c = 0;
          local_58 = (int **)0x0;
          piVar10 = (int *)piVar5[1];
          HintPreloadData(piVar5 + 4);
          local_98 = 0;
          local_94 = 0;
          if (piVar10 != (int *)*piVar5) {
            iVar22 = 0x7fffffff;
            piVar5 = (int *)*piVar5;
            do {
              piVar8 = local_20c;
              piVar14 = piVar5 + 2;
              if (local_20c != local_210) {
                local_280 = local_210 + 6;
                do {
                  piVar21 = (int *)local_280[-5];
                  HintPreloadData(local_280);
                  HintPreloadData(local_280 + 1);
                  if (piVar21 != (int *)local_280[-6]) {
                    piVar18 = (int *)local_280[-6];
                    while( true ) {
                      iVar20 = (*piVar18 - *piVar5) * (*piVar18 - *piVar5) +
                               (piVar18[1] - piVar5[1]) * (piVar18[1] - piVar5[1]);
                      bVar24 = SBORROW4(iVar20,0x63f);
                      iVar2 = iVar20 + -0x63f;
                      if (iVar20 < 0x640) {
                        bVar24 = SBORROW4(iVar20,iVar22);
                        iVar2 = iVar20 - iVar22;
                      }
                      if (iVar2 < 0 != bVar24) {
                        local_100 = param_4[2];
                        local_f4 = (int *)param_4[5];
                        local_f8 = param_4[4];
                        local_108 = *param_4;
                        local_ec = param_4[7];
                        local_fc = param_4[3];
                        local_104 = param_4[1];
                        local_f0 = param_4[6];
                        local_e4 = param_4[9];
                        local_e8 = param_4[8];
                        local_d4 = 0;
                        local_d8 = 0;
                        iVar2 = local_104;
                        if (local_f4 != (int *)0x0) {
                          DataMemoryBarrier(0x1b);
                          do {
                            ExclusiveAccess(local_f4);
                            bVar24 = (bool)hasExclusiveAccess(local_f4);
                          } while (!bVar24);
                          *local_f4 = *local_f4 + 1;
                          DataMemoryBarrier(0x1b);
                          iVar2 = param_4[1];
                        }
                        local_e0 = &local_100;
                        local_dc = &local_d8;
                        if (iVar2 < 3) {
                          local_d8 = *(undefined4 *)param_4[0xb];
                          local_d4 = ((undefined4 *)param_4[0xb])[1];
                        }
                        else {
                          local_104 = 0;
                          FUN_00288510(&local_108,param_4);
                        }
                        iVar2 = FUN_00182158(&local_108,*piVar18,piVar18[1],*piVar5);
                        if (local_f4 != (int *)0x0) {
                          DataMemoryBarrier(0x1b);
                          do {
                            ExclusiveAccess(local_f4);
                            iVar17 = *local_f4;
                            bVar24 = (bool)hasExclusiveAccess(local_f4);
                          } while (!bVar24);
                          *local_f4 = iVar17 + -1;
                          DataMemoryBarrier(0x1b);
                          if (iVar17 == 1) {
                            FUN_0028289c(&local_108);
                          }
                        }
                        iVar17 = 0;
                        local_e8 = 0;
                        local_ec = 0;
                        local_f0 = 0;
                        local_f8 = 0;
                        if (0 < local_104) {
                          puVar11 = local_e0 + -1;
                          do {
                            puVar11 = puVar11 + 1;
                            *puVar11 = 0;
                            iVar17 = iVar17 + 1;
                          } while (iVar17 < local_104);
                        }
                        local_f4 = (int *)0x0;
                        if (local_dc != &local_d8) {
                          FUN_0027f94c();
                        }
                        if (iVar2 == 0) {
                          local_94 = piVar5[1];
                          local_98 = *piVar5;
                          iVar22 = iVar20;
                        }
                      }
                      if (piVar21 == piVar18 + 2) break;
                      piVar18 = piVar18 + 2;
                    }
                  }
                  piVar21 = local_280 + -3;
                  local_280 = local_280 + 3;
                } while (piVar8 != piVar21);
              }
              piVar5 = piVar14;
            } while (piVar10 != piVar14);
            if (0xf < local_5c - (int)local_60) {
              if (local_1f4 == local_1f0) {
                FUN_000542d8(&local_1f8,&local_60);
              }
              else {
                piVar5 = (int *)0x0;
                if (local_1f4 != (int *)0x0) {
                  FUN_000bdfb4(local_1f4,&local_60);
                  piVar5 = local_1f4;
                }
                local_1f4 = piVar5 + 3;
              }
              if (local_1e8 == local_1e4) {
                FUN_0012e7c0(&local_1ec,&local_98);
              }
              else {
                if (local_1e8 != (int *)0x0) {
                  *local_1e8 = local_98;
                  local_1e8[1] = local_94;
                }
                local_1e8 = local_1e8 + 2;
              }
            }
            if (local_60 != (undefined *)0x0) {
              operator_delete(local_60);
            }
          }
          piVar5 = local_25c;
        } while (local_258 != local_25c);
        piVar5 = local_218;
        piVar10 = local_21c;
      }
      iVar22 = (int)piVar5 - (int)piVar10;
      local_254 = local_254 + 1;
      local_258 = piVar5;
      piVar5 = piVar10;
    } while (local_254 < 0xb && (iVar22 >> 2) * -0x55555555 != 0);
  }
  FUN_0024f8a8(auStack_22c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
               0x665);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_22c);
  std::operator<<(poVar3,"Voronoi::out loop!");
  FUN_0024ff84(auStack_22c);
  uVar23 = 0x91;
  FUN_000ad5cc(&local_d0,param_5);
  bVar24 = local_1f4 != local_1f8;
  piVar5 = local_1f8;
  if (bVar24) {
    uVar23 = 0x7f;
  }
  while (bVar24) {
    piVar8 = (int *)piVar5[1];
    for (piVar10 = (int *)*piVar5; piVar8 != piVar10; piVar10 = piVar10 + 2) {
      *(undefined1 *)(piVar10[1] * *local_a4 + local_c0 + *piVar10) = uVar23;
    }
    bVar24 = local_1f4 != piVar5 + 3;
    piVar5 = piVar5 + 3;
  }
  FUN_0024f8a8(auStack_224,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
               0x6bb);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_224);
  std::operator<<(poVar3,"Voronoi::linkEdge 2!");
  FUN_0024ff84(auStack_224);
  local_98 = 0x42ff0000;
  local_38 = &local_58;
  local_60 = (undefined *)0x42ff0000;
  local_70 = &local_90;
  local_6c = &local_68;
  local_1bc = &local_1c4;
  local_34 = &local_30;
  local_64 = 0;
  local_68 = 0;
  local_8c = 0;
  local_90 = 0;
  local_94 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = (int **)0x0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  local_1e0 = (void *)0x0;
  local_1dc = 0;
  local_1d8 = 0;
  local_1d4 = (void *)0x0;
  local_1c4 = 0;
  local_1c0 = 0;
  local_1d0 = 0;
  local_1cc = 0;
  local_1b4 = 0;
  local_1b8 = local_1bc;
  FUN_001878a8(param_3,&local_d0,&local_98);
  FUN_00060490(&local_d0);
  FUN_00180e10(param_3,&local_98,&local_1d4,&local_1e0);
  FUN_00184460(param_3,&local_1d4,auStack_1c8);
  FUN_00187984(param_3,&local_98,&local_60,auStack_1c8);
  FUN_0012aa90(param_8,&local_60);
  FUN_0014a574(auStack_1c8,local_1c0);
  if (local_1d4 != (void *)0x0) {
    operator_delete(local_1d4);
  }
  if (local_1e0 != (void *)0x0) {
    operator_delete(local_1e0);
  }
  FUN_00050150(&local_60);
  FUN_00050150(&local_98);
  FUN_00050150(&local_d0);
  if (local_1ec != (int *)0x0) {
    operator_delete(local_1ec);
  }
  FUN_00051af0(&local_1f8);
  if (local_204 != (int *)0x0) {
    operator_delete(local_204);
  }
  FUN_00050150(auStack_178);
  FUN_00050150(auStack_1b0);
  FUN_00051af0(&local_210);
  FUN_00051af0(&local_21c);
  return;
}

