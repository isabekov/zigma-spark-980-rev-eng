// rea decompile_all
// name: FUN_00293654
// address: 0x293654
// body: available
// range: 0x293654-0x293a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00293654(int param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  char *pcVar14;
  char *pcVar13;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  
  iVar18 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    if (param_5 + -3 < 1) {
      iVar24 = 0;
      iVar21 = 0;
    }
    else {
      if (param_5 < 0x14) {
        iVar24 = 0;
        iVar21 = 0;
      }
      else {
        iVar30 = param_1 + 0x46;
        iVar24 = 0;
        iVar21 = 0;
        do {
          iVar26 = (int)*(short *)(iVar30 + -0x46);
          iVar21 = iVar21 + 0x10;
          iVar19 = (int)*(short *)(iVar30 + -0x44);
          iVar25 = (int)*(short *)(iVar30 + -0x42);
          iVar31 = (int)*(short *)(iVar30 + -0x3e);
          iVar20 = (int)*(short *)(iVar30 + -0x3c);
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          iVar27 = (int)*(short *)(iVar30 + -0x40);
          if (iVar19 < 0) {
            iVar19 = -iVar19;
          }
          if (iVar25 < 0) {
            iVar25 = -iVar25;
          }
          if (iVar31 < 0) {
            iVar31 = -iVar31;
          }
          iVar34 = (int)*(short *)(iVar30 + -0x3a);
          if (iVar20 < 0) {
            iVar20 = -iVar20;
          }
          iVar32 = (int)*(short *)(iVar30 + -0x36);
          iVar22 = (int)*(short *)(iVar30 + -0x34);
          if (iVar27 < 0) {
            iVar27 = -iVar27;
          }
          if (iVar34 < 0) {
            iVar34 = -iVar34;
          }
          if (iVar32 < 0) {
            iVar32 = -iVar32;
          }
          if (iVar22 < 0) {
            iVar22 = -iVar22;
          }
          iVar35 = (int)*(short *)(iVar30 + -0x38);
          iVar23 = (int)*(short *)(iVar30 + -0x32);
          iVar28 = (int)*(short *)(iVar30 + -0x2e);
          iVar16 = (int)*(short *)(iVar30 + -0x2c);
          if (iVar35 < 0) {
            iVar35 = -iVar35;
          }
          if (iVar23 < 0) {
            iVar23 = -iVar23;
          }
          if (iVar28 < 0) {
            iVar28 = -iVar28;
          }
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          iVar33 = (int)*(short *)(iVar30 + -0x30);
          iVar29 = (int)*(short *)(iVar30 + -0x2a);
          iVar15 = (int)*(short *)(iVar30 + -0x28);
          HintPreloadData(iVar30);
          if (iVar33 < 0) {
            iVar33 = -iVar33;
          }
          if (iVar29 < 0) {
            iVar29 = -iVar29;
          }
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          iVar24 = iVar16 + iVar28 + iVar29 + iVar15 +
                   iVar35 + iVar20 + iVar31 + iVar34 + iVar19 + iVar26 + iVar25 + iVar27 + iVar24 +
                   iVar33 + iVar23 + iVar32 + iVar22;
          iVar30 = iVar30 + 0x20;
        } while (iVar21 != (param_5 - 0x14U & 0xfffffff0) + 0x10);
      }
      psVar12 = (short *)(param_1 + iVar21 * 2);
      do {
        iVar30 = (int)*psVar12;
        iVar21 = iVar21 + 4;
        iVar26 = (int)psVar12[1];
        iVar19 = (int)psVar12[2];
        iVar25 = (int)psVar12[3];
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar26 < 0) {
          iVar26 = -iVar26;
        }
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        if (iVar25 < 0) {
          iVar25 = -iVar25;
        }
        iVar24 = iVar24 + iVar30 + iVar26 + iVar19 + iVar25;
        psVar12 = psVar12 + 4;
      } while (iVar21 < param_5 + -3);
      iVar21 = (param_5 - 4U & 0xfffffffc) + 4;
    }
    if (iVar21 < param_5) {
      iVar30 = iVar21 + 1;
      if (iVar30 < param_5 + -0xf) {
        iVar26 = param_1 + (iVar21 + 0x19) * 2;
        do {
          iVar30 = iVar21;
          iVar19 = (int)*(short *)(iVar26 + -0x32);
          iVar25 = (int)*(short *)(iVar26 + -0x30);
          iVar31 = (int)*(short *)(iVar26 + -0x2e);
          iVar21 = iVar30 + 0x10;
          HintPreloadData(iVar26);
          if (iVar19 < 0) {
            iVar19 = -iVar19;
          }
          if (iVar25 < 0) {
            iVar25 = -iVar25;
          }
          iVar20 = (int)*(short *)(iVar26 + -0x2c);
          iVar27 = (int)*(short *)(iVar26 + -0x2a);
          if (iVar31 < 0) {
            iVar31 = -iVar31;
          }
          if (iVar20 < 0) {
            iVar20 = -iVar20;
          }
          iVar34 = (int)*(short *)(iVar26 + -0x28);
          if (iVar27 < 0) {
            iVar27 = -iVar27;
          }
          iVar22 = (int)*(short *)(iVar26 + -0x24);
          iVar32 = (int)*(short *)(iVar26 + -0x26);
          if (iVar34 < 0) {
            iVar34 = -iVar34;
          }
          if (iVar32 < 0) {
            iVar32 = -iVar32;
          }
          iVar35 = (int)*(short *)(iVar26 + -0x22);
          if (iVar22 < 0) {
            iVar22 = -iVar22;
          }
          iVar28 = (int)*(short *)(iVar26 + -0x1e);
          iVar23 = (int)*(short *)(iVar26 + -0x20);
          if (iVar35 < 0) {
            iVar35 = -iVar35;
          }
          if (iVar23 < 0) {
            iVar23 = -iVar23;
          }
          iVar16 = (int)*(short *)(iVar26 + -0x1c);
          if (iVar28 < 0) {
            iVar28 = -iVar28;
          }
          iVar29 = (int)*(short *)(iVar26 + -0x18);
          iVar33 = (int)*(short *)(iVar26 + -0x1a);
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          if (iVar33 < 0) {
            iVar33 = -iVar33;
          }
          iVar15 = (int)*(short *)(iVar26 + -0x16);
          if (iVar29 < 0) {
            iVar29 = -iVar29;
          }
          iVar17 = (int)*(short *)(iVar26 + -0x14);
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          iVar24 = iVar17 + iVar15 + iVar29 + iVar33 + iVar16 + iVar28 + iVar23 + iVar35 + iVar22 + 
                                                  iVar32 + iVar34 + iVar27 + iVar20 + iVar31 + 
                                                  iVar25 + iVar24 + iVar19;
          iVar26 = iVar26 + 0x20;
        } while (iVar30 + 0x11 < param_5 + -0xf);
        iVar30 = iVar30 + 0x11;
      }
      psVar12 = (short *)(param_1 + iVar21 * 2);
      do {
        iVar21 = (int)*psVar12;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar24 = iVar24 + iVar21;
        bVar1 = iVar30 < param_5;
        psVar12 = psVar12 + 1;
        iVar30 = iVar30 + 1;
      } while (bVar1);
    }
    *param_3 = iVar18 + iVar24;
    return 0;
  }
  if (0 < param_4) {
    pcVar14 = param_2;
    do {
      pcVar13 = pcVar14 + 1;
      if ((*pcVar14 != '\0') && (0 < param_5)) {
        if (param_5 < 0x11) {
          iVar24 = 0;
        }
        else {
          iVar24 = 0;
          iVar21 = param_1 + 0x32;
          do {
            iVar30 = (int)*(short *)(iVar21 + -0x32);
            iVar24 = iVar24 + 0x10;
            iVar26 = (int)*(short *)(iVar21 + -0x30);
            if (iVar30 < 0) {
              iVar30 = -iVar30;
            }
            if (iVar26 < 0) {
              iVar26 = -iVar26;
            }
            uVar2 = (int)*(short *)(iVar21 + -0x2e) >> 0x1f;
            HintPreloadData(iVar21);
            uVar3 = (int)*(short *)(iVar21 + -0x2c) >> 0x1f;
            uVar4 = (int)*(short *)(iVar21 + -0x2a) >> 0x1f;
            uVar5 = (int)*(short *)(iVar21 + -0x28) >> 0x1f;
            uVar6 = (int)*(short *)(iVar21 + -0x26) >> 0x1f;
            uVar7 = (int)*(short *)(iVar21 + -0x24) >> 0x1f;
            iVar19 = (int)*(short *)(iVar21 + -0x1e);
            uVar8 = (int)*(short *)(iVar21 + -0x22) >> 0x1f;
            iVar25 = (int)*(short *)(iVar21 + -0x1c);
            if (iVar19 < 0) {
              iVar19 = -iVar19;
            }
            uVar9 = (int)*(short *)(iVar21 + -0x20) >> 0x1f;
            if (iVar25 < 0) {
              iVar25 = -iVar25;
            }
            iVar31 = (int)*(short *)(iVar21 + -0x18);
            iVar20 = (int)*(short *)(iVar21 + -0x16);
            uVar10 = (int)*(short *)(iVar21 + -0x1a) >> 0x1f;
            if (iVar31 < 0) {
              iVar31 = -iVar31;
            }
            if (iVar20 < 0) {
              iVar20 = -iVar20;
            }
            uVar11 = (int)*(short *)(iVar21 + -0x14) >> 0x1f;
            iVar18 = (((int)*(short *)(iVar21 + -0x14) ^ uVar11) - uVar11) +
                     iVar31 + (((int)*(short *)(iVar21 + -0x1a) ^ uVar10) - uVar10) +
                              (((int)*(short *)(iVar21 + -0x20) ^ uVar9) - uVar9) +
                              (((int)*(short *)(iVar21 + -0x22) ^ uVar8) - uVar8) +
                              (((int)*(short *)(iVar21 + -0x24) ^ uVar7) - uVar7) +
                              (((int)*(short *)(iVar21 + -0x26) ^ uVar6) - uVar6) +
                              (((int)*(short *)(iVar21 + -0x28) ^ uVar5) - uVar5) +
                              (((int)*(short *)(iVar21 + -0x2a) ^ uVar4) - uVar4) +
                              (((int)*(short *)(iVar21 + -0x2c) ^ uVar3) - uVar3) +
                              (((int)*(short *)(iVar21 + -0x2e) ^ uVar2) - uVar2) +
                              iVar26 + iVar30 + iVar18 + iVar19 + iVar25 + iVar20;
            iVar21 = iVar21 + 0x20;
          } while (iVar24 != (param_5 - 0x11U & 0xfffffff0) + 0x10);
        }
        psVar12 = (short *)(param_1 + iVar24 * 2);
        do {
          iVar21 = (int)*psVar12;
          iVar24 = iVar24 + 1;
          if (iVar21 < 0) {
            iVar21 = -iVar21;
          }
          iVar18 = iVar18 + iVar21;
          psVar12 = psVar12 + 1;
        } while (iVar24 < param_5);
      }
      param_1 = param_1 + param_5 * 2;
      pcVar14 = pcVar13;
    } while (pcVar13 != param_2 + param_4);
  }
  *param_3 = iVar18;
  return 0;
}

