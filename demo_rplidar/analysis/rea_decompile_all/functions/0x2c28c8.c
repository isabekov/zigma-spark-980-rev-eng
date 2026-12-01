// rea decompile_all
// name: FUN_002c28c8
// address: 0x2c28c8
// body: available
// range: 0x2c28c8-0x2c2dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c28c8(int param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  uint unaff_r10;
  int *piVar23;
  int iVar24;
  undefined4 *puVar25;
  bool bVar26;
  int local_a4;
  uint local_a0;
  int local_94;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int local_2c;
  
  piVar23 = (int *)param_2[1];
  iVar12 = 0;
  piVar22 = (int *)*param_2;
  iVar3 = *(int *)(param_1 + 4);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  iVar4 = iVar3;
  if (0 < iVar3) {
    iVar4 = iVar3 + 0x40000000;
  }
  local_44 = 0;
  if (0 < iVar3) {
    iVar4 = iVar4 + -1;
  }
  local_40 = 0;
  if (iVar3 < 1) {
    unaff_r10 = 0;
  }
  else {
    iVar12 = *(int *)(param_1 + 0x2c);
  }
  if (iVar3 < 1) {
    local_a0 = unaff_r10;
  }
  iVar8 = ((int)piVar23 - (int)piVar22 >> 2) * -0x33333333;
  if (0 < iVar3) {
    unaff_r10 = *(uint *)(iVar12 + iVar4 * 4);
    local_a0 = unaff_r10;
  }
  if (iVar8 < 2) {
    return;
  }
  iVar12 = 0x7fffffff;
  iVar3 = -0x80000000;
  iVar24 = 0x7fffffff;
  iVar4 = -0x80000000;
  piVar21 = piVar22;
  do {
    iVar13 = piVar21[2];
    piVar20 = piVar21 + 5;
    iVar5 = *piVar21;
    iVar2 = piVar21[1];
    if (iVar4 < iVar2) {
      iVar4 = iVar2;
    }
    iVar2 = piVar21[3] * (iVar2 - iVar5) + iVar13;
    if (iVar5 <= iVar24) {
      iVar24 = iVar5;
    }
    if (iVar13 < iVar2) {
      iVar5 = iVar2;
    }
    else {
      iVar5 = iVar13;
      iVar13 = iVar2;
    }
    if (iVar13 <= iVar12) {
      iVar12 = iVar13;
    }
    if (iVar3 < iVar5) {
      iVar3 = iVar5;
    }
    piVar21 = piVar20;
  } while (piVar20 != piVar23);
  if (iVar4 < 0) {
    return;
  }
  iVar13 = **(int **)(param_1 + 0x28);
  if (iVar13 <= iVar24) {
    return;
  }
  if (iVar3 < 0) {
    return;
  }
  uVar14 = (*(int **)(param_1 + 0x28))[1];
  if ((int)(uVar14 * 0x10000) <= iVar12) {
    return;
  }
  if (piVar20 != piVar22) {
    FUN_002c2554(piVar22,piVar20,(0x1f - LZCOUNT(iVar8)) * 2,0);
    if ((int)piVar23 - (int)piVar22 < 0x154) {
      FUN_002c2278(piVar22,piVar20,0);
    }
    else {
      piVar21 = piVar22 + 0x50;
      FUN_002c2278(piVar22,piVar21,0);
      if (piVar20 != piVar21) {
        piVar22 = piVar22 + 0x69;
LAB_002c29f2:
        local_3c = piVar22[-0x19];
        iStack_38 = piVar22[-0x18];
        iStack_34 = piVar22[-0x17];
        iStack_30 = piVar22[-0x16];
        HintPreloadData(piVar22);
        iVar12 = piVar22[-0x17];
        local_2c = piVar22[-0x15];
        iVar3 = piVar22[-0x16];
        piVar20 = piVar21;
        do {
          bVar1 = local_3c < piVar20[-5];
          if ((local_3c == piVar20[-5]) && (bVar1 = iVar12 < piVar20[-3], iVar12 == piVar20[-3])) {
            if (piVar20[-2] <= iVar3) goto LAB_002c2a5a;
          }
          else if (!bVar1) goto LAB_002c2a5a;
          *piVar20 = piVar20[-5];
          piVar20[1] = piVar20[-4];
          piVar20[2] = piVar20[-3];
          piVar20[3] = piVar20[-2];
          piVar20[4] = piVar20[-1];
          piVar20 = piVar20 + -5;
        } while( true );
      }
    }
    piVar22 = (int *)param_2[1];
  }
LAB_002c2a76:
  local_50 = 0x7fffffff;
  if ((int *)param_2[2] == piVar22) {
    FUN_002c1fd8(param_2,&local_50);
  }
  else {
    if (piVar22 != (int *)0x0) {
      *piVar22 = 0x7fffffff;
      piVar22[1] = local_4c;
      piVar22[2] = local_48;
      piVar22[3] = local_44;
      piVar22[4] = local_40;
    }
    param_2[1] = (int)(piVar22 + 5);
  }
  piVar22 = (int *)*param_2;
  iVar3 = *piVar22;
  if (iVar4 <= iVar13) {
    iVar13 = iVar4;
  }
  if (iVar3 < iVar13) {
    uVar15 = unaff_r10 - 4 >> 2;
    local_94 = 0;
    uVar9 = uVar15 - 8;
    uVar15 = uVar15 + 1;
    uVar10 = uVar15 * 4;
    local_a4 = iVar3;
    do {
      bVar1 = false;
      piVar21 = (int *)0x0;
      piVar23 = &local_50;
      while( true ) {
        while (piVar20 = piVar21, piVar20 != (int *)0x0) {
          if (piVar20[1] != local_a4) {
            if ((iVar3 <= local_a4) && (piVar22[2] <= piVar20[2])) goto LAB_002c2b22;
            piVar21 = (int *)piVar20[4];
            piVar19 = piVar22;
            goto LAB_002c2b48;
          }
          piVar23[4] = piVar20[4];
          piVar21 = (int *)piVar20[4];
        }
        if (local_a4 != iVar3) break;
LAB_002c2b22:
        if (iVar8 <= local_94) break;
        local_94 = local_94 + 1;
        piVar23[4] = (int)piVar22;
        piVar22[4] = (int)piVar20;
        piVar21 = piVar20;
        piVar19 = (int *)(*param_2 + local_94 * 0x14);
        piVar20 = piVar22;
LAB_002c2b48:
        if (bVar1) {
          if (local_a4 < 0) {
            iVar4 = piVar23[2];
          }
          else {
            iVar4 = piVar23[2];
            iVar24 = piVar20[2];
            iVar3 = iVar24;
            iVar12 = iVar4;
            if (iVar24 < iVar4) {
              iVar3 = iVar4;
              iVar12 = iVar24;
            }
            iVar3 = iVar3 >> 0x10;
            uVar6 = iVar12 + 0xffff >> 0x10;
            bVar26 = iVar3 == 0;
            if (-1 < iVar3) {
              bVar26 = uVar14 == uVar6;
            }
            if (!bVar26 && (-1 < iVar3 && (int)uVar6 <= (int)uVar14)) {
              if ((int)uVar14 <= iVar3) {
                iVar3 = uVar14 - 1;
              }
              iVar24 = *(int *)(param_1 + 0x30) * local_a4 + *(int *)(param_1 + 0x10);
              puVar25 = (undefined4 *)(unaff_r10 * iVar3 + iVar24);
              puVar7 = (undefined4 *)(unaff_r10 * (uVar6 & ~(iVar12 + 0xffff >> 0x1f)) + iVar24);
              if ((puVar7 <= puVar25) && (0 < (int)unaff_r10)) {
                do {
                  if (unaff_r10 < 9 || param_3 < puVar7 + 1 && puVar7 < param_3 + 1) {
                    puVar11 = (undefined1 *)((int)puVar7 + -1);
                    puVar16 = param_3;
                    do {
                      puVar18 = (undefined4 *)((int)puVar16 + 1);
                      puVar11 = puVar11 + 1;
                      *puVar11 = *(undefined1 *)puVar16;
                      puVar16 = puVar18;
                    } while ((undefined4 *)((int)param_3 + unaff_r10) != puVar18);
                  }
                  else {
                    if (unaff_r10 - 1 < 3) {
                      uVar6 = 0;
                    }
                    else {
                      if (uVar9 < 0xfffffff7) {
                        uVar6 = 8;
                        puVar16 = puVar7;
                        puVar18 = param_3;
                        while( true ) {
                          HintPreloadData(puVar18 + 0x1d);
                          *puVar16 = *puVar18;
                          puVar16[1] = puVar18[1];
                          puVar16[2] = puVar18[2];
                          puVar16[3] = puVar18[3];
                          puVar16[4] = puVar18[4];
                          puVar16[5] = puVar18[5];
                          puVar16[6] = puVar18[6];
                          puVar16[7] = puVar18[7];
                          if ((uVar9 & 0xfffffff8) + 0x10 == uVar6 + 8) break;
                          uVar6 = uVar6 + 8;
                          puVar16 = puVar16 + 8;
                          puVar18 = puVar18 + 8;
                        }
                        puVar16 = puVar16 + 8;
                        puVar18 = puVar18 + 8;
                      }
                      else {
                        uVar6 = 0;
                        puVar16 = puVar7;
                        puVar18 = param_3;
                      }
                      do {
                        uVar6 = uVar6 + 1;
                        *puVar16 = *puVar18;
                        puVar16 = puVar16 + 1;
                        puVar18 = puVar18 + 1;
                      } while (uVar6 < uVar15);
                      uVar6 = uVar10;
                      if (uVar10 == unaff_r10) goto LAB_002c2c9e;
                    }
                    iVar4 = uVar6 + 1;
                    *(undefined1 *)((int)puVar7 + uVar6) = *(undefined1 *)((int)param_3 + uVar6);
                    if (iVar4 < (int)unaff_r10) {
                      iVar3 = uVar6 + 2;
                      *(undefined1 *)((int)puVar7 + iVar4) = *(undefined1 *)((int)param_3 + iVar4);
                      if (iVar3 < (int)unaff_r10) {
                        *(undefined1 *)((int)puVar7 + iVar3) = *(undefined1 *)((int)param_3 + iVar3)
                        ;
                      }
                    }
                  }
LAB_002c2c9e:
                  puVar7 = (undefined4 *)((int)puVar7 + local_a0);
                } while (puVar7 <= puVar25);
                iVar4 = piVar23[2];
              }
            }
          }
          iVar3 = piVar20[3];
          piVar23[2] = piVar23[3] + iVar4;
          piVar20[2] = piVar20[2] + iVar3;
        }
        bVar1 = (bool)(bVar1 ^ 1);
        iVar3 = *piVar19;
        piVar23 = piVar20;
        piVar22 = piVar19;
      }
      bVar1 = false;
      piVar23 = (int *)0x0;
      do {
        piVar19 = (int *)0x0;
        piVar21 = &local_50;
        piVar20 = &local_50;
        if (piVar23 != (int *)0x0) {
          while( true ) {
            piVar17 = (int *)piVar19[4];
            piVar20 = piVar21;
            if (piVar17 == (int *)0x0) break;
            iVar4 = piVar17[2];
            piVar20 = piVar19;
            if (piVar17[2] < piVar19[2]) {
              piVar20 = piVar21;
            }
            else {
              while( true ) {
                piVar19 = piVar17;
                if ((piVar23 == piVar19) || (piVar17 = (int *)piVar19[4], piVar17 == (int *)0x0))
                goto LAB_002c2d20;
                if (piVar17[2] < iVar4) break;
                iVar4 = piVar17[2];
                piVar20 = piVar19;
              }
            }
            piVar20[4] = (int)piVar17;
            bVar1 = true;
            piVar19[4] = piVar17[4];
            piVar17[4] = (int)piVar19;
            piVar21 = piVar17;
            piVar20 = piVar17;
            if (piVar23 == piVar19) break;
          }
        }
LAB_002c2d20:
      } while ((bVar1) && (piVar23 = piVar20, piVar20 != (int *)0x0 && piVar20 != &local_50));
      local_a4 = local_a4 + 1;
    } while (local_a4 != iVar13);
  }
  return;
LAB_002c2a5a:
  piVar21 = piVar21 + 5;
  piVar22 = piVar22 + 5;
  *piVar20 = local_3c;
  piVar20[1] = iStack_38;
  piVar20[2] = iStack_34;
  piVar20[3] = iStack_30;
  piVar20[4] = local_2c;
  if (piVar23 == piVar21) goto code_r0x002c2a70;
  goto LAB_002c29f2;
code_r0x002c2a70:
  piVar22 = (int *)param_2[1];
  goto LAB_002c2a76;
}

