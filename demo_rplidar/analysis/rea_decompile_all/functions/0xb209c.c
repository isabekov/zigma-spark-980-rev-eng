// rea decompile_all
// name: FUN_000b209c
// address: 0xb209c
// body: available
// range: 0xb209c-0xb282d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b209c(int param_1,void *param_2,uint param_3,int *param_4,undefined4 *param_5,
                 int *param_6)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int iVar11;
  void *pvVar12;
  undefined4 *puVar13;
  int iVar14;
  void *unaff_r7;
  void *pvVar15;
  int iVar16;
  int *piVar17;
  void *pvVar18;
  int *piVar19;
  bool bVar20;
  void *local_64;
  int *local_5c;
  int *local_58;
  int local_4c;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar6 = (int)(param_3 - 1) / 2;
  if ((int)param_2 < iVar6) {
    piVar7 = (int *)0xba2e8ba3;
    pvVar12 = param_2;
    do {
      iVar16 = (int)pvVar12 + 1;
      pvVar15 = (void *)(iVar16 * 2);
      pvVar4 = (void *)((int)pvVar15 + -1);
      piVar17 = (int *)(param_1 + iVar16 * 0x18);
      iVar16 = *(int *)(*(int *)(param_1 + iVar16 * 0x18) + 4);
      local_5c = (int *)(param_1 + (int)pvVar4 * 0xc);
      if (iVar16 == *param_6) {
        pvVar15 = pvVar4;
        piVar17 = local_5c;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + (int)pvVar4 * 0xc) + 4);
        if (*param_6 != iVar1) {
          piVar8 = (int *)*param_5;
          iVar11 = param_5[1];
          iVar2 = (int)piVar7 * (iVar11 - (int)piVar8 >> 2);
          unaff_r7 = (void *)(iVar2 >> 2);
          if ((int)unaff_r7 < 1) {
            piVar5 = piVar8;
            if (iVar2 == 2) {
LAB_000b21b0:
              if (iVar16 != *piVar5) {
                piVar5 = piVar5 + 0xb;
LAB_000b21bc:
                if (iVar16 != *piVar5) {
                  iVar16 = 0;
                  goto LAB_000b21ca;
                }
              }
LAB_000b2472:
              iVar16 = (int)piVar7 * (iVar11 - (int)piVar5 >> 2);
LAB_000b21ca:
              if (0 < (int)unaff_r7) {
                local_4c = *piVar8;
                goto LAB_000b233c;
              }
LAB_000b21d0:
              if (iVar2 == 2) goto LAB_000b23de;
              if (iVar2 != 3) {
                if (iVar2 == 1) goto LAB_000b2406;
                goto LAB_000b21e2;
              }
LAB_000b23d2:
              if (iVar1 != *piVar8) {
                piVar8 = piVar8 + 0xb;
                goto LAB_000b23de;
              }
              iVar2 = 3;
            }
            else {
              if (iVar2 == 3) {
LAB_000b21a4:
                if (iVar16 != *piVar5) {
                  piVar5 = piVar5 + 0xb;
                  goto LAB_000b21b0;
                }
                iVar16 = 3;
                goto LAB_000b21ca;
              }
              if (iVar2 == 1) {
                if (iVar16 != *piVar8) {
                  iVar16 = 0;
                  goto LAB_000b21ca;
                }
                goto LAB_000b2472;
              }
              if (iVar2 != 2) {
                if (iVar2 != 3) {
                  if (iVar2 != 1) goto LAB_000b21f6;
                  iVar16 = 0;
                  goto LAB_000b2406;
                }
                iVar16 = 0;
                goto LAB_000b23d2;
              }
              iVar16 = 0;
LAB_000b23de:
              if (iVar1 == *piVar8) {
LAB_000b23e8:
                iVar2 = (int)piVar7 * (iVar11 - (int)piVar8 >> 2);
              }
              else {
                piVar8 = piVar8 + 0xb;
LAB_000b2406:
                if (iVar1 == *piVar8) {
                  iVar2 = (int)piVar7 * (iVar11 - (int)piVar8 >> 2);
                }
                else {
LAB_000b21e2:
                  iVar2 = 0;
                }
              }
            }
          }
          else {
            local_4c = *piVar8;
            if (iVar16 == local_4c) {
              iVar16 = iVar2;
            }
            else {
              if (iVar16 == piVar8[0xb]) {
                piVar19 = piVar8 + 0xb;
              }
              else if (iVar16 == piVar8[0x16]) {
                piVar19 = piVar8 + 0x16;
              }
              else {
                if (iVar16 != piVar8[0x21]) {
                  pvVar18 = unaff_r7;
                  piVar19 = piVar8;
                  while( true ) {
                    pvVar18 = (void *)((int)pvVar18 + -1);
                    piVar5 = piVar19 + 0x2c;
                    if (pvVar18 == (void *)0x0) break;
                    if (iVar16 == piVar19[0x2c]) {
                      iVar16 = (int)piVar7 * (iVar11 - (int)piVar5 >> 2);
                      goto LAB_000b233c;
                    }
                    if (iVar16 == piVar19[0x37]) {
                      piVar19 = piVar19 + 0x37;
                      goto LAB_000b232e;
                    }
                    if (iVar16 == piVar19[0x42]) {
                      piVar19 = piVar19 + 0x42;
                      goto LAB_000b232e;
                    }
                    if (iVar16 == piVar19[0x4d]) {
                      piVar19 = piVar19 + 0x4d;
                      goto LAB_000b232e;
                    }
                    piVar19 = piVar5;
                  }
                  iVar14 = (int)piVar7 * (iVar11 - (int)piVar5 >> 2);
                  if (iVar14 == 2) goto LAB_000b21b0;
                  if (iVar14 == 3) goto LAB_000b21a4;
                  if (iVar14 != 1) {
                    iVar16 = 0;
                    goto LAB_000b233c;
                  }
                  goto LAB_000b21bc;
                }
                piVar19 = piVar8 + 0x21;
              }
LAB_000b232e:
              iVar16 = (int)piVar7 * (iVar11 - (int)piVar19 >> 2);
            }
LAB_000b233c:
            if (iVar1 != local_4c) {
              if (iVar1 == piVar8[0xb]) {
                piVar8 = piVar8 + 0xb;
              }
              else if (piVar8[0x16] == iVar1) {
                piVar8 = piVar8 + 0x16;
              }
              else {
                if (iVar1 != piVar8[0x21]) {
                  do {
                    piVar5 = piVar8;
                    unaff_r7 = (void *)((int)unaff_r7 + -1);
                    piVar8 = piVar5 + 0x2c;
                    if (unaff_r7 == (void *)0x0) {
                      iVar2 = (int)piVar7 * (iVar11 - (int)piVar8 >> 2);
                      goto LAB_000b21d0;
                    }
                    if (iVar1 == piVar5[0x2c]) goto LAB_000b23e8;
                    if (iVar1 == piVar5[0x37]) {
                      iVar2 = (int)piVar7 * (iVar11 - (int)(piVar5 + 0x37) >> 2);
                      goto LAB_000b21e4;
                    }
                    if (iVar1 == piVar5[0x42]) {
                      iVar2 = (int)piVar7 * (iVar11 - (int)(piVar5 + 0x42) >> 2);
                      goto LAB_000b21e4;
                    }
                  } while (iVar1 != piVar5[0x4d]);
                  iVar2 = (int)piVar7 * (iVar11 - (int)(piVar5 + 0x4d) >> 2);
                  goto LAB_000b21e4;
                }
                piVar8 = piVar8 + 0x21;
              }
              iVar2 = (int)piVar7 * (iVar11 - (int)piVar8 >> 2);
            }
          }
LAB_000b21e4:
          piVar8 = local_5c;
          if (iVar16 <= iVar2) {
            pvVar4 = pvVar15;
            piVar8 = piVar17;
          }
          pvVar15 = pvVar4;
          piVar17 = piVar8;
        }
      }
LAB_000b21f6:
      pvVar18 = *(void **)(param_1 + (int)pvVar12 * 0xc);
      iVar16 = param_1 + (int)pvVar12 * 0xc;
      *(undefined4 *)(param_1 + (int)pvVar12 * 0xc) = 0;
      pvVar3 = *(void **)(iVar16 + 4);
      *(undefined4 *)(iVar16 + 8) = 0;
      *(undefined4 *)(iVar16 + 4) = 0;
      pvVar4 = pvVar12;
      if (pvVar18 != pvVar3) {
        pvVar4 = pvVar3;
        unaff_r7 = pvVar18;
        local_5c = piVar7;
      }
      *(int *)(param_1 + (int)pvVar12 * 0xc) = *piVar17;
      *piVar17 = 0;
      iVar1 = *(int *)(iVar16 + 4);
      *(int *)(iVar16 + 4) = piVar17[1];
      piVar17[1] = iVar1;
      iVar1 = *(int *)(iVar16 + 8);
      *(int *)(iVar16 + 8) = piVar17[2];
      piVar17[2] = iVar1;
      if (pvVar18 != pvVar3) {
        do {
          pvVar12 = *(void **)((int)unaff_r7 + 0x14);
          pvVar3 = *(void **)((int)unaff_r7 + 0x18);
          HintPreloadData((int)unaff_r7 + 0x98);
          if (pvVar12 != pvVar3) {
            do {
              puVar10 = *(undefined4 **)((int)pvVar12 + 0x20);
              puVar13 = *(undefined4 **)((int)pvVar12 + 0x24);
              if (puVar10 != puVar13) {
                do {
                  pvVar9 = (void *)*puVar10;
                  puVar10 = puVar10 + 5;
                  if (pvVar9 != (void *)0x0) {
                    operator_delete(pvVar9);
                  }
                } while (puVar13 != puVar10);
                puVar13 = *(undefined4 **)((int)pvVar12 + 0x20);
              }
              if (puVar13 != (undefined4 *)0x0) {
                operator_delete(puVar13);
              }
              pvVar12 = (void *)((int)pvVar12 + 0x2c);
            } while (pvVar3 != pvVar12);
            pvVar3 = *(void **)((int)unaff_r7 + 0x14);
          }
          if (pvVar3 != (void *)0x0) {
            operator_delete(pvVar3);
          }
          unaff_r7 = (void *)((int)unaff_r7 + 0x20);
        } while (pvVar4 != unaff_r7);
        piVar7 = local_5c;
      }
      if (pvVar18 != (void *)0x0) {
        operator_delete(pvVar18);
      }
      pvVar12 = pvVar15;
    } while ((int)pvVar15 < iVar6);
  }
  else {
    piVar17 = (int *)(param_1 + (int)param_2 * 0xc);
    pvVar15 = param_2;
  }
  if (((param_3 & 1) == 0) && (pvVar15 == (void *)((int)(param_3 - 2) / 2))) {
    local_34 = *piVar17;
    pvVar15 = (void *)((int)pvVar15 * 2 + 1);
    *piVar17 = 0;
    local_2c = piVar17[2];
    piVar17[2] = 0;
    iVar6 = (int)pvVar15 * 0xc;
    local_30 = piVar17[1];
    piVar7 = (int *)(param_1 + iVar6);
    piVar17[1] = 0;
    *piVar17 = *(int *)(param_1 + iVar6);
    *(undefined4 *)(param_1 + iVar6) = 0;
    iVar6 = piVar17[1];
    piVar17[1] = piVar7[1];
    piVar7[1] = iVar6;
    iVar6 = piVar17[2];
    piVar17[2] = piVar7[2];
    piVar7[2] = iVar6;
    FUN_0002d9d4(&local_34);
  }
  else {
    piVar7 = piVar17;
  }
  local_58 = &local_34;
  local_5c = (int *)*param_4;
  local_3c = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  local_38 = param_4[2];
  param_4[2] = 0;
  if ((int)param_2 < (int)pvVar15) {
    local_40 = (int)local_5c;
    do {
      local_64 = (void *)(((int)pvVar15 + -1) / 2);
      piVar7 = (int *)(param_1 + (int)local_64 * 0xc);
      iVar6 = *(int *)(*(int *)(param_1 + (int)local_64 * 0xc) + 4);
      if (iVar6 != *param_6) {
        iVar16 = *(int *)(local_40 + 4);
        local_5c = (int *)local_40;
        if (*param_6 == iVar16) {
          piVar7 = (int *)(param_1 + (int)pvVar15 * 0xc);
        }
        else {
          piVar17 = (int *)*param_5;
          iVar2 = param_5[1];
          iVar11 = (iVar2 - (int)piVar17 >> 2) * -0x45d1745d;
          iVar1 = iVar11 >> 2;
          if (iVar1 < 1) {
            piVar8 = piVar17;
            if (iVar11 == 2) {
LAB_000b274a:
              if (iVar6 != *piVar8) {
                piVar8 = piVar8 + 0xb;
LAB_000b26ba:
                if (iVar6 != *piVar8) {
                  iVar6 = 0;
                  goto LAB_000b26c4;
                }
              }
              iVar6 = (iVar2 - (int)piVar8 >> 2) * -0x45d1745d;
LAB_000b26c4:
              if (0 < iVar1) {
                local_4c = *piVar17;
                goto LAB_000b26ce;
              }
LAB_000b2722:
              if (iVar11 == 2) {
LAB_000b269a:
                if (iVar16 != *piVar17) {
                  piVar17 = piVar17 + 0xb;
LAB_000b2572:
                  if (iVar16 != *piVar17) goto LAB_000b257a;
                }
                goto LAB_000b26a6;
              }
              if (iVar11 == 3) {
LAB_000b2690:
                if (iVar16 != *piVar17) {
                  piVar17 = piVar17 + 0xb;
                  goto LAB_000b269a;
                }
                iVar11 = 3;
              }
              else {
                if (iVar11 == 1) goto LAB_000b2572;
LAB_000b257a:
                iVar11 = 0;
              }
              goto LAB_000b257c;
            }
            if (iVar11 == 3) {
LAB_000b2740:
              if (iVar6 != *piVar8) {
                piVar8 = piVar8 + 0xb;
                goto LAB_000b274a;
              }
              iVar6 = 3;
              goto LAB_000b26c4;
            }
            if (iVar11 == 1) goto LAB_000b26ba;
            if (iVar11 == 2) {
              iVar6 = 0;
              goto LAB_000b269a;
            }
            if (iVar11 == 3) {
              iVar6 = 0;
              goto LAB_000b2690;
            }
            if (iVar11 == 1) {
              iVar6 = 0;
              goto LAB_000b2572;
            }
          }
          else {
            local_4c = *piVar17;
            if (local_4c == iVar6) {
              iVar6 = iVar11;
            }
            else {
              if (piVar17[0xb] == iVar6) {
                piVar5 = piVar17 + 0xb;
              }
              else if (piVar17[0x16] == iVar6) {
                piVar5 = piVar17 + 0x16;
              }
              else {
                if (piVar17[0x21] != iVar6) {
                  iVar14 = iVar1;
                  piVar5 = piVar17;
                  while( true ) {
                    iVar14 = iVar14 + -1;
                    piVar8 = piVar5 + 0x2c;
                    if (iVar14 == 0) break;
                    if (iVar6 == piVar5[0x2c]) {
                      iVar6 = (iVar2 - (int)piVar8 >> 2) * -0x45d1745d;
                      goto LAB_000b26ce;
                    }
                    if (iVar6 == piVar5[0x37]) {
                      piVar5 = piVar5 + 0x37;
                      goto LAB_000b2784;
                    }
                    if (iVar6 == piVar5[0x42]) {
                      piVar5 = piVar5 + 0x42;
                      goto LAB_000b2784;
                    }
                    if (iVar6 == piVar5[0x4d]) {
                      piVar5 = piVar5 + 0x4d;
                      goto LAB_000b2784;
                    }
                    piVar5 = piVar8;
                  }
                  iVar14 = (iVar2 - (int)piVar8 >> 2) * -0x45d1745d;
                  if (iVar14 == 2) goto LAB_000b274a;
                  if (iVar14 == 3) goto LAB_000b2740;
                  if (iVar14 == 1) goto LAB_000b26ba;
                  iVar6 = 0;
                  goto LAB_000b26ce;
                }
                piVar5 = piVar17 + 0x21;
              }
LAB_000b2784:
              iVar6 = (iVar2 - (int)piVar5 >> 2) * -0x45d1745d;
            }
LAB_000b26ce:
            if (iVar16 != local_4c) {
              if (piVar17[0xb] == iVar16) {
                piVar17 = piVar17 + 0xb;
              }
              else if (piVar17[0x16] == iVar16) {
                piVar17 = piVar17 + 0x16;
              }
              else if (piVar17[0x21] == iVar16) {
                piVar17 = piVar17 + 0x21;
              }
              else {
                do {
                  piVar8 = piVar17;
                  iVar1 = iVar1 + -1;
                  piVar17 = piVar8 + 0x2c;
                  if (iVar1 == 0) {
                    iVar11 = (iVar2 - (int)piVar17 >> 2) * -0x45d1745d;
                    goto LAB_000b2722;
                  }
                  if (iVar16 == piVar8[0x2c]) goto LAB_000b26a6;
                  if (iVar16 == piVar8[0x37]) {
                    piVar17 = piVar8 + 0x37;
                    goto LAB_000b26a6;
                  }
                  if (iVar16 == piVar8[0x42]) {
                    piVar17 = piVar8 + 0x42;
                    goto LAB_000b26a6;
                  }
                } while (iVar16 != piVar8[0x4d]);
                piVar17 = piVar8 + 0x4d;
              }
LAB_000b26a6:
              iVar11 = (iVar2 - (int)piVar17 >> 2) * -0x45d1745d;
            }
LAB_000b257c:
            if (iVar11 < iVar6) goto LAB_000b2580;
          }
          piVar7 = (int *)(param_1 + (int)pvVar15 * 0xc);
        }
        break;
      }
LAB_000b2580:
      pvVar4 = *(void **)(param_1 + (int)pvVar15 * 0xc);
      iVar6 = param_1 + (int)pvVar15 * 0xc;
      *(undefined4 *)(param_1 + (int)pvVar15 * 0xc) = 0;
      *(undefined4 *)(iVar6 + 8) = 0;
      pvVar18 = *(void **)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 4) = 0;
      bVar20 = pvVar4 != pvVar18;
      *(undefined4 *)(param_1 + (int)pvVar15 * 0xc) = *(undefined4 *)(param_1 + (int)local_64 * 0xc)
      ;
      *(undefined4 *)(param_1 + (int)local_64 * 0xc) = 0;
      pvVar12 = (void *)((int)local_64 * 3);
      if (bVar20) {
        pvVar12 = pvVar4;
      }
      iVar16 = *(int *)(iVar6 + 4);
      if (bVar20) {
        pvVar15 = pvVar12;
      }
      *(int *)(iVar6 + 4) = piVar7[1];
      piVar7[1] = iVar16;
      iVar16 = *(int *)(iVar6 + 8);
      *(int *)(iVar6 + 8) = piVar7[2];
      piVar7[2] = iVar16;
      while (bVar20) {
        pvVar12 = *(void **)((int)pvVar15 + 0x14);
        pvVar3 = *(void **)((int)pvVar15 + 0x18);
        HintPreloadData((int)pvVar15 + 0x98);
        if (pvVar12 != pvVar3) {
          do {
            puVar10 = *(undefined4 **)((int)pvVar12 + 0x20);
            puVar13 = *(undefined4 **)((int)pvVar12 + 0x24);
            if (puVar10 != puVar13) {
              do {
                pvVar9 = (void *)*puVar10;
                puVar10 = puVar10 + 5;
                if (pvVar9 != (void *)0x0) {
                  operator_delete(pvVar9);
                }
              } while (puVar13 != puVar10);
              puVar13 = *(undefined4 **)((int)pvVar12 + 0x20);
            }
            if (puVar13 != (undefined4 *)0x0) {
              operator_delete(puVar13);
            }
            pvVar12 = (void *)((int)pvVar12 + 0x2c);
          } while (pvVar3 != pvVar12);
          pvVar3 = *(void **)((int)pvVar15 + 0x14);
        }
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
        }
        pvVar15 = (void *)((int)pvVar15 + 0x20);
        bVar20 = pvVar18 != pvVar15;
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      if ((int)local_64 <= (int)param_2) goto code_r0x000b263c;
      pvVar15 = local_64;
    } while( true );
  }
LAB_000b22f0:
  local_2c = piVar7[2];
  local_34 = *piVar7;
  local_30 = piVar7[1];
  piVar7[2] = local_38;
  piVar7[1] = local_3c;
  *piVar7 = (int)local_5c;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  FUN_0002d9d4(local_58);
  FUN_0002d9d4(&local_40);
  return;
code_r0x000b263c:
  local_5c = (int *)local_40;
  goto LAB_000b22f0;
}

