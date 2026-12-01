// rea decompile_all
// name: FUN_00291580
// address: 0x291580
// body: available
// range: 0x291580-0x2918cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00291580(int param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  char *pcVar32;
  char *pcVar31;
  int iVar33;
  byte *pbVar35;
  byte *pbVar34;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  
  iVar38 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    if (param_5 + -3 < 1) {
      iVar37 = 0;
      iVar33 = 0;
    }
    else {
      if (param_5 < 0x24) {
        iVar37 = 0;
        iVar33 = 0;
      }
      else {
        iVar37 = 0;
        iVar33 = 0;
        iVar36 = param_1 + 0x33;
        do {
          iVar33 = iVar33 + 0x20;
          HintPreloadData(iVar36);
          iVar37 = (uint)*(byte *)(iVar36 + -0x19) +
                   (uint)*(byte *)(iVar36 + -0x1b) + (uint)*(byte *)(iVar36 + -0x1a) +
                   (uint)*(byte *)(iVar36 + -0x18) +
                   (uint)*(byte *)(iVar36 + -0x1c) +
                   (uint)*(byte *)(iVar36 + -0x1e) + (uint)*(byte *)(iVar36 + -0x1f) +
                   (uint)*(byte *)(iVar36 + -0x1d) +
                   (uint)*(byte *)(iVar36 + -0x22) + (uint)*(byte *)(iVar36 + -0x23) +
                   (uint)*(byte *)(iVar36 + -0x21) + (uint)*(byte *)(iVar36 + -0x20) +
                   (uint)*(byte *)(iVar36 + -0x28) +
                   (uint)*(byte *)(iVar36 + -0x2a) + (uint)*(byte *)(iVar36 + -0x2b) +
                   (uint)*(byte *)(iVar36 + -0x29) +
                   (uint)*(byte *)(iVar36 + -0x2c) +
                   (uint)*(byte *)(iVar36 + -0x2f) + (uint)*(byte *)(iVar36 + -0x2e) +
                   (uint)*(byte *)(iVar36 + -0x2d) +
                   iVar37 + (uint)*(byte *)(iVar36 + -0x33) + (uint)*(byte *)(iVar36 + -0x32) +
                            (uint)*(byte *)(iVar36 + -0x31) + (uint)*(byte *)(iVar36 + -0x30) +
                   (uint)*(byte *)(iVar36 + -0x24) +
                   (uint)*(byte *)(iVar36 + -0x26) + (uint)*(byte *)(iVar36 + -0x27) +
                   (uint)*(byte *)(iVar36 + -0x25) +
                   (uint)*(byte *)(iVar36 + -0x14) +
                   (uint)*(byte *)(iVar36 + -0x17) + (uint)*(byte *)(iVar36 + -0x16) +
                   (uint)*(byte *)(iVar36 + -0x15);
          iVar36 = iVar36 + 0x20;
        } while ((param_5 - 0x24U & 0xffffffe0) + 0x20 != iVar33);
      }
      pbVar35 = (byte *)(param_1 + iVar33);
      do {
        iVar33 = iVar33 + 4;
        iVar37 = iVar37 + (uint)*pbVar35 + (uint)pbVar35[1] + (uint)pbVar35[2] + (uint)pbVar35[3];
        pbVar35 = pbVar35 + 4;
      } while (iVar33 < param_5 + -3);
      iVar33 = (param_5 - 4U & 0xfffffffc) + 4;
    }
    if (iVar33 < param_5) {
      if (iVar33 + 1 < param_5 + -0x1f) {
        iVar36 = iVar33 + 0x22 + param_1;
        do {
          iVar39 = iVar33 + 0x21;
          HintPreloadData(iVar36);
          iVar33 = iVar33 + 0x20;
          iVar37 = (uint)*(byte *)(iVar36 + -4) +
                   (uint)*(byte *)(iVar36 + -5) +
                   (uint)*(byte *)(iVar36 + -6) +
                   (uint)*(byte *)(iVar36 + -7) +
                   (uint)*(byte *)(iVar36 + -8) +
                   (uint)*(byte *)(iVar36 + -9) +
                   (uint)*(byte *)(iVar36 + -10) +
                   (uint)*(byte *)(iVar36 + -0xb) +
                   (uint)*(byte *)(iVar36 + -0xc) +
                   (uint)*(byte *)(iVar36 + -0xd) +
                   (uint)*(byte *)(iVar36 + -0xe) +
                   (uint)*(byte *)(iVar36 + -0xf) +
                   (uint)*(byte *)(iVar36 + -0x10) +
                   (uint)*(byte *)(iVar36 + -0x11) +
                   (uint)*(byte *)(iVar36 + -0x12) +
                   (uint)*(byte *)(iVar36 + -0x13) +
                   (uint)*(byte *)(iVar36 + -0x14) +
                   (uint)*(byte *)(iVar36 + -0x15) +
                   (uint)*(byte *)(iVar36 + -0x16) +
                   (uint)*(byte *)(iVar36 + -0x17) +
                   (uint)*(byte *)(iVar36 + -0x18) +
                   (uint)*(byte *)(iVar36 + -0x19) +
                   (uint)*(byte *)(iVar36 + -0x1a) +
                   (uint)*(byte *)(iVar36 + -0x1b) +
                   (uint)*(byte *)(iVar36 + -0x1c) +
                   (uint)*(byte *)(iVar36 + -0x1d) +
                   (uint)*(byte *)(iVar36 + -0x1e) +
                   (uint)*(byte *)(iVar36 + -0x1f) +
                   (uint)*(byte *)(iVar36 + -0x20) +
                   (uint)*(byte *)(iVar36 + -0x21) + iVar37 + (uint)*(byte *)(iVar36 + -0x22) +
                   (uint)*(byte *)(iVar36 + -3);
          iVar36 = iVar36 + 0x20;
        } while (iVar39 < param_5 + -0x1f);
      }
      pbVar35 = (byte *)(param_1 + iVar33);
      do {
        pbVar34 = pbVar35 + 1;
        iVar37 = iVar37 + (uint)*pbVar35;
        pbVar35 = pbVar34;
      } while ((int)pbVar34 - param_1 < param_5);
    }
    *param_3 = iVar38 + iVar37;
    return 0;
  }
  if (0 < param_4) {
    pcVar32 = param_2;
    do {
      pcVar31 = pcVar32 + 1;
      if ((*pcVar32 != '\0') && (0 < param_5)) {
        if (param_5 < 0x21) {
          iVar37 = 0;
        }
        else {
          iVar33 = param_1 + 0x22;
          iVar37 = 0;
          do {
            pbVar35 = (byte *)(iVar33 + -0x22);
            iVar37 = iVar37 + 0x20;
            pbVar34 = (byte *)(iVar33 + -0x21);
            pbVar1 = (byte *)(iVar33 + -0x20);
            pbVar2 = (byte *)(iVar33 + -0x1f);
            pbVar3 = (byte *)(iVar33 + -0x1e);
            pbVar4 = (byte *)(iVar33 + -0x1d);
            pbVar5 = (byte *)(iVar33 + -0x1c);
            pbVar6 = (byte *)(iVar33 + -0x1b);
            pbVar7 = (byte *)(iVar33 + -0x1a);
            pbVar8 = (byte *)(iVar33 + -0x19);
            pbVar9 = (byte *)(iVar33 + -0x18);
            pbVar10 = (byte *)(iVar33 + -0x17);
            pbVar11 = (byte *)(iVar33 + -0x16);
            pbVar12 = (byte *)(iVar33 + -0x15);
            pbVar13 = (byte *)(iVar33 + -0x14);
            pbVar14 = (byte *)(iVar33 + -0x13);
            pbVar15 = (byte *)(iVar33 + -0x12);
            pbVar16 = (byte *)(iVar33 + -0x11);
            pbVar17 = (byte *)(iVar33 + -0x10);
            pbVar18 = (byte *)(iVar33 + -0xf);
            pbVar19 = (byte *)(iVar33 + -0xe);
            pbVar20 = (byte *)(iVar33 + -0xd);
            pbVar21 = (byte *)(iVar33 + -0xc);
            pbVar22 = (byte *)(iVar33 + -0xb);
            pbVar23 = (byte *)(iVar33 + -10);
            pbVar24 = (byte *)(iVar33 + -9);
            pbVar25 = (byte *)(iVar33 + -8);
            pbVar26 = (byte *)(iVar33 + -7);
            pbVar27 = (byte *)(iVar33 + -6);
            pbVar28 = (byte *)(iVar33 + -5);
            pbVar29 = (byte *)(iVar33 + -4);
            HintPreloadData(iVar33);
            pbVar30 = (byte *)(iVar33 + -3);
            iVar33 = iVar33 + 0x20;
            iVar38 = (uint)*pbVar28 +
                     (uint)*pbVar27 +
                     (uint)*pbVar26 +
                     (uint)*pbVar25 +
                     (uint)*pbVar24 +
                     (uint)*pbVar23 +
                     (uint)*pbVar22 +
                     (uint)*pbVar21 +
                     (uint)*pbVar20 +
                     (uint)*pbVar19 +
                     (uint)*pbVar18 +
                     (uint)*pbVar17 +
                     (uint)*pbVar16 +
                     (uint)*pbVar15 +
                     (uint)*pbVar14 +
                     (uint)*pbVar13 +
                     (uint)*pbVar12 +
                     (uint)*pbVar11 +
                     (uint)*pbVar10 +
                     (uint)*pbVar9 +
                     (uint)*pbVar8 +
                     (uint)*pbVar7 +
                     (uint)*pbVar6 +
                     (uint)*pbVar5 +
                     (uint)*pbVar4 +
                     (uint)*pbVar3 +
                     (uint)*pbVar2 + (uint)*pbVar1 + iVar38 + (uint)*pbVar35 + (uint)*pbVar34 +
                     (uint)*pbVar29 + (uint)*pbVar30;
          } while (iVar37 != (param_5 - 0x21U & 0xffffffe0) + 0x20);
        }
        pbVar35 = (byte *)(param_1 + iVar37);
        do {
          pbVar34 = pbVar35 + 1;
          iVar38 = iVar38 + (uint)*pbVar35;
          pbVar35 = pbVar34;
        } while ((int)pbVar34 - param_1 < param_5);
      }
      param_1 = param_1 + param_5;
      pcVar32 = pcVar31;
    } while (pcVar31 != param_2 + param_4);
  }
  *param_3 = iVar38;
  return 0;
}

