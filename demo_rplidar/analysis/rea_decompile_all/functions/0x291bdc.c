// rea decompile_all
// name: FUN_00291bdc
// address: 0x291bdc
// body: available
// range: 0x291bdc-0x291ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00291bdc(char *param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar5;
  char *pcVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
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
  int iVar36;
  int iVar37;
  int iVar38;
  
  iVar24 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    if (param_5 + -3 < 1) {
      iVar9 = 0;
      iVar13 = 0;
    }
    else {
      if (param_5 < 0x24) {
        iVar13 = 0;
        iVar9 = 0;
      }
      else {
        iVar13 = 0;
        iVar9 = 0;
        pcVar5 = param_1 + 0x2b;
        do {
          iVar6 = (int)pcVar5[-0x2b];
          iVar9 = iVar9 + 0x20;
          iVar30 = (int)pcVar5[-0x2a];
          iVar25 = (int)pcVar5[-0x29];
          iVar18 = (int)pcVar5[-0x26];
          iVar15 = (int)pcVar5[-0x27];
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          iVar35 = (int)pcVar5[-0x28];
          if (iVar30 < 0) {
            iVar30 = -iVar30;
          }
          if (iVar25 < 0) {
            iVar25 = -iVar25;
          }
          iVar31 = (int)pcVar5[-0x25];
          if (iVar18 < 0) {
            iVar18 = -iVar18;
          }
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          if (iVar35 < 0) {
            iVar35 = -iVar35;
          }
          if (iVar31 < 0) {
            iVar31 = -iVar31;
          }
          iVar26 = (int)pcVar5[-0x22];
          iVar19 = (int)pcVar5[-0x23];
          iVar36 = (int)pcVar5[-0x1e];
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          HintPreloadData(pcVar5);
          uVar1 = (int)pcVar5[-0x24] >> 0x1f;
          if (iVar19 < 0) {
            iVar19 = -iVar19;
          }
          iVar20 = (int)pcVar5[-0x21];
          iVar32 = (int)pcVar5[-0x1f];
          if (iVar20 < 0) {
            iVar20 = -iVar20;
          }
          if (iVar36 < 0) {
            iVar36 = -iVar36;
          }
          if (iVar32 < 0) {
            iVar32 = -iVar32;
          }
          uVar2 = (int)pcVar5[-0x20] >> 0x1f;
          iVar27 = (int)pcVar5[-0x1d];
          iVar33 = (int)pcVar5[-0x1b];
          iVar7 = (int)pcVar5[-0x1a];
          if (iVar27 < 0) {
            iVar27 = -iVar27;
          }
          iVar10 = (int)pcVar5[-0x1c];
          if (iVar33 < 0) {
            iVar33 = -iVar33;
          }
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          iVar34 = (int)pcVar5[-0x19];
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          iVar21 = (int)pcVar5[-0x17];
          iVar28 = (int)pcVar5[-0x16];
          iVar11 = (int)pcVar5[-0x18];
          if (iVar34 < 0) {
            iVar34 = -iVar34;
          }
          if (iVar21 < 0) {
            iVar21 = -iVar21;
          }
          if (iVar28 < 0) {
            iVar28 = -iVar28;
          }
          iVar16 = (int)pcVar5[-0x15];
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar37 = (int)pcVar5[-0x13];
          iVar22 = (int)pcVar5[-0x12];
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          iVar12 = (int)pcVar5[-0x14];
          if (iVar37 < 0) {
            iVar37 = -iVar37;
          }
          if (iVar22 < 0) {
            iVar22 = -iVar22;
          }
          uVar3 = (int)pcVar5[-0x11] >> 0x1f;
          iVar29 = (int)pcVar5[-0xf];
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          iVar8 = (int)pcVar5[-0xe];
          iVar38 = (int)pcVar5[-0x10];
          iVar23 = (int)pcVar5[-0xd];
          if (iVar29 < 0) {
            iVar29 = -iVar29;
          }
          iVar17 = (int)pcVar5[-0xc];
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar38 < 0) {
            iVar38 = -iVar38;
          }
          if (iVar23 < 0) {
            iVar23 = -iVar23;
          }
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          iVar13 = iVar22 + iVar37 + (((int)pcVar5[-0x11] ^ uVar3) - uVar3) + iVar38 +
                   iVar34 + iVar33 + iVar7 + iVar11 +
                   iVar27 + iVar36 + iVar32 + iVar10 +
                   iVar15 + iVar18 + iVar31 + (((int)pcVar5[-0x24] ^ uVar1) - uVar1) +
                   iVar13 + iVar6 + iVar30 + iVar25 + iVar35 +
                   iVar20 + iVar26 + iVar19 + (((int)pcVar5[-0x20] ^ uVar2) - uVar2) +
                   iVar16 + iVar28 + iVar21 + iVar12 + iVar8 + iVar29 + iVar23 + iVar17;
          pcVar5 = pcVar5 + 0x20;
        } while (iVar9 != (param_5 - 0x24U & 0xffffffe0) + 0x20);
      }
      pcVar5 = param_1 + iVar9;
      do {
        iVar6 = (int)pcVar5[1];
        iVar9 = iVar9 + 4;
        iVar30 = (int)*pcVar5;
        iVar25 = (int)pcVar5[2];
        iVar18 = (int)pcVar5[3];
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar25 < 0) {
          iVar25 = -iVar25;
        }
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar13 = iVar13 + iVar6 + iVar30 + iVar25 + iVar18;
        pcVar5 = pcVar5 + 4;
      } while (iVar9 < param_5 + -3);
      iVar9 = (param_5 - 4U & 0xfffffffc) + 4;
    }
    if (iVar9 < param_5) {
      pcVar5 = param_1 + iVar9;
      do {
        pcVar4 = pcVar5 + 1;
        iVar9 = (int)*pcVar5;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        iVar13 = iVar13 + iVar9;
        pcVar5 = pcVar4;
      } while (param_1 + param_5 != pcVar4);
    }
    *param_3 = iVar24 + iVar13;
    return 0;
  }
  if (0 < param_4) {
    pcVar5 = param_2;
    do {
      while ((pcVar4 = pcVar5 + 1, *pcVar5 != '\0' && (0 < param_5))) {
        pcVar5 = param_1;
        do {
          pcVar14 = pcVar5 + 1;
          iVar9 = (int)*pcVar5;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          iVar24 = iVar24 + iVar9;
          pcVar5 = pcVar14;
        } while (pcVar14 != param_1 + param_5);
        param_1 = param_1 + param_5;
        pcVar5 = pcVar4;
        if (pcVar4 == param_2 + param_4) goto LAB_00291c16;
      }
      param_1 = param_1 + param_5;
      pcVar5 = pcVar4;
    } while (pcVar4 != param_2 + param_4);
  }
LAB_00291c16:
  *param_3 = iVar24;
  return 0;
}

