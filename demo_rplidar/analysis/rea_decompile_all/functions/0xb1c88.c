// rea decompile_all
// name: FUN_000b1c88
// address: 0xb1c88
// body: available
// range: 0xb1c88-0xb2099 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b1c88(int *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  void *pvVar12;
  void *unaff_r7;
  void *pvVar13;
  void *pvVar14;
  void *pvVar15;
  int iVar16;
  int *piVar17;
  bool bVar18;
  int *local_6c;
  int local_68;
  
  if ((param_1 != param_2) && (param_2 != param_1 + 3)) {
    local_6c = param_1 + 6;
    do {
      iVar4 = local_6c[-3];
      HintPreloadData(local_6c);
      iVar9 = *(int *)(iVar4 + 4);
      if (iVar9 == *param_4) goto LAB_000b1db0;
      iVar7 = *(int *)(*param_1 + 4);
      if (*param_4 == iVar7) {
LAB_000b204e:
        FUN_000b18e8(local_6c + -3,param_3,param_4);
      }
      else {
        piVar5 = (int *)*param_3;
        iVar1 = param_3[1];
        iVar2 = (iVar1 - (int)piVar5 >> 2) * -0x45d1745d;
        unaff_r7 = (void *)(iVar2 >> 2);
        if (0 < (int)unaff_r7) {
          if (iVar9 == *piVar5) {
            iVar16 = iVar2;
          }
          else {
            if (iVar9 == piVar5[0xb]) {
              piVar17 = piVar5 + 0xb;
            }
            else if (iVar9 == piVar5[0x16]) {
              piVar17 = piVar5 + 0x16;
            }
            else {
              if (iVar9 != piVar5[0x21]) {
                pvVar15 = unaff_r7;
                piVar17 = piVar5;
                while( true ) {
                  pvVar15 = (void *)((int)pvVar15 + -1);
                  piVar3 = piVar17 + 0x2c;
                  if (pvVar15 == (void *)0x0) break;
                  if (iVar9 == piVar17[0x2c]) {
                    iVar16 = (iVar1 - (int)piVar3 >> 2) * -0x45d1745d;
                    goto LAB_000b1f38;
                  }
                  if (iVar9 == piVar17[0x37]) {
                    piVar17 = piVar17 + 0x37;
                    goto LAB_000b1f2c;
                  }
                  if (iVar9 == piVar17[0x42]) {
                    piVar17 = piVar17 + 0x42;
                    goto LAB_000b1f2c;
                  }
                  if (iVar9 == piVar17[0x4d]) {
                    piVar17 = piVar17 + 0x4d;
                    goto LAB_000b1f2c;
                  }
                  piVar17 = piVar3;
                }
                iVar11 = (iVar1 - (int)piVar3 >> 2) * -0x45d1745d;
                if (iVar11 == 2) goto LAB_000b2008;
                if (iVar11 == 3) goto LAB_000b1ffe;
                iVar16 = 0;
                if (iVar11 == 1) goto LAB_000b1d8c;
                goto LAB_000b1f38;
              }
              piVar17 = piVar5 + 0x21;
            }
LAB_000b1f2c:
            iVar16 = (iVar1 - (int)piVar17 >> 2) * -0x45d1745d;
          }
LAB_000b1f38:
          if (iVar7 == *piVar5) {
LAB_000b1daa:
            if (iVar2 < iVar16) goto LAB_000b1db0;
          }
          else {
LAB_000b1f3e:
            if (iVar7 == piVar5[0xb]) {
              piVar5 = piVar5 + 0xb;
            }
            else if (iVar7 == piVar5[0x16]) {
              piVar5 = piVar5 + 0x16;
            }
            else if (iVar7 == piVar5[0x21]) {
              piVar5 = piVar5 + 0x21;
            }
            else {
              do {
                piVar17 = piVar5;
                unaff_r7 = (void *)((int)unaff_r7 + -1);
                piVar5 = piVar17 + 0x2c;
                if (unaff_r7 == (void *)0x0) {
                  iVar2 = (iVar1 - (int)piVar5 >> 2) * -0x45d1745d;
                  goto LAB_000b1f8a;
                }
                if (iVar7 == piVar17[0x2c]) goto LAB_000b1fd8;
                if (iVar7 == piVar17[0x37]) {
                  piVar5 = piVar17 + 0x37;
                  goto LAB_000b1fa4;
                }
                if (iVar7 == piVar17[0x42]) {
                  piVar5 = piVar17 + 0x42;
                  goto LAB_000b1fa4;
                }
              } while (iVar7 != piVar17[0x4d]);
              piVar5 = piVar17 + 0x4d;
            }
LAB_000b1fa4:
            if ((iVar1 - (int)piVar5 >> 2) * -0x45d1745d < iVar16) goto LAB_000b1db0;
          }
          goto LAB_000b204e;
        }
        piVar3 = piVar5;
        if (iVar2 != 2) {
          if (iVar2 == 3) {
LAB_000b1ffe:
            if (iVar9 != *piVar3) {
              piVar3 = piVar3 + 0xb;
              goto LAB_000b2008;
            }
            iVar16 = 3;
            goto LAB_000b1d9a;
          }
          if (iVar2 == 1) goto LAB_000b1d8c;
          if (iVar2 != 2) {
            if (iVar2 != 3) {
              if (iVar2 != 1) goto LAB_000b204e;
              iVar16 = 0;
              goto LAB_000b2068;
            }
            iVar16 = 0;
            goto LAB_000b1fc4;
          }
          iVar16 = 0;
          goto LAB_000b1fce;
        }
LAB_000b2008:
        if (iVar9 != *piVar3) {
          piVar3 = piVar3 + 0xb;
LAB_000b1d8c:
          if (iVar9 != *piVar3) {
            iVar16 = 0;
            goto LAB_000b1d9a;
          }
        }
        iVar16 = (iVar1 - (int)piVar3 >> 2) * -0x45d1745d;
LAB_000b1d9a:
        if (0 < (int)unaff_r7) {
          if (iVar7 != *piVar5) goto LAB_000b1f3e;
          goto LAB_000b1daa;
        }
LAB_000b1f8a:
        if (iVar2 == 2) {
LAB_000b1fce:
          if (iVar7 != *piVar5) {
            piVar5 = piVar5 + 0xb;
LAB_000b2068:
            if (iVar7 != *piVar5) goto LAB_000b1f96;
          }
LAB_000b1fd8:
          if (iVar16 <= (iVar1 - (int)piVar5 >> 2) * -0x45d1745d) goto LAB_000b204e;
        }
        else {
          if (iVar2 == 3) {
LAB_000b1fc4:
            if (iVar7 == *piVar5) {
              if (3 < iVar16) goto LAB_000b1db0;
              goto LAB_000b204e;
            }
            piVar5 = piVar5 + 0xb;
            goto LAB_000b1fce;
          }
          if (iVar2 == 1) goto LAB_000b2068;
LAB_000b1f96:
          if (iVar16 < 1) goto LAB_000b204e;
        }
LAB_000b1db0:
        HintPreloadData(local_6c + 1);
        HintPreloadData(local_6c + 2);
        local_6c[-3] = 0;
        local_68 = ((-0xc - (int)param_1) + (int)local_6c >> 2) * -0x55555555;
        iVar9 = local_6c[-1];
        local_6c[-1] = 0;
        iVar7 = local_6c[-2];
        local_6c[-2] = 0;
        if (0 < local_68) {
          piVar5 = local_6c + -9;
          pvVar15 = (void *)0xba2e8ba3;
          do {
            pvVar14 = (void *)piVar5[6];
            pvVar13 = (void *)piVar5[7];
            HintPreloadData(piVar5);
            piVar5[6] = piVar5[3];
            bVar18 = pvVar14 != pvVar13;
            if (bVar18) {
              unaff_r7 = pvVar14;
            }
            HintPreloadData(piVar5 + 1);
            piVar5[7] = piVar5[4];
            if (bVar18) {
              pvVar15 = unaff_r7;
            }
            piVar5[3] = 0;
            piVar5[4] = 0;
            piVar5[8] = piVar5[5];
            piVar5[5] = 0;
            while (bVar18) {
              pvVar12 = *(void **)((int)pvVar15 + 0x14);
              unaff_r7 = *(void **)((int)pvVar15 + 0x18);
              HintPreloadData((int)pvVar15 + 0x98);
              if (pvVar12 != unaff_r7) {
                do {
                  puVar8 = *(undefined4 **)((int)pvVar12 + 0x20);
                  puVar10 = *(undefined4 **)((int)pvVar12 + 0x24);
                  if (puVar8 != puVar10) {
                    do {
                      pvVar6 = (void *)*puVar8;
                      puVar8 = puVar8 + 5;
                      if (pvVar6 != (void *)0x0) {
                        operator_delete(pvVar6);
                      }
                    } while (puVar10 != puVar8);
                    puVar10 = *(undefined4 **)((int)pvVar12 + 0x20);
                  }
                  if (puVar10 != (undefined4 *)0x0) {
                    operator_delete(puVar10);
                  }
                  pvVar12 = (void *)((int)pvVar12 + 0x2c);
                } while (unaff_r7 != pvVar12);
                unaff_r7 = *(void **)((int)pvVar15 + 0x14);
              }
              if (unaff_r7 != (void *)0x0) {
                operator_delete(unaff_r7);
              }
              pvVar15 = (void *)((int)pvVar15 + 0x20);
              bVar18 = pvVar13 != pvVar15;
            }
            if (pvVar14 != (void *)0x0) {
              operator_delete(pvVar14);
            }
            piVar5 = piVar5 + -3;
            local_68 = local_68 + -1;
          } while (local_68 != 0);
        }
        unaff_r7 = (void *)*param_1;
        pvVar15 = (void *)param_1[1];
        param_1[2] = iVar9;
        *param_1 = iVar4;
        param_1[1] = iVar7;
        if (unaff_r7 != pvVar15) {
          pvVar13 = unaff_r7;
          do {
            pvVar14 = *(void **)((int)pvVar13 + 0x14);
            pvVar12 = *(void **)((int)pvVar13 + 0x18);
            HintPreloadData((int)pvVar13 + 0x98);
            if (pvVar14 != pvVar12) {
              do {
                puVar8 = *(undefined4 **)((int)pvVar14 + 0x20);
                puVar10 = *(undefined4 **)((int)pvVar14 + 0x24);
                if (puVar8 != puVar10) {
                  do {
                    pvVar6 = (void *)*puVar8;
                    puVar8 = puVar8 + 5;
                    if (pvVar6 != (void *)0x0) {
                      operator_delete(pvVar6);
                    }
                  } while (puVar10 != puVar8);
                  puVar10 = *(undefined4 **)((int)pvVar14 + 0x20);
                }
                if (puVar10 != (undefined4 *)0x0) {
                  operator_delete(puVar10);
                }
                pvVar14 = (void *)((int)pvVar14 + 0x2c);
              } while (pvVar12 != pvVar14);
              pvVar12 = *(void **)((int)pvVar13 + 0x14);
            }
            if (pvVar12 != (void *)0x0) {
              operator_delete(pvVar12);
            }
            pvVar13 = (void *)((int)pvVar13 + 0x20);
          } while (pvVar15 != pvVar13);
        }
        if (unaff_r7 != (void *)0x0) {
          operator_delete(unaff_r7);
        }
      }
      bVar18 = param_2 != local_6c;
      local_6c = local_6c + 3;
    } while (bVar18);
  }
  return;
}

