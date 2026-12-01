// rea decompile_all
// name: FUN_00330f8c
// address: 0x330f8c
// body: available
// range: 0x330f8c-0x331693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00330f8c(uint *param_1,int *param_2,int *param_3,int param_4,undefined8 *param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  short *psVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  int iVar28;
  int iVar29;
  int local_78;
  int local_64;
  int local_5c;
  uint local_30;
  uint local_2c;
  
  uVar10 = (*param_1 & 0xfff) >> 3;
  uVar25 = uVar10 + 1;
  uVar23 = param_1[4];
  uVar11 = param_1[0xc] >> 1;
  iVar28 = VectorFloatToSigned(*param_5,(byte)(in_fpscr >> 0x16) & 3);
  uVar12 = ((uint *)param_1[10])[1];
  uVar13 = *(uint *)param_1[10];
  local_78 = ((int *)param_2[10])[1];
  local_5c = *(int *)param_2[10];
  if (iVar28 + 0x8000U < 0x10000) {
    uVar9 = (ushort)iVar28;
  }
  else {
    uVar9 = 0x8000;
    if (0 < iVar28) {
      uVar9 = 0x7fff;
    }
  }
  iVar28 = VectorFloatToSigned(param_5[1],(byte)(in_fpscr >> 0x16) & 3);
  if (iVar28 + 0x8000U < 0x10000) {
    iVar28 = (int)(short)iVar28;
  }
  else if (iVar28 < 1) {
    iVar28 = -0x8000;
  }
  else {
    iVar28 = 0x7fff;
  }
  iVar29 = VectorFloatToSigned(param_5[2],(byte)(in_fpscr >> 0x16) & 3);
  if (iVar29 + 0x8000U < 0x10000) {
    uVar18 = (uint)(short)iVar29;
  }
  else if (iVar29 < 1) {
    uVar18 = 0xffff8000;
  }
  else {
    uVar18 = 0x7fff;
  }
  iVar29 = VectorFloatToSigned(param_5[3],(byte)(in_fpscr >> 0x16) & 3);
  if (iVar29 + 0x8000U < 0x10000) {
    iVar29 = (int)(short)iVar29;
  }
  else if (iVar29 < 1) {
    iVar29 = -0x8000;
  }
  else {
    iVar29 = 0x7fff;
  }
  local_30 = (uint)uVar9 | iVar28 << 0x10;
  local_2c = uVar18 & 0xffff | iVar29 << 0x10;
  if ((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) {
    local_78 = local_5c * local_78;
    local_5c = 1;
  }
  else if (local_5c < 1) {
    return;
  }
  iVar29 = (uVar10 - 0x10 & 0xfffffff0) + 0x10;
  local_64 = 0;
  iVar28 = uVar11 * (uVar13 - 1);
  do {
    puVar21 = (uint *)(param_2[0xc] * local_64 + param_2[4]);
    iVar19 = param_3[0xc] * local_64 + param_3[4];
    if (uVar25 == 1) {
      if (0 < local_78) {
        psVar24 = (short *)(iVar19 + 2);
        puVar20 = (uint *)((int)puVar21 + local_78 * 2);
        do {
          while( true ) {
            uVar18 = (uint)psVar24[-1];
            uVar15 = (uint)*psVar24;
            bVar27 = uVar18 <= uVar12;
            bVar26 = uVar12 == uVar18;
            if (bVar27 && !bVar26) {
              bVar27 = uVar15 <= uVar13;
              bVar26 = uVar13 == uVar15;
            }
            if (!bVar27 || bVar26) break;
            *(ushort *)puVar21 = *(ushort *)(uVar23 + (uVar15 * uVar11 + uVar18) * 2);
LAB_003315da:
            puVar21 = (uint *)((int)puVar21 + 2);
            psVar24 = psVar24 + 2;
            if (puVar20 == puVar21) goto LAB_00331260;
          }
          if (param_4 == 1) {
            uVar17 = 0;
            if ((-1 < (int)uVar18) && (uVar17 = uVar12 - 1, (int)uVar18 < (int)uVar12)) {
              uVar17 = uVar18;
            }
            if ((int)uVar15 < 0) {
              iVar19 = 0;
            }
            else if ((int)uVar15 < (int)uVar13) {
              iVar19 = uVar11 * uVar15;
            }
            else {
              iVar19 = iVar28;
            }
            *(ushort *)puVar21 = *(ushort *)(uVar23 + (uVar17 + iVar19) * 2);
            goto LAB_003315da;
          }
          if (param_4 != 0) {
            if (param_4 != 5) {
              iVar19 = FUN_00351ffc(uVar18,uVar12,param_4);
              iVar6 = FUN_00351ffc(uVar15,uVar13,param_4);
              *(ushort *)puVar21 = *(ushort *)(uVar23 + (uVar11 * iVar6 + iVar19) * 2);
            }
            goto LAB_003315da;
          }
          puVar22 = (uint *)((int)puVar21 + 2);
          psVar24 = psVar24 + 2;
          *(ushort *)puVar21 = uVar9;
          puVar21 = puVar22;
        } while (puVar20 != puVar22);
      }
    }
    else if (0 < local_78) {
      psVar24 = (short *)(iVar19 + 2);
      iVar19 = 0;
      do {
        uVar18 = (uint)psVar24[-1];
        uVar15 = (uint)*psVar24;
        bVar27 = uVar18 <= uVar12;
        bVar26 = uVar12 == uVar18;
        if (bVar27 && !bVar26) {
          bVar27 = uVar15 <= uVar13;
          bVar26 = uVar13 == uVar15;
        }
        if (bVar27 && !bVar26) {
          if (uVar25 == 3) {
            iVar6 = uVar15 * uVar11 + uVar18 * 3;
            iVar16 = uVar23 + iVar6 * 2;
            *(ushort *)puVar21 = *(ushort *)(uVar23 + iVar6 * 2);
            *(ushort *)((int)puVar21 + 2) = *(ushort *)(iVar16 + 2);
            *(ushort *)(puVar21 + 1) = *(ushort *)(iVar16 + 4);
          }
          else if (uVar25 == 4) {
            iVar6 = uVar15 * uVar11 + uVar18 * 4;
            iVar16 = uVar23 + iVar6 * 2;
            *(ushort *)puVar21 = *(ushort *)(uVar23 + iVar6 * 2);
            *(ushort *)((int)puVar21 + 2) = *(ushort *)(iVar16 + 2);
            *(ushort *)(puVar21 + 1) = *(ushort *)(iVar16 + 4);
            *(ushort *)((int)puVar21 + 6) = *(ushort *)(iVar16 + 6);
          }
          else {
            iVar16 = uVar15 * uVar11 + uVar25 * uVar18;
            iVar6 = iVar16 * 2;
            puVar20 = (uint *)(uVar23 + iVar6);
            if (uVar25 < 0xe ||
                puVar21 < (uint *)(uVar23 + (uVar25 * uVar18 + uVar15 * uVar11 + 2) * 2) &&
                puVar20 < puVar21 + 1) {
              iVar16 = 0;
              if (0xf < uVar10) {
                iVar16 = 0;
                puVar2 = (ushort *)((int)puVar21 + 0x2e);
                iVar14 = iVar6 + 0x2e + uVar23;
                do {
                  iVar16 = iVar16 + 0x10;
                  HintPreloadData(iVar14);
                  HintPreloadData(puVar2);
                  puVar2[-0x17] = *(ushort *)(iVar14 + -0x2e);
                  puVar2[-0x16] = *(ushort *)(iVar14 + -0x2c);
                  puVar2[-0x15] = *(ushort *)(iVar14 + -0x2a);
                  puVar2[-0x14] = *(ushort *)(iVar14 + -0x28);
                  puVar2[-0x13] = *(ushort *)(iVar14 + -0x26);
                  puVar2[-0x12] = *(ushort *)(iVar14 + -0x24);
                  puVar2[-0x11] = *(ushort *)(iVar14 + -0x22);
                  puVar2[-0x10] = *(ushort *)(iVar14 + -0x20);
                  puVar2[-0xf] = *(ushort *)(iVar14 + -0x1e);
                  puVar2[-0xe] = *(ushort *)(iVar14 + -0x1c);
                  puVar2[-0xd] = *(ushort *)(iVar14 + -0x1a);
                  puVar2[-0xc] = *(ushort *)(iVar14 + -0x18);
                  puVar2[-0xb] = *(ushort *)(iVar14 + -0x16);
                  puVar2[-10] = *(ushort *)(iVar14 + -0x14);
                  puVar2[-9] = *(ushort *)(iVar14 + -0x12);
                  puVar2[-8] = *(ushort *)(iVar14 + -0x10);
                  puVar2 = puVar2 + 0x10;
                  iVar14 = iVar14 + 0x20;
                } while (iVar29 != iVar16);
              }
              puVar2 = (ushort *)((int)puVar21 + iVar16 * 2);
              puVar4 = (ushort *)(iVar6 + iVar16 * 2 + uVar23);
              do {
                iVar16 = iVar16 + 1;
                *puVar2 = *puVar4;
                puVar2 = puVar2 + 1;
                puVar4 = puVar4 + 1;
              } while (iVar16 < (int)uVar25);
            }
            else {
              iVar3 = (int)puVar20 * 0x40000000;
              iVar14 = iVar3 >> 0x1f;
              if (iVar3 < 0) {
                *(ushort *)puVar21 = *(ushort *)(uVar23 + iVar16 * 2);
              }
              uVar18 = (uVar25 + iVar14) - 2 >> 1;
              puVar7 = (undefined4 *)(iVar6 + iVar14 * -2 + uVar23);
              uVar15 = uVar18 + 1;
              puVar2 = (ushort *)((int)puVar21 + iVar14 * -2);
              if (uVar18 - 8 < 0xfffffff6 || uVar18 == 0xfffffffe) {
                uVar18 = (uVar18 - 8 & 0xfffffff8) + 8;
                uVar17 = 0;
                do {
                  uVar17 = uVar17 + 8;
                  HintPreloadData(puVar7 + 0x1d);
                  *(undefined4 *)puVar2 = *puVar7;
                  *(undefined4 *)(puVar2 + 2) = puVar7[1];
                  *(undefined4 *)(puVar2 + 4) = puVar7[2];
                  *(undefined4 *)(puVar2 + 6) = puVar7[3];
                  *(undefined4 *)(puVar2 + 8) = puVar7[4];
                  *(undefined4 *)(puVar2 + 10) = puVar7[5];
                  *(undefined4 *)(puVar2 + 0xc) = puVar7[6];
                  *(undefined4 *)(puVar2 + 0xe) = puVar7[7];
                  puVar4 = puVar2 + 0x10;
                  puVar2 = puVar2 + 0x10;
                  puVar8 = puVar7 + 8;
                  puVar7 = puVar7 + 8;
                } while (uVar18 != uVar17);
LAB_0033122e:
                do {
                  uVar18 = uVar18 + 1;
                  *(undefined4 *)puVar4 = *puVar8;
                  puVar4 = puVar4 + 2;
                  puVar8 = puVar8 + 1;
                } while (uVar18 < uVar15);
              }
              else {
                puVar8 = puVar7 + 1;
                uVar18 = 1;
                puVar4 = puVar2 + 2;
                *(undefined4 *)puVar2 = *puVar7;
                if (1 < uVar15) goto LAB_0033122e;
              }
              iVar6 = (uint)(iVar3 < 0) + uVar15 * 2;
              if (uVar15 * 2 != uVar25 + iVar14) {
                *(ushort *)((int)puVar21 + iVar6 * 2) = *(ushort *)((int)puVar20 + iVar6 * 2);
              }
            }
          }
        }
        else if (param_4 != 5) {
          if (param_4 == 1) {
            if ((int)uVar18 < 0) {
              iVar6 = 0;
            }
            else if ((int)uVar18 < (int)uVar12) {
              iVar6 = uVar25 * uVar18;
            }
            else {
              iVar6 = uVar25 * (uVar12 - 1);
            }
            if ((int)uVar15 < 0) {
              iVar16 = 0;
            }
            else if ((int)uVar15 < (int)uVar13) {
              iVar16 = uVar11 * uVar15;
            }
            else {
              iVar16 = iVar28;
            }
            puVar20 = (uint *)(uVar23 + (iVar6 + iVar16) * 2);
          }
          else if (param_4 == 0) {
            puVar20 = &local_30;
          }
          else {
            iVar6 = FUN_00351ffc(uVar18,uVar12);
            iVar16 = FUN_00351ffc(uVar15,uVar13,param_4);
            puVar20 = (uint *)(uVar23 + (uVar11 * iVar16 + uVar25 * iVar6) * 2);
          }
          if (uVar25 < 0xe || puVar20 < puVar21 + 1 && puVar21 < puVar20 + 1) {
            iVar6 = 0;
            if (0xf < uVar10) {
              iVar6 = 0;
              puVar2 = (ushort *)((int)puVar20 + 0x32);
              puVar4 = (ushort *)((int)puVar21 + 0x32);
              do {
                iVar6 = iVar6 + 0x10;
                HintPreloadData(puVar2);
                HintPreloadData(puVar4);
                puVar4[-0x19] = puVar2[-0x19];
                puVar4[-0x18] = puVar2[-0x18];
                puVar4[-0x17] = puVar2[-0x17];
                puVar4[-0x16] = puVar2[-0x16];
                puVar4[-0x15] = puVar2[-0x15];
                puVar4[-0x14] = puVar2[-0x14];
                puVar4[-0x13] = puVar2[-0x13];
                puVar4[-0x12] = puVar2[-0x12];
                puVar4[-0x11] = puVar2[-0x11];
                puVar4[-0x10] = puVar2[-0x10];
                puVar4[-0xf] = puVar2[-0xf];
                puVar4[-0xe] = puVar2[-0xe];
                puVar4[-0xd] = puVar2[-0xd];
                puVar4[-0xc] = puVar2[-0xc];
                puVar4[-0xb] = puVar2[-0xb];
                puVar4[-10] = puVar2[-10];
                puVar2 = puVar2 + 0x10;
                puVar4 = puVar4 + 0x10;
              } while (iVar6 != iVar29);
            }
            puVar2 = (ushort *)((int)puVar20 + iVar6 * 2);
            puVar4 = (ushort *)((int)puVar21 + iVar6 * 2);
            do {
              iVar6 = iVar6 + 1;
              *puVar4 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar4 = puVar4 + 1;
            } while (iVar6 < (int)uVar25);
          }
          else {
            iVar16 = (int)puVar20 << 0x1e;
            iVar6 = iVar16 >> 0x1f;
            if (iVar16 < 0) {
              *(ushort *)puVar21 = (ushort)*puVar20;
            }
            uVar18 = (uVar25 + iVar6) - 2 >> 1;
            puVar4 = (ushort *)((int)puVar20 + iVar6 * -2);
            puVar2 = (ushort *)((int)puVar21 + iVar6 * -2);
            iVar14 = (uVar18 + 1) * 2;
            if (uVar18 - 8 < 0xfffffff6 || uVar18 == 0xfffffffe) {
              uVar15 = (uVar18 - 8 & 0xfffffff8) + 8;
              uVar17 = 0;
              puVar5 = puVar2;
              puVar1 = puVar4;
              do {
                puVar4 = puVar1 + 0x10;
                uVar17 = uVar17 + 8;
                HintPreloadData(puVar1 + 0x3a);
                puVar2 = puVar5 + 0x10;
                *(undefined4 *)puVar5 = *(undefined4 *)puVar1;
                *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar1 + 2);
                *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar1 + 4);
                *(undefined4 *)(puVar5 + 6) = *(undefined4 *)(puVar1 + 6);
                *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(puVar1 + 8);
                *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(puVar1 + 10);
                *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(puVar1 + 0xc);
                *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)(puVar1 + 0xe);
                puVar5 = puVar2;
                puVar1 = puVar4;
              } while (uVar17 != uVar15);
            }
            else {
              uVar15 = 0;
            }
            do {
              uVar15 = uVar15 + 1;
              *(undefined4 *)puVar2 = *(undefined4 *)puVar4;
              puVar2 = puVar2 + 2;
              puVar4 = puVar4 + 2;
            } while (uVar15 < uVar18 + 1);
            iVar16 = (uint)(iVar16 < 0) + iVar14;
            if (iVar14 != uVar25 + iVar6) {
              *(ushort *)((int)puVar21 + iVar16 * 2) = *(ushort *)((int)puVar20 + iVar16 * 2);
            }
          }
        }
        iVar19 = iVar19 + 1;
        psVar24 = psVar24 + 2;
        puVar21 = (uint *)((int)puVar21 + uVar25 * 2);
      } while (iVar19 != local_78);
    }
LAB_00331260:
    local_64 = local_64 + 1;
    if (local_5c <= local_64) {
      return;
    }
  } while( true );
}

