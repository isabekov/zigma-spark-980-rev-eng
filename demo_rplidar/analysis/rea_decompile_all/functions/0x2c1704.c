// rea decompile_all
// name: FUN_002c1704
// address: 0x2c1704
// body: available
// range: 0x2c1704-0x2c1f31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c1704(int param_1,uint *param_2,uint *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  byte *pbVar29;
  byte *pbVar30;
  uint uVar31;
  bool bVar32;
  bool bVar33;
  int local_30;
  int local_2c;
  
  bVar1 = *param_4;
  iVar16 = *(int *)(param_1 + 4);
  bVar2 = param_4[2];
  uVar9 = (uint)bVar2;
  bVar3 = param_4[1];
  if (iVar16 < 1) {
    pbVar17 = (byte *)0x0;
  }
  else {
    pbVar17 = (byte *)(iVar16 + 0x3fffffff);
    uVar9 = *(uint *)(param_1 + 0x2c);
  }
  pbVar24 = *(byte **)(param_1 + 0x10);
  if (0 < iVar16) {
    pbVar17 = *(byte **)(uVar9 + (int)pbVar17 * 4);
  }
  uVar9 = **(uint **)(param_1 + 0x28);
  uVar31 = (*(uint **)(param_1 + 0x28))[1];
  iVar18 = *(int *)(param_1 + 0x30);
  local_30 = uVar31 << 0x10;
  local_2c = uVar9 << 0x10;
  iVar16 = FUN_002c13b4(&local_30,param_2,param_3);
  if (iVar16 != 0) {
    uVar19 = *param_2;
    uVar25 = *param_3;
    uVar21 = param_3[1];
    uVar20 = param_2[1];
    uVar10 = uVar25 - uVar19;
    uVar11 = (int)uVar10 >> 0x1f;
    uVar27 = uVar21 - uVar20;
    uVar6 = (int)uVar27 >> 0x1f;
    uVar28 = (uVar10 ^ uVar11) + -uVar11;
    uVar7 = (uVar27 ^ uVar6) + -uVar6;
    if ((int)uVar7 < (int)uVar28) {
      uVar6 = -uVar11 + (uVar27 ^ uVar11);
      uVar20 = uVar21 & uVar11 ^ uVar20;
      uVar19 = uVar25 & uVar11 ^ uVar19;
      uVar25 = uVar25 ^ uVar19 & uVar11;
      *param_3 = uVar25;
      uVar21 = uVar21 ^ uVar20 & uVar11;
      uVar19 = uVar25 & uVar11 ^ uVar19;
      param_3[1] = uVar21;
      uVar20 = uVar21 & uVar11 ^ uVar20;
      uVar11 = __aeabi_ldivmod(uVar6 * 0x10000,((int)uVar6 >> 0x1f) << 0x10 | uVar6 >> 0x10,
                               uVar28 | 1,(int)(uVar28 | 1) >> 0x1f);
      iVar16 = uVar25 - uVar19;
      uVar10 = 0x10000;
      uVar6 = uVar11;
    }
    else {
      uVar11 = (uVar10 ^ uVar6) + -uVar6;
      uVar20 = uVar21 & uVar6 ^ uVar20;
      uVar21 = uVar21 ^ uVar20 & uVar6;
      uVar19 = uVar25 & uVar6 ^ uVar19;
      param_3[1] = uVar21;
      uVar25 = uVar25 ^ uVar19 & uVar6;
      *param_3 = uVar25;
      uVar20 = uVar21 & uVar6 ^ uVar20;
      uVar19 = uVar25 & uVar6 ^ uVar19;
      uVar11 = __aeabi_ldivmod(uVar11 * 0x10000,((int)uVar11 >> 0x1f) << 0x10 | uVar11 >> 0x10,
                               uVar7 | 1,(int)(uVar7 | 1) >> 0x1f);
      iVar16 = uVar21 - uVar20;
      uVar6 = 0x10000;
      uVar10 = uVar11;
    }
    iVar16 = iVar16 >> 0x10;
    *param_2 = uVar19 + 0x8000;
    param_2[1] = uVar20 + 0x8000;
    uVar19 = (int)(uVar25 + 0x8000) >> 0x10;
    iVar22 = (int)(uVar21 + 0x8000) >> 0x10;
    if (pbVar17 == (byte *)0x3) {
      if (iVar22 < (int)uVar9 && (-1 < iVar22 && (-1 < (int)uVar19 && (int)uVar19 < (int)uVar31))) {
        iVar22 = iVar18 * iVar22 + uVar19 * 3;
        pbVar24[iVar22] = bVar1;
        pbVar24[iVar22 + 1] = bVar3;
        pbVar24[iVar22 + 2] = bVar2;
        uVar11 = (uint)bVar1;
      }
      if ((int)uVar7 < (int)uVar28) {
        uVar11 = (uint)*(short *)((int)param_2 + 2);
        *param_2 = uVar11;
        if (-1 < iVar16) {
          uVar10 = param_2[1];
          do {
            iVar22 = (int)uVar10 >> 0x10;
            bVar32 = -1 < (int)uVar11;
            bVar33 = uVar11 == 0;
            if (bVar32) {
              bVar33 = uVar31 == uVar11;
            }
            if (!bVar33 && (bVar32 && (int)uVar11 <= (int)uVar31)) {
              uVar7 = 1;
            }
            if (bVar33 || (!bVar32 || (int)uVar31 < (int)uVar11)) {
              uVar7 = 0;
            }
            iVar15 = iVar18 * iVar22 + uVar11 * 3;
            if (iVar22 < 0) {
              uVar19 = 0;
            }
            else {
              uVar19 = uVar7 & 1;
            }
            if ((int)uVar9 <= iVar22) {
              uVar19 = 0;
            }
            uVar7 = 0;
            if (uVar19 != 0) {
              pbVar24[iVar15] = bVar1;
              pbVar24[iVar15 + 2] = bVar2;
              pbVar24[iVar15 + 1] = bVar3;
              uVar11 = *param_2;
              uVar10 = param_2[1];
              uVar7 = (uint)bVar1;
            }
            bVar33 = iVar16 != 0;
            uVar11 = uVar11 + 1;
            uVar10 = uVar10 + uVar6;
            *param_2 = uVar11;
            param_2[1] = uVar10;
            iVar16 = iVar16 + -1;
          } while (bVar33);
        }
      }
      else {
        uVar6 = (uint)*(short *)((int)param_2 + 6);
        param_2[1] = uVar6;
        if (-1 < iVar16) {
          uVar7 = *param_2;
          do {
            bVar32 = -1 < (int)uVar6;
            bVar33 = uVar6 == 0;
            if (bVar32) {
              bVar33 = uVar9 == uVar6;
            }
            iVar22 = (int)uVar7 >> 0x10;
            if (!bVar33 && (bVar32 && (int)uVar6 <= (int)uVar9)) {
              uVar11 = 1;
            }
            if (bVar33 || (!bVar32 || (int)uVar9 < (int)uVar6)) {
              uVar11 = 0;
            }
            if (iVar22 < (int)uVar31) {
              uVar11 = uVar11 & 1;
            }
            else {
              uVar11 = 0;
            }
            if (iVar22 < 0) {
              uVar19 = 0;
            }
            else {
              uVar19 = uVar11;
            }
            iVar22 = iVar18 * uVar6 + iVar22 * 3;
            if (uVar19 != 0) {
              pbVar24[iVar22] = bVar1;
              pbVar24[iVar22 + 1] = bVar3;
              pbVar24[iVar22 + 2] = bVar2;
              uVar7 = *param_2;
              uVar6 = param_2[1];
            }
            bVar33 = iVar16 != 0;
            uVar7 = uVar7 + uVar10;
            uVar6 = uVar6 + 1;
            *param_2 = uVar7;
            param_2[1] = uVar6;
            iVar16 = iVar16 + -1;
          } while (bVar33);
        }
      }
    }
    else {
      uVar11 = ~uVar19 >> 0x1f;
      if (pbVar17 == (byte *)0x1) {
        if ((int)uVar31 <= (int)uVar19) {
          uVar11 = 0;
        }
        if (iVar22 < 0) {
          uVar11 = 0;
        }
        if ((int)uVar9 <= iVar22) {
          uVar11 = 0;
        }
        if (uVar11 != 0) {
          pbVar24[uVar19 + iVar18 * iVar22] = bVar1;
        }
        if ((int)uVar7 < (int)uVar28) {
          uVar11 = (uint)*(short *)((int)param_2 + 2);
          *param_2 = uVar11;
          if (-1 < iVar16) {
            uVar10 = param_2[1];
            do {
              bVar32 = -1 < (int)uVar11;
              bVar33 = uVar11 == 0;
              if (bVar32) {
                bVar33 = uVar31 == uVar11;
              }
              iVar22 = (int)uVar10 >> 0x10;
              if (!bVar33 && (bVar32 && (int)uVar11 <= (int)uVar31)) {
                uVar7 = 1;
              }
              if (bVar33 || (!bVar32 || (int)uVar31 < (int)uVar11)) {
                uVar7 = 0;
              }
              if (iVar22 < 0) {
                uVar19 = 0;
              }
              else {
                uVar19 = uVar7 & 1;
              }
              if ((int)uVar9 <= iVar22) {
                uVar19 = 0;
              }
              if (uVar19 != 0) {
                pbVar24[uVar11 + iVar18 * iVar22] = bVar1;
                uVar11 = *param_2;
                uVar10 = param_2[1];
              }
              bVar33 = iVar16 != 0;
              uVar11 = uVar11 + 1;
              uVar10 = uVar10 + uVar6;
              *param_2 = uVar11;
              param_2[1] = uVar10;
              iVar16 = iVar16 + -1;
            } while (bVar33);
          }
        }
        else {
          uVar11 = (uint)*(short *)((int)param_2 + 6);
          param_2[1] = uVar11;
          if (-1 < iVar16) {
            uVar6 = *param_2;
            do {
              bVar32 = -1 < (int)uVar11;
              bVar33 = uVar11 == 0;
              if (bVar32) {
                bVar33 = uVar9 == uVar11;
              }
              iVar22 = (int)uVar6 >> 0x10;
              if (!bVar33 && (bVar32 && (int)uVar11 <= (int)uVar9)) {
                uVar7 = 1;
              }
              if (bVar33 || (!bVar32 || (int)uVar9 < (int)uVar11)) {
                uVar7 = 0;
              }
              if (iVar22 < (int)uVar31) {
                uVar7 = uVar7 & 1;
              }
              else {
                uVar7 = 0;
              }
              if (iVar22 < 0) {
                uVar7 = 0;
              }
              if (uVar7 != 0) {
                pbVar24[iVar22 + iVar18 * uVar11] = bVar1;
                uVar6 = *param_2;
                uVar11 = param_2[1];
              }
              bVar33 = iVar16 != 0;
              uVar6 = uVar6 + uVar10;
              uVar11 = uVar11 + 1;
              *param_2 = uVar6;
              param_2[1] = uVar11;
              iVar16 = iVar16 + -1;
            } while (bVar33);
          }
        }
      }
      else {
        if ((int)uVar31 <= (int)uVar19) {
          uVar11 = 0;
        }
        if (iVar22 < 0) {
          uVar11 = 0;
        }
        if ((int)uVar9 <= iVar22) {
          uVar11 = 0;
        }
        if ((uVar11 != 0) && (iVar22 = iVar18 * iVar22 + (int)pbVar17 * uVar19, 0 < (int)pbVar17)) {
          pbVar26 = pbVar24 + iVar22;
          if (pbVar17 < &DAT_00000009 || param_4 < pbVar24 + iVar22 + 4 && pbVar26 < param_4 + 4) {
            pbVar30 = param_4;
            do {
              pbVar5 = pbVar30 + 1;
              *pbVar26 = *pbVar30;
              pbVar30 = pbVar5;
              pbVar26 = pbVar26 + 1;
            } while (param_4 + (int)pbVar17 != pbVar5);
          }
          else {
            uVar11 = (uint)(pbVar17 + -4) >> 2;
            uVar19 = uVar11 + 1;
            pbVar30 = (byte *)(uVar19 * 4);
            if (uVar11 - 8 < 0xfffffff6 || uVar11 == 0xfffffffe) {
              uVar11 = (uVar11 - 8 & 0xfffffff8) + 8;
              uVar20 = 0;
              pbVar14 = pbVar26;
              pbVar29 = param_4;
              do {
                pbVar12 = pbVar29 + 0x20;
                uVar20 = uVar20 + 8;
                HintPreloadData(pbVar29 + 0x74);
                pbVar5 = pbVar14 + 0x20;
                *(undefined4 *)pbVar14 = *(undefined4 *)pbVar29;
                *(undefined4 *)(pbVar14 + 4) = *(undefined4 *)(pbVar29 + 4);
                *(undefined4 *)(pbVar14 + 8) = *(undefined4 *)(pbVar29 + 8);
                *(undefined4 *)(pbVar14 + 0xc) = *(undefined4 *)(pbVar29 + 0xc);
                *(undefined4 *)(pbVar14 + 0x10) = *(undefined4 *)(pbVar29 + 0x10);
                *(undefined4 *)(pbVar14 + 0x14) = *(undefined4 *)(pbVar29 + 0x14);
                *(undefined4 *)(pbVar14 + 0x18) = *(undefined4 *)(pbVar29 + 0x18);
                *(undefined4 *)(pbVar14 + 0x1c) = *(undefined4 *)(pbVar29 + 0x1c);
                pbVar14 = pbVar5;
                pbVar29 = pbVar12;
              } while (uVar20 != uVar11);
            }
            else {
              uVar11 = 0;
              pbVar5 = pbVar26;
              pbVar12 = param_4;
            }
            do {
              uVar11 = uVar11 + 1;
              *(undefined4 *)pbVar5 = *(undefined4 *)pbVar12;
              pbVar5 = pbVar5 + 4;
              pbVar12 = pbVar12 + 4;
            } while (uVar11 < uVar19);
            if (pbVar30 != pbVar17) {
              pbVar5 = pbVar30 + 1;
              pbVar26[uVar19 * 4] = param_4[uVar19 * 4];
              if ((int)pbVar5 < (int)pbVar17) {
                pbVar30 = pbVar30 + 2;
                pbVar26[(int)pbVar5] = param_4[(int)pbVar5];
                if ((int)pbVar30 < (int)pbVar17) {
                  pbVar26[(int)pbVar30] = param_4[(int)pbVar30];
                }
              }
            }
          }
        }
        if ((int)uVar7 < (int)uVar28) {
          uVar11 = (uint)*(short *)((int)param_2 + 2);
          *param_2 = uVar11;
          if (-1 < iVar16) {
            uVar7 = param_2[1];
            uVar10 = ((uint)(pbVar17 + -4) >> 2) - 8;
            uVar20 = ((uint)(pbVar17 + -4) >> 2) + 1;
            uVar19 = (uVar10 & 0xfffffff8) + 8;
            pbVar30 = (byte *)(uVar20 * 4);
            pbVar26 = pbVar17;
            do {
              bVar32 = -1 < (int)uVar11;
              bVar33 = uVar11 == 0;
              if (bVar32) {
                bVar33 = uVar31 == uVar11;
              }
              iVar22 = (int)uVar7 >> 0x10;
              if (!bVar33 && (bVar32 && (int)uVar11 <= (int)uVar31)) {
                pbVar26 = (byte *)0x1;
              }
              if (bVar33 || (!bVar32 || (int)uVar31 < (int)uVar11)) {
                pbVar26 = (byte *)0x0;
              }
              if (iVar22 < 0) {
                uVar21 = 0;
              }
              else {
                uVar21 = (uint)pbVar26 & 1;
              }
              if ((int)uVar9 <= iVar22) {
                uVar21 = 0;
              }
              pbVar26 = (byte *)0x0;
              if (uVar21 != 0) {
                pbVar26 = (byte *)(uVar11 * (int)pbVar17);
                if (0 < (int)pbVar17) {
                  pbVar5 = pbVar26 + iVar18 * iVar22 + (int)pbVar24;
                  pbVar26 = pbVar26 + iVar18 * iVar22 + 4 + (int)pbVar24;
                  if (pbVar17 < &DAT_00000009 || param_4 < pbVar26 && pbVar5 < param_4 + 4) {
                    pbVar12 = param_4;
                    do {
                      pbVar29 = pbVar12 + 1;
                      *pbVar5 = *pbVar12;
                      pbVar12 = pbVar29;
                      pbVar5 = pbVar5 + 1;
                    } while (param_4 + (int)pbVar17 != pbVar29);
                  }
                  else {
                    if (pbVar17 + -1 < (byte *)0x3) {
                      pbVar12 = (byte *)0x0;
                    }
                    else {
                      if (uVar10 < 0xfffffff7) {
                        uVar7 = 0;
                        pbVar14 = pbVar5;
                        pbVar26 = param_4;
                        do {
                          pbVar29 = pbVar26 + 0x20;
                          uVar7 = uVar7 + 8;
                          HintPreloadData(pbVar26 + 0x74);
                          pbVar12 = pbVar14 + 0x20;
                          *(undefined4 *)pbVar14 = *(undefined4 *)pbVar26;
                          *(undefined4 *)(pbVar14 + 4) = *(undefined4 *)(pbVar26 + 4);
                          *(undefined4 *)(pbVar14 + 8) = *(undefined4 *)(pbVar26 + 8);
                          *(undefined4 *)(pbVar14 + 0xc) = *(undefined4 *)(pbVar26 + 0xc);
                          *(undefined4 *)(pbVar14 + 0x10) = *(undefined4 *)(pbVar26 + 0x10);
                          *(undefined4 *)(pbVar14 + 0x14) = *(undefined4 *)(pbVar26 + 0x14);
                          *(undefined4 *)(pbVar14 + 0x18) = *(undefined4 *)(pbVar26 + 0x18);
                          *(undefined4 *)(pbVar14 + 0x1c) = *(undefined4 *)(pbVar26 + 0x1c);
                          uVar11 = uVar19;
                          pbVar14 = pbVar12;
                          pbVar26 = pbVar29;
                        } while (uVar19 != uVar7);
                      }
                      else {
                        uVar11 = 0;
                        pbVar12 = pbVar5;
                        pbVar29 = param_4;
                      }
                      do {
                        pbVar26 = *(byte **)pbVar29;
                        uVar11 = uVar11 + 1;
                        *(byte **)pbVar12 = pbVar26;
                        pbVar12 = pbVar12 + 4;
                        pbVar29 = pbVar29 + 4;
                      } while (uVar11 < uVar20);
                      pbVar12 = pbVar30;
                      if (pbVar30 == pbVar17) goto LAB_002c1c92;
                    }
                    pbVar26 = (byte *)(uint)param_4[(int)pbVar12];
                    pbVar29 = pbVar12 + 1;
                    pbVar5[(int)pbVar12] = param_4[(int)pbVar12];
                    if ((int)pbVar29 < (int)pbVar17) {
                      pbVar26 = (byte *)(uint)param_4[(int)pbVar29];
                      pbVar12 = pbVar12 + 2;
                      pbVar5[(int)pbVar29] = param_4[(int)pbVar29];
                      if ((int)pbVar12 < (int)pbVar17) {
                        pbVar5[(int)pbVar12] = param_4[(int)pbVar12];
                      }
                    }
                  }
LAB_002c1c92:
                  uVar11 = *param_2;
                  uVar7 = param_2[1];
                }
              }
              uVar11 = uVar11 + 1;
              bVar33 = iVar16 == 0;
              uVar7 = uVar7 + uVar6;
              *param_2 = uVar11;
              param_2[1] = uVar7;
              iVar16 = iVar16 + -1;
              if (bVar33) {
                return;
              }
            } while( true );
          }
        }
        else {
          uVar11 = (uint)*(short *)((int)param_2 + 6);
          param_2[1] = uVar11;
          if (-1 < iVar16) {
            uVar6 = *param_2;
            uVar7 = ((uint)(pbVar17 + -4) >> 2) - 8;
            pbVar5 = (byte *)(((uint)(pbVar17 + -4) >> 2) + 1);
            pbVar30 = (byte *)((uVar7 & 0xfffffff8) + 8);
            pbVar26 = param_4;
            do {
              bVar32 = -1 < (int)uVar11;
              bVar33 = uVar11 == 0;
              if (bVar32) {
                bVar33 = uVar9 == uVar11;
              }
              iVar22 = (int)uVar6 >> 0x10;
              if (!bVar33 && (bVar32 && (int)uVar11 <= (int)uVar9)) {
                pbVar26 = (byte *)0x1;
              }
              if (bVar33 || (!bVar32 || (int)uVar9 < (int)uVar11)) {
                pbVar26 = (byte *)0x0;
              }
              if (iVar22 < (int)uVar31) {
                uVar19 = (uint)pbVar26 & 1;
              }
              else {
                uVar19 = 0;
              }
              if (iVar22 < 0) {
                uVar19 = 0;
              }
              pbVar26 = (byte *)0x0;
              if (uVar19 != 0) {
                pbVar26 = (byte *)(iVar18 * uVar11);
                pbVar12 = pbVar26 + (int)pbVar17 * iVar22;
                if (0 < (int)pbVar17) {
                  pbVar29 = pbVar24 + (int)pbVar12;
                  if (pbVar17 < &DAT_00000009 ||
                      param_4 < pbVar26 + (int)pbVar17 * iVar22 + 4 + (int)pbVar24 &&
                      pbVar29 < param_4 + 4) {
                    pbVar12 = param_4;
                    do {
                      pbVar14 = pbVar12 + 1;
                      *pbVar29 = *pbVar12;
                      pbVar12 = pbVar14;
                      pbVar26 = param_4;
                      pbVar29 = pbVar29 + 1;
                    } while (param_4 + (int)pbVar17 != pbVar14);
                  }
                  else {
                    if (pbVar17 + -1 < (byte *)0x3) {
                      pbVar14 = (byte *)0x0;
                    }
                    else {
                      if (uVar7 < 0xfffffff7) {
                        pbVar23 = (byte *)0x0;
                        pbVar13 = pbVar29;
                        pbVar4 = param_4;
                        do {
                          pbVar8 = pbVar4 + 0x20;
                          pbVar23 = pbVar23 + 8;
                          HintPreloadData(pbVar4 + 0x74);
                          pbVar14 = pbVar13 + 0x20;
                          *(undefined4 *)pbVar13 = *(undefined4 *)pbVar4;
                          *(undefined4 *)(pbVar13 + 4) = *(undefined4 *)(pbVar4 + 4);
                          *(undefined4 *)(pbVar13 + 8) = *(undefined4 *)(pbVar4 + 8);
                          *(undefined4 *)(pbVar13 + 0xc) = *(undefined4 *)(pbVar4 + 0xc);
                          *(undefined4 *)(pbVar13 + 0x10) = *(undefined4 *)(pbVar4 + 0x10);
                          *(undefined4 *)(pbVar13 + 0x14) = *(undefined4 *)(pbVar4 + 0x14);
                          *(undefined4 *)(pbVar13 + 0x18) = *(undefined4 *)(pbVar4 + 0x18);
                          *(undefined4 *)(pbVar13 + 0x1c) = *(undefined4 *)(pbVar4 + 0x1c);
                          pbVar26 = pbVar30;
                          pbVar13 = pbVar14;
                          pbVar4 = pbVar8;
                        } while (pbVar23 != pbVar30);
                      }
                      else {
                        pbVar26 = (byte *)0x0;
                        pbVar14 = pbVar29;
                        pbVar8 = param_4;
                      }
                      do {
                        pbVar26 = pbVar26 + 1;
                        *(undefined4 *)pbVar14 = *(undefined4 *)pbVar8;
                        pbVar14 = pbVar14 + 4;
                        pbVar8 = pbVar8 + 4;
                      } while (pbVar26 < pbVar5);
                      pbVar14 = (byte *)((int)pbVar5 * 4);
                      pbVar26 = pbVar5;
                      if ((byte *)((int)pbVar5 * 4) == pbVar17) goto LAB_002c1ab6;
                    }
                    bVar1 = param_4[(int)pbVar14];
                    pbVar8 = pbVar14 + 1;
                    (pbVar24 + (int)pbVar14)[(int)pbVar12] = bVar1;
                    pbVar26 = (byte *)(uint)bVar1;
                    if ((int)pbVar8 < (int)pbVar17) {
                      pbVar14 = pbVar14 + 2;
                      (pbVar8 + (int)pbVar24)[(int)pbVar12] = param_4[(int)pbVar8];
                      pbVar26 = pbVar24;
                      if ((int)pbVar14 < (int)pbVar17) {
                        pbVar29[(int)pbVar14] = param_4[(int)pbVar14];
                      }
                    }
                  }
LAB_002c1ab6:
                  uVar6 = *param_2;
                  uVar11 = param_2[1];
                }
              }
              uVar6 = uVar6 + uVar10;
              bVar33 = iVar16 != 0;
              uVar11 = uVar11 + 1;
              *param_2 = uVar6;
              param_2[1] = uVar11;
              iVar16 = iVar16 + -1;
            } while (bVar33);
          }
        }
      }
    }
  }
  return;
}

