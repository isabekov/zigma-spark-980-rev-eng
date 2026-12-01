// rea decompile_all
// name: FUN_002922d8
// address: 0x2922d8
// body: available
// range: 0x2922d8-0x292519 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002922d8(int param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  char *pcVar19;
  char *pcVar18;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  iVar23 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    if (param_5 + -3 < 1) {
      iVar24 = 0;
      iVar22 = 0;
    }
    else {
      if (param_5 < 0x14) {
        iVar24 = 0;
        iVar22 = 0;
      }
      else {
        iVar24 = 0;
        iVar22 = 0;
        iVar20 = param_1 + 0x56;
        do {
          iVar22 = iVar22 + 0x10;
          HintPreloadData(iVar20);
          iVar24 = iVar24 + (uint)*(ushort *)(iVar20 + -0x56) + (uint)*(ushort *)(iVar20 + -0x54) +
                            (uint)*(ushort *)(iVar20 + -0x52) + (uint)*(ushort *)(iVar20 + -0x50) +
                   (uint)*(ushort *)(iVar20 + -0x48) +
                   (uint)*(ushort *)(iVar20 + -0x4e) + (uint)*(ushort *)(iVar20 + -0x4c) +
                   (uint)*(ushort *)(iVar20 + -0x4a) +
                   (uint)*(ushort *)(iVar20 + -0x44) + (uint)*(ushort *)(iVar20 + -0x46) +
                   (uint)*(ushort *)(iVar20 + -0x42) + (uint)*(ushort *)(iVar20 + -0x40) +
                   (uint)*(ushort *)(iVar20 + -0x38) +
                   (uint)*(ushort *)(iVar20 + -0x3e) + (uint)*(ushort *)(iVar20 + -0x3c) +
                   (uint)*(ushort *)(iVar20 + -0x3a);
          iVar20 = iVar20 + 0x20;
        } while (iVar22 != (param_5 - 0x14U & 0xfffffff0) + 0x10);
      }
      puVar17 = (ushort *)(param_1 + iVar22 * 2);
      do {
        iVar22 = iVar22 + 4;
        iVar24 = iVar24 + (uint)*puVar17 + (uint)puVar17[1] + (uint)puVar17[2] + (uint)puVar17[3];
        puVar17 = puVar17 + 4;
      } while (iVar22 < param_5 + -3);
      iVar22 = (param_5 - 4U & 0xfffffffc) + 4;
    }
    if (iVar22 < param_5) {
      iVar20 = iVar22 + 1;
      if (iVar20 < param_5 + -0xf) {
        iVar21 = param_1 + (iVar22 + 0x1d) * 2;
        do {
          iVar20 = iVar22;
          HintPreloadData(iVar21);
          iVar22 = iVar20 + 0x10;
          iVar24 = (uint)*(ushort *)(iVar21 + -0x1e) +
                   (uint)*(ushort *)(iVar21 + -0x20) +
                   (uint)*(ushort *)(iVar21 + -0x22) +
                   (uint)*(ushort *)(iVar21 + -0x24) +
                   (uint)*(ushort *)(iVar21 + -0x26) +
                   (uint)*(ushort *)(iVar21 + -0x28) +
                   (uint)*(ushort *)(iVar21 + -0x2a) +
                   (uint)*(ushort *)(iVar21 + -0x2c) +
                   (uint)*(ushort *)(iVar21 + -0x2e) +
                   (uint)*(ushort *)(iVar21 + -0x30) +
                   (uint)*(ushort *)(iVar21 + -0x32) +
                   (uint)*(ushort *)(iVar21 + -0x34) +
                   (uint)*(ushort *)(iVar21 + -0x36) +
                   (uint)*(ushort *)(iVar21 + -0x38) + (uint)*(ushort *)(iVar21 + -0x3a) + iVar24 +
                   (uint)*(ushort *)(iVar21 + -0x1c);
          iVar21 = iVar21 + 0x20;
        } while (iVar20 + 0x11 < param_5 + -0xf);
        iVar20 = iVar20 + 0x11;
      }
      puVar17 = (ushort *)(param_1 + iVar22 * 2);
      do {
        iVar24 = iVar24 + (uint)*puVar17;
        bVar1 = iVar20 < param_5;
        puVar17 = puVar17 + 1;
        iVar20 = iVar20 + 1;
      } while (bVar1);
    }
    *param_3 = iVar23 + iVar24;
    return 0;
  }
  if (0 < param_4) {
    pcVar19 = param_2;
    do {
      pcVar18 = pcVar19 + 1;
      if ((*pcVar19 != '\0') && (0 < param_5)) {
        if (param_5 < 0x11) {
          iVar24 = 0;
        }
        else {
          iVar22 = param_1 + 0x3a;
          iVar24 = 0;
          do {
            puVar17 = (ushort *)(iVar22 + -0x3a);
            iVar24 = iVar24 + 0x10;
            puVar2 = (ushort *)(iVar22 + -0x38);
            puVar3 = (ushort *)(iVar22 + -0x36);
            puVar4 = (ushort *)(iVar22 + -0x34);
            puVar5 = (ushort *)(iVar22 + -0x32);
            puVar6 = (ushort *)(iVar22 + -0x30);
            puVar7 = (ushort *)(iVar22 + -0x2e);
            puVar8 = (ushort *)(iVar22 + -0x2c);
            puVar9 = (ushort *)(iVar22 + -0x2a);
            puVar10 = (ushort *)(iVar22 + -0x28);
            puVar11 = (ushort *)(iVar22 + -0x26);
            puVar12 = (ushort *)(iVar22 + -0x24);
            puVar13 = (ushort *)(iVar22 + -0x22);
            puVar14 = (ushort *)(iVar22 + -0x20);
            puVar15 = (ushort *)(iVar22 + -0x1e);
            puVar16 = (ushort *)(iVar22 + -0x1c);
            HintPreloadData(iVar22);
            iVar22 = iVar22 + 0x20;
            iVar23 = (uint)*puVar15 +
                     (uint)*puVar14 +
                     (uint)*puVar13 +
                     (uint)*puVar12 +
                     (uint)*puVar11 +
                     (uint)*puVar10 +
                     (uint)*puVar9 +
                     (uint)*puVar8 +
                     (uint)*puVar7 +
                     (uint)*puVar6 +
                     (uint)*puVar5 +
                     (uint)*puVar4 + iVar23 + (uint)*puVar17 + (uint)*puVar2 + (uint)*puVar3 +
                     (uint)*puVar16;
          } while (iVar24 != (param_5 - 0x11U & 0xfffffff0) + 0x10);
        }
        puVar17 = (ushort *)(param_1 + iVar24 * 2);
        do {
          iVar24 = iVar24 + 1;
          iVar23 = iVar23 + (uint)*puVar17;
          puVar17 = puVar17 + 1;
        } while (iVar24 < param_5);
      }
      param_1 = param_1 + param_5 * 2;
      pcVar19 = pcVar18;
    } while (pcVar18 != param_2 + param_4);
  }
  *param_3 = iVar23;
  return 0;
}

