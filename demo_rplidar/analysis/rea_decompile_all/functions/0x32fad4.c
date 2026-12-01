// rea decompile_all
// name: FUN_0032fad4
// address: 0x32fad4
// body: available
// range: 0x32fad4-0x3301a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032fad4(uint *param_1,int *param_2,int *param_3,int param_4,undefined8 *param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  short *psVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  bool bVar26;
  uint in_fpscr;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int local_78;
  int local_64;
  int local_5c;
  uint local_48;
  uint local_30;
  uint local_2c;
  
  uVar21 = param_1[4];
  uVar2 = ((uint *)param_1[10])[1];
  uVar16 = (*param_1 & 0xfff) >> 3;
  uVar23 = uVar16 + 1;
  uVar3 = *(uint *)param_1[10];
  uVar14 = param_1[0xc] >> 1;
  local_78 = ((int *)param_2[10])[1];
  local_5c = *(int *)param_2[10];
  local_48 = VectorFloatToSigned(*param_5,(byte)(in_fpscr >> 0x16) & 3);
  if (local_48 < 0x10000) {
    local_48 = local_48 & 0xffff;
  }
  else {
    uVar1 = 0xffff;
    if ((int)local_48 < 1) {
      uVar1 = 0;
    }
    local_48 = (uint)uVar1;
  }
  uVar27 = VectorFloatToSigned(param_5[1],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar27 < 0x10000) {
    uVar27 = uVar27 & 0xffff;
  }
  else {
    uVar1 = 0xffff;
    if ((int)uVar27 < 1) {
      uVar1 = 0;
    }
    uVar27 = (uint)uVar1;
  }
  uVar28 = VectorFloatToSigned(param_5[2],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar28 < 0x10000) {
    uVar28 = uVar28 & 0xffff;
  }
  else {
    uVar1 = 0xffff;
    if ((int)uVar28 < 1) {
      uVar1 = 0;
    }
    uVar28 = (uint)uVar1;
  }
  uVar29 = VectorFloatToSigned(param_5[3],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar29 < 0x10000) {
    uVar29 = uVar29 & 0xffff;
  }
  else {
    uVar1 = 0xffff;
    if ((int)uVar29 < 1) {
      uVar1 = 0;
    }
    uVar29 = (uint)uVar1;
  }
  local_30 = local_48 | uVar27 << 0x10;
  local_2c = uVar28 | uVar29 << 0x10;
  if ((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) {
    local_78 = local_5c * local_78;
    local_5c = 1;
  }
  else if (local_5c < 1) {
    return;
  }
  iVar12 = (uVar16 - 0x10 & 0xfffffff0) + 0x10;
  local_64 = 0;
  iVar9 = uVar14 * (uVar3 - 1);
  do {
    puVar19 = (uint *)(param_2[0xc] * local_64 + param_2[4]);
    iVar17 = param_3[0xc] * local_64 + param_3[4];
    if (uVar23 == 1) {
      if (0 < local_78) {
        psVar22 = (short *)(iVar17 + 2);
        puVar18 = (uint *)((int)puVar19 + local_78 * 2);
        do {
          while( true ) {
            uVar27 = (uint)psVar22[-1];
            uVar28 = (uint)*psVar22;
            bVar26 = uVar27 <= uVar2;
            bVar25 = uVar2 == uVar27;
            if (bVar26 && !bVar25) {
              bVar26 = uVar28 <= uVar3;
              bVar25 = uVar3 == uVar28;
            }
            if (!bVar26 || bVar25) break;
            *(undefined2 *)puVar19 = *(undefined2 *)(uVar21 + (uVar28 * uVar14 + uVar27) * 2);
LAB_003300ec:
            puVar19 = (uint *)((int)puVar19 + 2);
            psVar22 = psVar22 + 2;
            if (puVar18 == puVar19) goto LAB_0032fd7e;
          }
          if (param_4 == 1) {
            uVar29 = 0;
            if ((-1 < (int)uVar27) && (uVar29 = uVar2 - 1, (int)uVar27 < (int)uVar2)) {
              uVar29 = uVar27;
            }
            if ((int)uVar28 < 0) {
              iVar17 = 0;
            }
            else if ((int)uVar28 < (int)uVar3) {
              iVar17 = uVar14 * uVar28;
            }
            else {
              iVar17 = iVar9;
            }
            *(undefined2 *)puVar19 = *(undefined2 *)(uVar21 + (uVar29 + iVar17) * 2);
            goto LAB_003300ec;
          }
          if (param_4 != 0) {
            if (param_4 != 5) {
              iVar17 = FUN_00351ffc(uVar27,uVar2,param_4);
              iVar10 = FUN_00351ffc(uVar28,uVar3,param_4);
              *(undefined2 *)puVar19 = *(undefined2 *)(uVar21 + (uVar14 * iVar10 + iVar17) * 2);
            }
            goto LAB_003300ec;
          }
          puVar20 = (uint *)((int)puVar19 + 2);
          psVar22 = psVar22 + 2;
          *(undefined2 *)puVar19 = (undefined2)local_48;
          puVar19 = puVar20;
        } while (puVar18 != puVar20);
      }
    }
    else if (0 < local_78) {
      psVar22 = (short *)(iVar17 + 2);
      iVar17 = 0;
      do {
        uVar27 = (uint)psVar22[-1];
        uVar28 = (uint)*psVar22;
        bVar26 = uVar27 <= uVar2;
        bVar25 = uVar2 == uVar27;
        if (bVar26 && !bVar25) {
          bVar26 = uVar28 <= uVar3;
          bVar25 = uVar3 == uVar28;
        }
        if (bVar26 && !bVar25) {
          if (uVar23 == 3) {
            iVar10 = uVar28 * uVar14 + uVar27 * 3;
            iVar15 = uVar21 + iVar10 * 2;
            *(undefined2 *)puVar19 = *(undefined2 *)(uVar21 + iVar10 * 2);
            *(undefined2 *)((int)puVar19 + 2) = *(undefined2 *)(iVar15 + 2);
            *(undefined2 *)(puVar19 + 1) = *(undefined2 *)(iVar15 + 4);
          }
          else if (uVar23 == 4) {
            iVar10 = uVar28 * uVar14 + uVar27 * 4;
            iVar15 = uVar21 + iVar10 * 2;
            *(undefined2 *)puVar19 = *(undefined2 *)(uVar21 + iVar10 * 2);
            *(undefined2 *)((int)puVar19 + 2) = *(undefined2 *)(iVar15 + 2);
            *(undefined2 *)(puVar19 + 1) = *(undefined2 *)(iVar15 + 4);
            *(undefined2 *)((int)puVar19 + 6) = *(undefined2 *)(iVar15 + 6);
          }
          else {
            iVar15 = uVar28 * uVar14 + uVar23 * uVar27;
            iVar10 = iVar15 * 2;
            puVar18 = (uint *)(uVar21 + iVar10);
            if (uVar23 < 0xe ||
                puVar19 < (uint *)(uVar21 + (uVar23 * uVar27 + uVar28 * uVar14 + 2) * 2) &&
                puVar18 < puVar19 + 1) {
              iVar15 = 0;
              if (0xf < uVar16) {
                iVar15 = 0;
                puVar4 = (undefined2 *)((int)puVar19 + 0x2e);
                iVar5 = iVar10 + 0x2e + uVar21;
                do {
                  iVar15 = iVar15 + 0x10;
                  HintPreloadData(iVar5);
                  HintPreloadData(puVar4);
                  puVar4[-0x17] = *(undefined2 *)(iVar5 + -0x2e);
                  puVar4[-0x16] = *(undefined2 *)(iVar5 + -0x2c);
                  puVar4[-0x15] = *(undefined2 *)(iVar5 + -0x2a);
                  puVar4[-0x14] = *(undefined2 *)(iVar5 + -0x28);
                  puVar4[-0x13] = *(undefined2 *)(iVar5 + -0x26);
                  puVar4[-0x12] = *(undefined2 *)(iVar5 + -0x24);
                  puVar4[-0x11] = *(undefined2 *)(iVar5 + -0x22);
                  puVar4[-0x10] = *(undefined2 *)(iVar5 + -0x20);
                  puVar4[-0xf] = *(undefined2 *)(iVar5 + -0x1e);
                  puVar4[-0xe] = *(undefined2 *)(iVar5 + -0x1c);
                  puVar4[-0xd] = *(undefined2 *)(iVar5 + -0x1a);
                  puVar4[-0xc] = *(undefined2 *)(iVar5 + -0x18);
                  puVar4[-0xb] = *(undefined2 *)(iVar5 + -0x16);
                  puVar4[-10] = *(undefined2 *)(iVar5 + -0x14);
                  puVar4[-9] = *(undefined2 *)(iVar5 + -0x12);
                  puVar4[-8] = *(undefined2 *)(iVar5 + -0x10);
                  puVar4 = puVar4 + 0x10;
                  iVar5 = iVar5 + 0x20;
                } while (iVar12 != iVar15);
              }
              puVar4 = (undefined2 *)((int)puVar19 + iVar15 * 2);
              puVar13 = (undefined2 *)(iVar10 + iVar15 * 2 + uVar21);
              do {
                iVar15 = iVar15 + 1;
                *puVar4 = *puVar13;
                puVar4 = puVar4 + 1;
                puVar13 = puVar13 + 1;
              } while (iVar15 < (int)uVar23);
            }
            else {
              iVar5 = (int)puVar18 * 0x40000000;
              if (iVar5 < 0) {
                *(undefined2 *)puVar19 = *(undefined2 *)(uVar21 + iVar15 * 2);
              }
              iVar24 = uVar23 + (iVar5 >> 0x1f);
              iVar15 = (iVar5 >> 0x1f) * -2;
              uVar27 = iVar24 - 2U >> 1;
              puVar11 = (undefined4 *)(iVar10 + iVar15 + uVar21);
              uVar28 = uVar27 + 1;
              puVar6 = (undefined4 *)(iVar15 + (int)puVar19);
              if (uVar27 - 8 < 0xfffffff6 || uVar27 == 0xfffffffe) {
                uVar27 = (uVar27 - 8 & 0xfffffff8) + 8;
                uVar29 = 0;
                do {
                  uVar29 = uVar29 + 8;
                  HintPreloadData(puVar11 + 0x1d);
                  *puVar6 = *puVar11;
                  puVar6[1] = puVar11[1];
                  puVar6[2] = puVar11[2];
                  puVar6[3] = puVar11[3];
                  puVar6[4] = puVar11[4];
                  puVar6[5] = puVar11[5];
                  puVar6[6] = puVar11[6];
                  puVar6[7] = puVar11[7];
                  puVar7 = puVar6 + 8;
                  puVar6 = puVar6 + 8;
                  puVar8 = puVar11 + 8;
                  puVar11 = puVar11 + 8;
                } while (uVar27 != uVar29);
LAB_0032fd4c:
                do {
                  uVar27 = uVar27 + 1;
                  *puVar7 = *puVar8;
                  puVar7 = puVar7 + 1;
                  puVar8 = puVar8 + 1;
                } while (uVar27 < uVar28);
              }
              else {
                puVar8 = puVar11 + 1;
                uVar27 = 1;
                puVar7 = puVar6 + 1;
                *puVar6 = *puVar11;
                if (1 < uVar28) goto LAB_0032fd4c;
              }
              iVar10 = (uint)(iVar5 < 0) + uVar28 * 2;
              if (uVar28 * 2 != iVar24) {
                *(undefined2 *)((int)puVar19 + iVar10 * 2) =
                     *(undefined2 *)((int)puVar18 + iVar10 * 2);
              }
            }
          }
        }
        else if (param_4 != 5) {
          if (param_4 == 1) {
            if ((int)uVar27 < 0) {
              iVar10 = 0;
            }
            else if ((int)uVar27 < (int)uVar2) {
              iVar10 = uVar23 * uVar27;
            }
            else {
              iVar10 = uVar23 * (uVar2 - 1);
            }
            if ((int)uVar28 < 0) {
              iVar15 = 0;
            }
            else if ((int)uVar28 < (int)uVar3) {
              iVar15 = uVar14 * uVar28;
            }
            else {
              iVar15 = iVar9;
            }
            puVar18 = (uint *)(uVar21 + (iVar10 + iVar15) * 2);
          }
          else if (param_4 == 0) {
            puVar18 = &local_30;
          }
          else {
            iVar10 = FUN_00351ffc(uVar27,uVar2);
            iVar15 = FUN_00351ffc(uVar28,uVar3,param_4);
            puVar18 = (uint *)(uVar21 + (uVar14 * iVar15 + uVar23 * iVar10) * 2);
          }
          if (uVar23 < 0xe || puVar18 < puVar19 + 1 && puVar19 < puVar18 + 1) {
            iVar10 = 0;
            if (0xf < uVar16) {
              iVar10 = 0;
              puVar4 = (undefined2 *)((int)puVar18 + 0x32);
              puVar13 = (undefined2 *)((int)puVar19 + 0x32);
              do {
                iVar10 = iVar10 + 0x10;
                HintPreloadData(puVar4);
                HintPreloadData(puVar13);
                puVar13[-0x19] = puVar4[-0x19];
                puVar13[-0x18] = puVar4[-0x18];
                puVar13[-0x17] = puVar4[-0x17];
                puVar13[-0x16] = puVar4[-0x16];
                puVar13[-0x15] = puVar4[-0x15];
                puVar13[-0x14] = puVar4[-0x14];
                puVar13[-0x13] = puVar4[-0x13];
                puVar13[-0x12] = puVar4[-0x12];
                puVar13[-0x11] = puVar4[-0x11];
                puVar13[-0x10] = puVar4[-0x10];
                puVar13[-0xf] = puVar4[-0xf];
                puVar13[-0xe] = puVar4[-0xe];
                puVar13[-0xd] = puVar4[-0xd];
                puVar13[-0xc] = puVar4[-0xc];
                puVar13[-0xb] = puVar4[-0xb];
                puVar13[-10] = puVar4[-10];
                puVar4 = puVar4 + 0x10;
                puVar13 = puVar13 + 0x10;
              } while (iVar10 != iVar12);
            }
            puVar4 = (undefined2 *)((int)puVar18 + iVar10 * 2);
            puVar13 = (undefined2 *)(iVar10 * 2 + (int)puVar19);
            do {
              iVar10 = iVar10 + 1;
              *puVar13 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
            } while (iVar10 < (int)uVar23);
          }
          else {
            iVar10 = (int)puVar18 << 0x1e;
            if (iVar10 < 0) {
              *(short *)puVar19 = (short)*puVar18;
            }
            iVar5 = uVar23 + (iVar10 >> 0x1f);
            iVar15 = (iVar10 >> 0x1f) * -2;
            uVar27 = iVar5 - 2U >> 1;
            puVar6 = (undefined4 *)((int)puVar18 + iVar15);
            puVar11 = (undefined4 *)(iVar15 + (int)puVar19);
            iVar15 = (uVar27 + 1) * 2;
            if (uVar27 - 8 < 0xfffffff6 || uVar27 == 0xfffffffe) {
              uVar28 = (uVar27 - 8 & 0xfffffff8) + 8;
              uVar29 = 0;
              puVar8 = puVar11;
              puVar7 = puVar6;
              do {
                puVar6 = puVar7 + 8;
                uVar29 = uVar29 + 8;
                HintPreloadData(puVar7 + 0x1d);
                puVar11 = puVar8 + 8;
                *puVar8 = *puVar7;
                puVar8[1] = puVar7[1];
                puVar8[2] = puVar7[2];
                puVar8[3] = puVar7[3];
                puVar8[4] = puVar7[4];
                puVar8[5] = puVar7[5];
                puVar8[6] = puVar7[6];
                puVar8[7] = puVar7[7];
                puVar8 = puVar11;
                puVar7 = puVar6;
              } while (uVar29 != uVar28);
            }
            else {
              uVar28 = 0;
            }
            do {
              uVar28 = uVar28 + 1;
              *puVar11 = *puVar6;
              puVar11 = puVar11 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar28 < uVar27 + 1);
            iVar10 = (uint)(iVar10 < 0) + iVar15;
            if (iVar15 != iVar5) {
              *(undefined2 *)((int)puVar19 + iVar10 * 2) =
                   *(undefined2 *)((int)puVar18 + iVar10 * 2);
            }
          }
        }
        iVar17 = iVar17 + 1;
        psVar22 = psVar22 + 2;
        puVar19 = (uint *)((int)puVar19 + uVar23 * 2);
      } while (iVar17 != local_78);
    }
LAB_0032fd7e:
    local_64 = local_64 + 1;
    if (local_5c <= local_64) {
      return;
    }
  } while( true );
}

