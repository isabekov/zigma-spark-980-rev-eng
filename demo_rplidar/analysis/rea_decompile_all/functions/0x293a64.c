// rea decompile_all
// name: FUN_00293a64
// address: 0x293a64
// body: available
// range: 0x293a64-0x294017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00293a64(int param_1,int param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcVar13;
  char *pcVar12;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  
  iVar6 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 + -3 < 1) {
      iVar30 = 0;
      iVar31 = 0;
    }
    else {
      if (param_6 < 0x14) {
        iVar30 = 0;
        iVar31 = 0;
      }
      else {
        iVar32 = param_1 + 0x36;
        iVar24 = param_2 + 0x36;
        iVar30 = 0;
        iVar31 = 0;
        do {
          iVar31 = iVar31 + 0x10;
          iVar14 = (int)*(short *)(iVar32 + -0x36) - (int)*(short *)(iVar24 + -0x36);
          iVar28 = (int)*(short *)(iVar32 + -0x34) - (int)*(short *)(iVar24 + -0x34);
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          if (iVar28 < 0) {
            iVar28 = -iVar28;
          }
          iVar7 = (int)*(short *)(iVar32 + -0x32) - (int)*(short *)(iVar24 + -0x32);
          uVar11 = (int)*(short *)(iVar32 + -0x2e) - (int)*(short *)(iVar24 + -0x2e);
          uVar33 = (int)uVar11 >> 0x1f;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          HintPreloadData(iVar32);
          iVar21 = (int)*(short *)(iVar32 + -0x2c) - (int)*(short *)(iVar24 + -0x2c);
          if (iVar21 < 0) {
            iVar21 = -iVar21;
          }
          iVar17 = (int)*(short *)(iVar32 + -0x30) - (int)*(short *)(iVar24 + -0x30);
          iVar25 = (int)*(short *)(iVar32 + -0x2a) - (int)*(short *)(iVar24 + -0x2a);
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          iVar15 = (int)*(short *)(iVar32 + -0x26) - (int)*(short *)(iVar24 + -0x26);
          if (iVar25 < 0) {
            iVar25 = -iVar25;
          }
          uVar20 = (int)*(short *)(iVar32 + -0x24) - (int)*(short *)(iVar24 + -0x24);
          uVar2 = (int)uVar20 >> 0x1f;
          HintPreloadData(iVar24);
          iVar29 = (int)*(short *)(iVar32 + -0x28) - (int)*(short *)(iVar24 + -0x28);
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          iVar8 = (int)*(short *)(iVar32 + -0x22) - (int)*(short *)(iVar24 + -0x22);
          if (iVar29 < 0) {
            iVar29 = -iVar29;
          }
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          iVar22 = (int)*(short *)(iVar32 + -0x1e) - (int)*(short *)(iVar24 + -0x1e);
          iVar18 = (int)*(short *)(iVar32 + -0x1c) - (int)*(short *)(iVar24 + -0x1c);
          if (iVar22 < 0) {
            iVar22 = -iVar22;
          }
          iVar26 = (int)*(short *)(iVar32 + -0x20) - (int)*(short *)(iVar24 + -0x20);
          if (iVar18 < 0) {
            iVar18 = -iVar18;
          }
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          psVar19 = (short *)(iVar32 + -0x18);
          iVar16 = (int)*(short *)(iVar32 + -0x1a) - (int)*(short *)(iVar24 + -0x1a);
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          iVar32 = iVar32 + 0x20;
          iVar9 = (int)*psVar19 - (int)*(short *)(iVar24 + -0x18);
          iVar24 = iVar24 + 0x20;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          iVar30 = iVar16 + iVar18 + iVar22 + iVar9 +
                   iVar8 + ((uVar20 ^ uVar2) - uVar2) + iVar15 + iVar26 +
                   iVar29 + iVar21 + ((uVar11 ^ uVar33) - uVar33) + iVar25 +
                   iVar30 + iVar28 + iVar14 + iVar7 + iVar17;
        } while (iVar31 != (param_6 - 0x14U & 0xfffffff0) + 0x10);
      }
      psVar19 = (short *)(iVar31 * 2 + param_2);
      psVar23 = (short *)(param_1 + iVar31 * 2);
      do {
        iVar31 = iVar31 + 4;
        iVar32 = (int)*psVar23 - (int)*psVar19;
        if (iVar32 < 0) {
          iVar32 = -iVar32;
        }
        iVar24 = (int)psVar23[1] - (int)psVar19[1];
        iVar14 = (int)psVar23[2] - (int)psVar19[2];
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        iVar28 = (int)psVar23[3] - (int)psVar19[3];
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        if (iVar28 < 0) {
          iVar28 = -iVar28;
        }
        iVar30 = iVar30 + iVar32 + iVar24 + iVar14 + iVar28;
        psVar19 = psVar19 + 4;
        psVar23 = psVar23 + 4;
      } while (iVar31 < param_6 + -3);
      iVar31 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar31 < param_6) {
      iVar32 = iVar31 + 1;
      if (iVar32 < param_6 + -0xf) {
        iVar32 = (iVar31 + 0x13) * 2;
        iVar14 = iVar32 + param_2;
        iVar24 = param_1 + iVar32;
        do {
          iVar32 = iVar31;
          iVar31 = iVar32 + 0x10;
          iVar28 = (int)*(short *)(iVar24 + -0x26) - (int)*(short *)(iVar14 + -0x26);
          iVar7 = (int)*(short *)(iVar24 + -0x24) - (int)*(short *)(iVar14 + -0x24);
          if (iVar28 < 0) {
            iVar28 = -iVar28;
          }
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          iVar21 = (int)*(short *)(iVar24 + -0x22) - (int)*(short *)(iVar14 + -0x22);
          uVar33 = (int)*(short *)(iVar24 + -0x20) - (int)*(short *)(iVar14 + -0x20);
          if (iVar21 < 0) {
            iVar21 = -iVar21;
          }
          uVar11 = (int)uVar33 >> 0x1f;
          iVar17 = (int)*(short *)(iVar24 + -0x1e) - (int)*(short *)(iVar14 + -0x1e);
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          uVar20 = (int)*(short *)(iVar24 + -0x1c) - (int)*(short *)(iVar14 + -0x1c);
          uVar2 = (int)uVar20 >> 0x1f;
          iVar25 = (int)*(short *)(iVar24 + -0x1a) - (int)*(short *)(iVar14 + -0x1a);
          uVar34 = (int)*(short *)(iVar24 + -0x18) - (int)*(short *)(iVar14 + -0x18);
          if (iVar25 < 0) {
            iVar25 = -iVar25;
          }
          uVar3 = (int)uVar34 >> 0x1f;
          HintPreloadData(iVar24);
          iVar15 = (int)*(short *)(iVar24 + -0x16) - (int)*(short *)(iVar14 + -0x16);
          uVar35 = (int)*(short *)(iVar24 + -0x14) - (int)*(short *)(iVar14 + -0x14);
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          uVar4 = (int)uVar35 >> 0x1f;
          iVar29 = (int)*(short *)(iVar24 + -0x12) - (int)*(short *)(iVar14 + -0x12);
          HintPreloadData(iVar14);
          uVar27 = (int)*(short *)(iVar24 + -0x10) - (int)*(short *)(iVar14 + -0x10);
          if (iVar29 < 0) {
            iVar29 = -iVar29;
          }
          uVar5 = (int)uVar27 >> 0x1f;
          iVar8 = (int)*(short *)(iVar24 + -0xe) - (int)*(short *)(iVar14 + -0xe);
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          iVar22 = (int)*(short *)(iVar24 + -0xc) - (int)*(short *)(iVar14 + -0xc);
          if (iVar22 < 0) {
            iVar22 = -iVar22;
          }
          psVar19 = (short *)(iVar14 + -8);
          iVar18 = (int)*(short *)(iVar24 + -10) - (int)*(short *)(iVar14 + -10);
          iVar14 = iVar14 + 0x20;
          if (iVar18 < 0) {
            iVar18 = -iVar18;
          }
          iVar26 = (int)*(short *)(iVar24 + -8) - (int)*psVar19;
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          iVar30 = iVar18 + iVar8 + ((uVar27 ^ uVar5) - uVar5) +
                                    iVar29 + ((uVar35 ^ uVar4) - uVar4) +
                                             iVar15 + ((uVar34 ^ uVar3) - uVar3) +
                                                      iVar25 + ((uVar20 ^ uVar2) - uVar2) +
                                                               iVar17 + ((uVar33 ^ uVar11) - uVar11)
                                                                        + iVar21 + iVar7 + iVar30 + 
                                                  iVar28 + iVar22 + iVar26;
          iVar24 = iVar24 + 0x20;
        } while (iVar32 + 0x11 < param_6 + -0xf);
        iVar32 = iVar32 + 0x11;
      }
      psVar19 = (short *)(iVar31 * 2 + param_2);
      psVar23 = (short *)(param_1 + iVar31 * 2);
      do {
        iVar31 = (int)*psVar23 - (int)*psVar19;
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        iVar30 = iVar30 + iVar31;
        bVar1 = iVar32 < param_6;
        psVar19 = psVar19 + 1;
        psVar23 = psVar23 + 1;
        iVar32 = iVar32 + 1;
      } while (bVar1);
    }
    iVar6 = iVar6 + iVar30;
  }
  else if (0 < param_5) {
    pcVar13 = param_3;
    do {
      pcVar12 = pcVar13 + 1;
      if ((*pcVar13 != '\0') && (0 < param_6)) {
        if (param_6 < 0x11) {
          iVar30 = 0;
        }
        else {
          iVar32 = param_1 + 0x26;
          iVar31 = param_2 + 0x26;
          iVar30 = 0;
          do {
            iVar30 = iVar30 + 0x10;
            iVar24 = (int)*(short *)(iVar32 + -0x26) - (int)*(short *)(iVar31 + -0x26);
            iVar14 = (int)*(short *)(iVar32 + -0x24) - (int)*(short *)(iVar31 + -0x24);
            HintPreloadData(iVar32);
            if (iVar24 < 0) {
              iVar24 = -iVar24;
            }
            iVar28 = (int)*(short *)(iVar32 + -0x22) - (int)*(short *)(iVar31 + -0x22);
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            if (iVar28 < 0) {
              iVar28 = -iVar28;
            }
            iVar7 = (int)*(short *)(iVar32 + -0x20) - (int)*(short *)(iVar31 + -0x20);
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            iVar21 = (int)*(short *)(iVar32 + -0x1e) - (int)*(short *)(iVar31 + -0x1e);
            iVar17 = (int)*(short *)(iVar32 + -0x1c) - (int)*(short *)(iVar31 + -0x1c);
            if (iVar21 < 0) {
              iVar21 = -iVar21;
            }
            iVar25 = (int)*(short *)(iVar32 + -0x1a) - (int)*(short *)(iVar31 + -0x1a);
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            if (iVar25 < 0) {
              iVar25 = -iVar25;
            }
            iVar15 = (int)*(short *)(iVar32 + -0x18) - (int)*(short *)(iVar31 + -0x18);
            iVar29 = (int)*(short *)(iVar32 + -0x16) - (int)*(short *)(iVar31 + -0x16);
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            iVar8 = (int)*(short *)(iVar32 + -0x14) - (int)*(short *)(iVar31 + -0x14);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            iVar22 = (int)*(short *)(iVar32 + -0x12) - (int)*(short *)(iVar31 + -0x12);
            iVar18 = (int)*(short *)(iVar32 + -0x10) - (int)*(short *)(iVar31 + -0x10);
            if (iVar22 < 0) {
              iVar22 = -iVar22;
            }
            iVar26 = (int)*(short *)(iVar32 + -0xe) - (int)*(short *)(iVar31 + -0xe);
            if (iVar18 < 0) {
              iVar18 = -iVar18;
            }
            iVar16 = (int)*(short *)(iVar32 + -0xc) - (int)*(short *)(iVar31 + -0xc);
            if (iVar26 < 0) {
              iVar26 = -iVar26;
            }
            HintPreloadData(iVar31);
            iVar9 = (int)*(short *)(iVar32 + -10) - (int)*(short *)(iVar31 + -10);
            psVar19 = (short *)(iVar32 + -8);
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            iVar32 = iVar32 + 0x20;
            iVar10 = (int)*psVar19 - (int)*(short *)(iVar31 + -8);
            iVar31 = iVar31 + 0x20;
            if (iVar10 < 0) {
              iVar10 = -iVar10;
            }
            iVar6 = iVar10 + iVar16 + iVar26 + iVar18 + iVar22 + iVar8 + iVar29 + iVar15 + iVar25 + 
                                                  iVar17 + iVar21 + iVar7 + iVar28 + iVar14 + iVar24
                                                                                              + 
                                                  iVar6 + iVar9;
          } while (iVar30 != (param_6 - 0x11U & 0xfffffff0) + 0x10);
        }
        psVar19 = (short *)(iVar30 * 2 + param_2);
        psVar23 = (short *)(param_1 + iVar30 * 2);
        do {
          iVar30 = iVar30 + 1;
          iVar31 = (int)*psVar23 - (int)*psVar19;
          if (iVar31 < 0) {
            iVar31 = -iVar31;
          }
          iVar6 = iVar6 + iVar31;
          psVar19 = psVar19 + 1;
          psVar23 = psVar23 + 1;
        } while (iVar30 < param_6);
      }
      param_1 = param_1 + param_6 * 2;
      param_2 = param_2 + param_6 * 2;
      pcVar13 = pcVar12;
    } while (pcVar12 != param_3 + param_5);
  }
  *param_4 = iVar6;
  return 0;
}

