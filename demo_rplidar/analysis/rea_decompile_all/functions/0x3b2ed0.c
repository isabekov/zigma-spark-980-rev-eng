// rea decompile_all
// name: FUN_003b2ed0
// address: 0x3b2ed0
// body: available
// range: 0x3b2ed0-0x3b379b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b2ed0(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  int iVar6;
  short *psVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  uint uVar23;
  uint uVar24;
  ushort *puVar25;
  bool bVar26;
  byte *local_6c;
  int local_68;
  int *local_64;
  int *local_60;
  int local_5c;
  int local_50;
  ushort auStack_48 [5];
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  
  iVar9 = 0;
  local_68 = ((int *)param_2[2])[3];
  psVar22 = (short *)*param_2;
  iVar16 = *(int *)param_2[2];
  *(undefined4 *)(param_1 + 0x1450) = 0;
  *(undefined4 *)(param_1 + 0x1454) = 0x23d;
  if (local_68 < 1) {
    iVar9 = 0;
    local_50 = -1;
  }
  else {
    puVar5 = (undefined1 *)(param_1 + 0x1458);
    local_50 = -1;
    psVar7 = psVar22;
    iVar14 = 1;
    iVar10 = iVar9;
    if (*psVar22 == 0) goto LAB_003b2f58;
    while( true ) {
      iVar9 = iVar14;
      iVar14 = *(int *)(param_1 + 0x1450);
      *(int *)(param_1 + 0x1450) = iVar14 + 1;
      *(int *)(param_1 + iVar14 * 4 + 0xb60) = iVar10;
      *puVar5 = 0;
      local_50 = iVar10;
      if (local_68 == iVar9) break;
      while( true ) {
        psVar7 = psVar7 + 2;
        puVar5 = puVar5 + 1;
        iVar14 = iVar9 + 1;
        iVar10 = iVar9;
        if (psVar22[iVar9 * 2] != 0) break;
LAB_003b2f58:
        iVar9 = iVar9 + 1;
        psVar7[1] = 0;
        if (local_68 == iVar9) {
          iVar9 = *(int *)(param_1 + 0x1450);
          goto joined_r0x003b32b0;
        }
      }
    }
    iVar9 = *(int *)(param_1 + 0x1450);
  }
joined_r0x003b32b0:
  if (iVar16 == 0) {
    local_64 = (int *)(param_1 + 0x1450);
    while( true ) {
      iVar16 = 0;
      if (1 < iVar9) break;
      *local_64 = iVar9 + 1;
      iVar14 = local_50;
      if (local_50 < 2) {
        iVar14 = local_50 + 1;
      }
      iVar10 = 0;
      if (local_50 < 2) {
        iVar16 = iVar14 << 2;
        iVar10 = iVar14;
      }
      *(int *)(param_1 + (iVar9 + 1) * 4 + 0xb5c) = iVar10;
      *(undefined2 *)((int)psVar22 + iVar16) = 1;
      *(undefined1 *)(param_1 + iVar10 + 0x1458) = 0;
      iVar9 = *local_64;
      *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
      local_50 = iVar14;
    }
  }
  else {
    local_64 = (int *)(param_1 + 0x1450);
    while( true ) {
      iVar14 = 0;
      if (1 < iVar9) break;
      *local_64 = iVar9 + 1;
      iVar10 = local_50;
      if (local_50 < 2) {
        iVar10 = local_50 + 1;
      }
      iVar6 = 0;
      if (local_50 < 2) {
        iVar14 = iVar10 << 2;
        iVar6 = iVar10;
      }
      *(int *)(param_1 + (iVar9 + 1) * 4 + 0xb5c) = iVar6;
      *(undefined2 *)((int)psVar22 + iVar14) = 1;
      *(undefined1 *)(param_1 + iVar6 + 0x1458) = 0;
      iVar9 = *local_64;
      *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
      *(int *)(param_1 + 0x16ac) =
           *(int *)(param_1 + 0x16ac) - (uint)*(ushort *)(iVar16 + iVar14 + 2);
      local_50 = iVar10;
    }
  }
  local_64 = (int *)(param_1 + 0x1450);
  local_6c = (byte *)(iVar9 >> 1);
  param_2[1] = local_50;
  iVar16 = (int)local_6c << 1;
  local_60 = (int *)(param_1 + (int)local_6c * 4 + 0xb60);
  do {
    local_60 = local_60 + -1;
    iVar14 = *local_60;
    pbVar17 = local_6c;
    if (iVar16 <= iVar9) {
      iVar10 = iVar16;
      do {
        iVar6 = param_1 + iVar10 * 4;
        if (iVar10 < iVar9) {
          iVar19 = *(int *)(iVar6 + 0xb5c);
          iVar6 = *(int *)(iVar6 + 0xb60);
          uVar3 = psVar22[iVar19 * 2];
          uVar13 = psVar22[iVar6 * 2];
          iVar15 = iVar6;
          iVar21 = iVar10 + 1;
          uVar4 = uVar13;
          if (uVar13 < uVar3) goto LAB_003b3040;
          iVar15 = iVar19;
          iVar21 = iVar10;
          uVar4 = uVar3;
          if (uVar13 != uVar3) goto LAB_003b3040;
          bVar1 = *(byte *)(param_1 + iVar19 + 0x1458);
          bVar2 = *(byte *)(param_1 + iVar6 + 0x1458);
          iVar15 = iVar6;
          if (bVar1 < bVar2) {
            iVar15 = iVar19;
          }
          uVar4 = psVar22[iVar14 * 2];
          iVar21 = iVar10 + 1;
          if (bVar1 < bVar2) {
            iVar21 = iVar10;
          }
          bVar26 = uVar4 == uVar13;
          if (uVar4 < uVar13) break;
        }
        else {
          iVar15 = *(int *)(iVar6 + 0xb5c);
          iVar21 = iVar10;
          uVar4 = psVar22[*(int *)(iVar6 + 0xb5c) * 2];
LAB_003b3040:
          uVar3 = psVar22[iVar14 * 2];
          bVar26 = uVar3 == uVar4;
          if (uVar3 < uVar4) break;
        }
        iVar10 = iVar21 * 2;
        if ((bVar26) &&
           (*(byte *)(param_1 + iVar14 + 0x1458) <= *(byte *)(param_1 + iVar15 + 0x1458))) break;
        *(int *)(param_1 + (int)pbVar17 * 4 + 0xb5c) = iVar15;
        pbVar17 = (byte *)iVar21;
      } while (iVar10 <= iVar9);
    }
    iVar16 = iVar16 + -2;
    *(int *)(param_1 + (int)pbVar17 * 4 + 0xb5c) = iVar14;
    local_6c = (byte *)((int)local_6c + -1);
  } while (local_6c != (byte *)0x0);
  iVar9 = *(int *)(param_1 + 0x1450);
  local_6c = (byte *)(param_1 + local_68 + 0x1457);
  local_5c = local_68 << 2;
  do {
    iVar16 = iVar9 + -1;
    iVar14 = *(int *)(param_1 + 0xb60);
    iVar9 = *(int *)(param_1 + iVar9 * 4 + 0xb5c);
    *local_64 = iVar16;
    *(int *)(param_1 + 0xb60) = iVar9;
    if (iVar16 < 2) {
      iVar10 = 1;
    }
    else {
      iVar6 = 2;
      iVar10 = 1;
      do {
        iVar15 = param_1 + iVar6 * 4;
        if (iVar6 < iVar16) {
          iVar20 = *(int *)(iVar15 + 0xb5c);
          iVar15 = *(int *)(iVar15 + 0xb60);
          uVar3 = psVar22[iVar20 * 2];
          uVar13 = psVar22[iVar15 * 2];
          iVar21 = iVar15;
          iVar19 = iVar6 + 1;
          uVar4 = uVar13;
          if (uVar13 < uVar3) goto LAB_003b3128;
          iVar21 = iVar20;
          iVar19 = iVar6;
          uVar4 = uVar3;
          if (uVar13 != uVar3) goto LAB_003b3128;
          bVar1 = *(byte *)(param_1 + iVar20 + 0x1458);
          bVar2 = *(byte *)(param_1 + iVar15 + 0x1458);
          iVar21 = iVar15;
          if (bVar1 < bVar2) {
            iVar21 = iVar20;
          }
          uVar4 = psVar22[iVar9 * 2];
          iVar19 = iVar6 + 1;
          if (bVar1 < bVar2) {
            iVar19 = iVar6;
          }
          bVar26 = uVar4 == uVar13;
          if (uVar4 < uVar13) break;
        }
        else {
          iVar21 = *(int *)(iVar15 + 0xb5c);
          iVar19 = iVar6;
          uVar4 = psVar22[*(int *)(iVar15 + 0xb5c) * 2];
LAB_003b3128:
          uVar3 = psVar22[iVar9 * 2];
          bVar26 = uVar3 == uVar4;
          if (uVar3 < uVar4) break;
        }
        iVar6 = iVar19 * 2;
        if ((bVar26) &&
           (*(byte *)(param_1 + iVar9 + 0x1458) <= *(byte *)(param_1 + iVar21 + 0x1458))) break;
        *(int *)(param_1 + iVar10 * 4 + 0xb5c) = iVar21;
        iVar10 = iVar19;
      } while (iVar6 <= iVar16);
    }
    iVar16 = *(int *)(param_1 + 0x1454);
    *(int *)(param_1 + iVar10 * 4 + 0xb5c) = iVar9;
    iVar10 = *(int *)(param_1 + 0xb60);
    iVar9 = param_1 + iVar16 * 4;
    *(int *)(iVar9 + 0xb58) = iVar14;
    *(int *)(param_1 + 0x1454) = iVar16 + -2;
    *(int *)(iVar9 + 0xb54) = iVar10;
    psVar22[local_68 * 2] = psVar22[iVar14 * 2] + psVar22[iVar10 * 2];
    bVar1 = *(byte *)(param_1 + iVar10 + 0x1458);
    bVar2 = *(byte *)(param_1 + iVar14 + 0x1458);
    iVar16 = local_68 + 1;
    if (bVar2 < bVar1) {
      bVar2 = bVar1;
    }
    local_6c = local_6c + 1;
    *local_6c = bVar2 + 1;
    psVar22[iVar10 * 2 + 1] = (short)local_68;
    psVar22[iVar14 * 2 + 1] = (short)local_68;
    *(int *)(param_1 + 0xb60) = local_68;
    iVar9 = *local_64;
    if (iVar9 < 2) {
      iVar16 = *(int *)(param_1 + 0x1454);
      piVar11 = (int *)param_2[2];
      iVar9 = *param_2;
      iVar14 = param_2[1];
      iVar10 = *piVar11;
      *(int *)(param_1 + 0x1454) = iVar16 + -1;
      iVar6 = piVar11[1];
      *(int *)(param_1 + iVar16 * 4 + 0xb58) = local_68;
      iVar16 = piVar11[2];
      uVar18 = piVar11[4];
      memset((void *)(param_1 + 0xb3c),0,0x20);
      *(undefined2 *)(local_5c + iVar9 + 2) = 0;
      if (*(int *)(param_1 + 0x1454) < 0x23c) {
        iVar15 = param_1 + *(int *)(param_1 + 0x1454) * 4;
        if (iVar10 == 0) {
          piVar11 = (int *)(iVar15 + 0xb5c);
          iVar21 = 0;
          do {
            piVar11 = piVar11 + 1;
            iVar15 = *piVar11;
            iVar10 = iVar9 + iVar15 * 4;
            uVar12 = *(ushort *)(iVar9 + (uint)*(ushort *)(iVar10 + 2) * 4 + 2) + 1;
            if ((int)uVar18 < (int)uVar12) {
              iVar21 = iVar21 + 1;
              uVar12 = uVar18;
            }
            iVar19 = param_1 + uVar12 * 2;
            *(short *)(iVar10 + 2) = (short)uVar12;
            if (iVar15 <= iVar14) {
              iVar10 = 0;
              *(short *)(iVar19 + 0xb3c) = *(short *)(iVar19 + 0xb3c) + 1;
              if (iVar16 <= iVar15) {
                iVar10 = *(int *)(iVar6 + (iVar15 - iVar16) * 4);
              }
              *(int *)(param_1 + 0x16a8) =
                   (uint)*(ushort *)(iVar9 + iVar15 * 4) * (uVar12 + iVar10) +
                   *(int *)(param_1 + 0x16a8);
            }
          } while (piVar11 != (int *)(param_1 + 0x144c));
        }
        else {
          iVar21 = 0;
          piVar11 = (int *)(iVar15 + 0xb5c);
          do {
            piVar11 = piVar11 + 1;
            iVar15 = *piVar11;
            iVar19 = iVar9 + iVar15 * 4;
            uVar12 = *(ushort *)(iVar9 + (uint)*(ushort *)(iVar19 + 2) * 4 + 2) + 1;
            if ((int)uVar18 < (int)uVar12) {
              iVar21 = iVar21 + 1;
              uVar12 = uVar18;
            }
            *(short *)(iVar19 + 2) = (short)uVar12;
            iVar19 = param_1 + uVar12 * 2;
            if (iVar15 <= iVar14) {
              iVar20 = 0;
              if (iVar16 <= iVar15) {
                iVar20 = iVar6;
              }
              *(short *)(iVar19 + 0xb3c) = *(short *)(iVar19 + 0xb3c) + 1;
              if (iVar16 <= iVar15) {
                iVar20 = *(int *)(iVar20 + (iVar15 - iVar16) * 4);
              }
              uVar24 = (uint)*(ushort *)(iVar9 + iVar15 * 4);
              *(int *)(param_1 + 0x16a8) = uVar24 * (uVar12 + iVar20) + *(int *)(param_1 + 0x16a8);
              *(int *)(param_1 + 0x16ac) =
                   uVar24 * (iVar20 + (uint)*(ushort *)(iVar15 * 4 + iVar10 + 2)) +
                   *(int *)(param_1 + 0x16ac);
            }
          } while ((int *)(param_1 + 0x144c) != piVar11);
        }
        if (iVar21 != 0) {
          iVar16 = param_1 + uVar18 * 2;
          do {
            sVar8 = *(short *)(iVar16 + 0xb3a);
            if (sVar8 == 0) {
              sVar8 = *(short *)(iVar16 + 0xb38);
              uVar12 = uVar18 - 2;
              if (sVar8 == 0) {
                sVar8 = *(short *)(iVar16 + 0xb36);
                uVar12 = uVar18 - 3;
                if (sVar8 == 0) {
                  sVar8 = *(short *)(iVar16 + 0xb34);
                  uVar12 = uVar18 - 4;
                  if (sVar8 == 0) {
                    sVar8 = *(short *)(iVar16 + 0xb32);
                    uVar12 = uVar18 - 5;
                    if (sVar8 == 0) {
                      sVar8 = *(short *)(iVar16 + 0xb30);
                      uVar12 = uVar18 - 6;
                      if (sVar8 == 0) {
                        sVar8 = *(short *)(iVar16 + 0xb2e);
                        uVar12 = uVar18 - 7;
                        if (sVar8 == 0) {
                          sVar8 = *(short *)(iVar16 + 0xb2c);
                          uVar12 = uVar18 - 8;
                          if (sVar8 == 0) {
                            sVar8 = *(short *)(iVar16 + 0xb2a);
                            uVar12 = uVar18 - 9;
                            if (sVar8 == 0) {
                              sVar8 = *(short *)(iVar16 + 0xb28);
                              uVar12 = uVar18 - 10;
                              if (sVar8 == 0) {
                                sVar8 = *(short *)(iVar16 + 0xb26);
                                uVar12 = uVar18 - 0xb;
                                if (sVar8 == 0) {
                                  sVar8 = *(short *)(iVar16 + 0xb24);
                                  uVar12 = uVar18 - 0xc;
                                  if (sVar8 == 0) {
                                    sVar8 = *(short *)(iVar16 + 0xb22);
                                    uVar12 = uVar18 - 0xd;
                                    if (sVar8 == 0) {
                                      sVar8 = *(short *)(iVar16 + 0xb20);
                                      uVar12 = uVar18 - 0xe;
                                      if (sVar8 == 0) {
                                        sVar8 = *(short *)(iVar16 + 0xb1e);
                                        uVar12 = uVar18 - 0xf;
                                        if (sVar8 == 0) {
                                          sVar8 = *(short *)(iVar16 + 0xb1c);
                                          uVar12 = uVar18 - 0x10;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar12 = uVar18 - 1;
            }
            iVar10 = param_1 + uVar12 * 2;
            iVar21 = iVar21 + -2;
            *(short *)(iVar10 + 0xb3c) = sVar8 + -1;
            *(short *)(iVar10 + 0xb3e) = *(short *)(iVar10 + 0xb3e) + 2;
            *(short *)(iVar16 + 0xb3c) = *(short *)(iVar16 + 0xb3c) + -1;
          } while (0 < iVar21);
          if (uVar18 != 0) {
            iVar16 = 0x23d;
            uVar12 = uVar18 - 1;
            puVar25 = (ushort *)(param_1 + (uVar18 + 0x59e) * 2);
            while( true ) {
              uVar24 = (uint)*puVar25;
              if (uVar24 != 0) {
                piVar11 = (int *)(param_1 + iVar16 * 4 + 0xb5c);
                do {
                  do {
                    piVar11 = piVar11 + -1;
                    iVar6 = *piVar11;
                    iVar16 = iVar16 + -1;
                    iVar10 = iVar9 + iVar6 * 4;
                  } while (iVar14 < iVar6);
                  uVar23 = (uint)*(ushort *)(iVar10 + 2);
                  if (uVar23 != uVar18) {
                    *(int *)(param_1 + 0x16a8) =
                         (uint)*(ushort *)(iVar9 + iVar6 * 4) * (uVar18 - uVar23) +
                         *(int *)(param_1 + 0x16a8);
                    *(short *)(iVar10 + 2) = (short)uVar18;
                  }
                  uVar24 = uVar24 - 1;
                } while (uVar24 != 0);
              }
              if (uVar12 == 0) break;
              uVar18 = uVar12;
              uVar12 = uVar12 - 1;
              puVar25 = puVar25 + -1;
            }
          }
        }
      }
      auStack_48[1] = *(short *)(param_1 + 0xb3c) * 2;
      auStack_48[2] = (*(short *)(param_1 + 0xb3e) + auStack_48[1]) * 2;
      auStack_48[3] = (*(short *)(param_1 + 0xb40) + auStack_48[2]) * 2;
      auStack_48[4] = (*(short *)(param_1 + 0xb42) + auStack_48[3]) * 2;
      local_3e = (*(short *)(param_1 + 0xb44) + auStack_48[4]) * 2;
      local_3c = (*(short *)(param_1 + 0xb46) + local_3e) * 2;
      local_3a = (*(short *)(param_1 + 0xb48) + local_3c) * 2;
      local_38 = (*(short *)(param_1 + 0xb4a) + local_3a) * 2;
      local_36 = (*(short *)(param_1 + 0xb4c) + local_38) * 2;
      local_34 = (*(short *)(param_1 + 0xb4e) + local_36) * 2;
      local_32 = (*(short *)(param_1 + 0xb50) + local_34) * 2;
      local_30 = (*(short *)(param_1 + 0xb52) + local_32) * 2;
      local_2e = (*(short *)(param_1 + 0xb54) + local_30) * 2;
      local_2c = (*(short *)(param_1 + 0xb56) + local_2e) * 2;
      local_2a = (*(short *)(param_1 + 0xb58) + local_2c) * 2;
      if (local_50 != -1) {
        psVar7 = psVar22 + (local_50 + 1) * 2;
        do {
          uVar18 = (uint)(ushort)psVar22[1];
          if (uVar18 != 0) {
            uVar24 = 0;
            uVar12 = (uint)auStack_48[uVar18];
            auStack_48[uVar18] = auStack_48[uVar18] + 1;
            do {
              uVar18 = uVar18 - 1;
              uVar23 = uVar12 & 1 | uVar24;
              uVar12 = uVar12 >> 1;
              uVar24 = uVar23 << 1;
            } while (uVar18 != 0);
            *psVar22 = (short)uVar23;
          }
          psVar22 = psVar22 + 2;
        } while (psVar22 != psVar7);
      }
      return;
    }
    iVar10 = 2;
    iVar14 = 1;
LAB_003b323e:
    do {
      iVar6 = param_1 + iVar10 * 4;
      if (iVar10 < iVar9) {
        iVar19 = *(int *)(iVar6 + 0xb5c);
        iVar6 = *(int *)(iVar6 + 0xb60);
        uVar4 = psVar22[iVar19 * 2];
        uVar3 = psVar22[iVar6 * 2];
        iVar15 = iVar6;
        iVar21 = iVar10 + 1;
        uVar13 = uVar3;
        if (uVar3 < uVar4) goto LAB_003b3222;
        iVar15 = iVar19;
        iVar21 = iVar10;
        uVar13 = uVar4;
        if (uVar3 != uVar4) goto LAB_003b3222;
        bVar1 = *(byte *)(param_1 + iVar19 + 0x1458);
        bVar2 = *(byte *)(param_1 + iVar6 + 0x1458);
        iVar15 = iVar6;
        if (bVar1 < bVar2) {
          iVar15 = iVar19;
        }
        iVar21 = iVar10 + 1;
        if (bVar1 < bVar2) {
          iVar21 = iVar10;
        }
        bVar26 = psVar22[iVar16 * 2 + -2] == uVar3;
        if (uVar3 <= (ushort)psVar22[iVar16 * 2 + -2]) goto LAB_003b3230;
LAB_003b3290:
        *(int *)(param_1 + iVar14 * 4 + 0xb5c) = local_68;
        goto LAB_003b329a;
      }
      iVar15 = *(int *)(iVar6 + 0xb5c);
      iVar21 = iVar10;
      uVar13 = psVar22[*(int *)(iVar6 + 0xb5c) * 2];
LAB_003b3222:
      bVar26 = psVar22[iVar16 * 2 + -2] == uVar13;
      if ((ushort)psVar22[iVar16 * 2 + -2] < uVar13) goto LAB_003b3290;
LAB_003b3230:
      iVar6 = param_1 + iVar14 * 4;
      iVar10 = iVar21 * 2;
      if (!bVar26) {
        *(int *)(iVar6 + 0xb5c) = iVar15;
        iVar14 = iVar21;
        if (iVar9 < iVar10) break;
        goto LAB_003b323e;
      }
      if (*local_6c <= *(byte *)(param_1 + iVar15 + 0x1458)) goto LAB_003b3290;
      *(int *)(iVar6 + 0xb5c) = iVar15;
      iVar14 = iVar21;
    } while (iVar10 <= iVar9);
    *(int *)(param_1 + iVar21 * 4 + 0xb5c) = local_68;
LAB_003b329a:
    local_5c = local_5c + 4;
    local_68 = iVar16;
  } while( true );
}

