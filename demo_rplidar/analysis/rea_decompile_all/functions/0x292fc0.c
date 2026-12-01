// rea decompile_all
// name: FUN_00292fc0
// address: 0x292fc0
// body: available
// range: 0x292fc0-0x2933c7 inclusive
// range: 0x2933d0-0x293651 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00292fc0(int param_1,int param_2,char *param_3,double *param_4,int param_5,int param_6)

{
  bool bVar1;
  ushort *puVar2;
  ushort *puVar3;
  char *pcVar5;
  char *pcVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  
  dVar24 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 + -3 < 1) {
      dVar10 = 0.0;
      iVar9 = 0;
    }
    else {
      if (param_6 < 0x14) {
        dVar10 = 0.0;
        iVar9 = 0;
      }
      else {
        dVar10 = 0.0;
        iVar9 = 0;
        iVar6 = param_2 + 0x2e;
        iVar7 = param_1 + 0x2e;
        do {
          iVar9 = iVar9 + 0x10;
          dVar18 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x2c) -
                                               (uint)*(ushort *)(iVar6 + -0x2c),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar22 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x2e) -
                                               (uint)*(ushort *)(iVar6 + -0x2e),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar20 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x24) -
                                               (uint)*(ushort *)(iVar6 + -0x24),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x26) -
                                               (uint)*(ushort *)(iVar6 + -0x26),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x1c) -
                                               (uint)*(ushort *)(iVar6 + -0x1c),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x1e) -
                                               (uint)*(ushort *)(iVar6 + -0x1e),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x2a) -
                                               (uint)*(ushort *)(iVar6 + -0x2a),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar21 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x14) -
                                               (uint)*(ushort *)(iVar6 + -0x14),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar25 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x16) -
                                               (uint)*(ushort *)(iVar6 + -0x16),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x22) -
                                               (uint)*(ushort *)(iVar6 + -0x22),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x28) -
                                               (uint)*(ushort *)(iVar6 + -0x28),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar27 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x1a) -
                                               (uint)*(ushort *)(iVar6 + -0x1a),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar26 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x12) -
                                               (uint)*(ushort *)(iVar6 + -0x12),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar14 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x20) -
                                               (uint)*(ushort *)(iVar6 + -0x20),
                                               (byte)(in_fpscr >> 0x16) & 3);
          HintPreloadData(iVar7);
          HintPreloadData(iVar6);
          dVar17 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x18) -
                                               (uint)*(ushort *)(iVar6 + -0x18),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar19 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x10) -
                                               (uint)*(ushort *)(iVar6 + -0x10),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar10 = dVar21 * dVar21 + dVar25 * dVar25 + dVar26 * dVar26 + dVar19 * dVar19 +
                   dVar23 * dVar23 + dVar12 * dVar12 + dVar27 * dVar27 + dVar17 * dVar17 +
                   dVar20 * dVar20 + dVar11 * dVar11 + dVar13 * dVar13 + dVar14 * dVar14 +
                   dVar18 * dVar18 + dVar22 * dVar22 + dVar15 * dVar15 + dVar16 * dVar16 + dVar10;
          iVar6 = iVar6 + 0x20;
          iVar7 = iVar7 + 0x20;
        } while (iVar9 != (param_6 - 0x14U & 0xfffffff0) + 0x10);
      }
      puVar2 = (ushort *)(iVar9 * 2 + param_2);
      puVar3 = (ushort *)(param_1 + iVar9 * 2);
      do {
        iVar9 = iVar9 + 4;
        dVar14 = (double)VectorSignedToFloat((uint)puVar3[1] - (uint)puVar2[1],
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar12 = (double)VectorSignedToFloat((uint)*puVar3 - (uint)*puVar2,
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat((uint)puVar3[2] - (uint)puVar2[2],
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar13 = (double)VectorSignedToFloat((uint)puVar3[3] - (uint)puVar2[3],
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar10 = dVar10 + dVar14 * dVar14 + dVar12 * dVar12 + dVar11 * dVar11 + dVar13 * dVar13;
        puVar2 = puVar2 + 4;
        puVar3 = puVar3 + 4;
      } while (iVar9 < param_6 + -3);
      iVar9 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar9 < param_6) {
      iVar6 = iVar9 + 1;
      if (iVar6 < param_6 + -0xf) {
        iVar6 = (iVar9 + 0x11) * 2;
        iVar7 = iVar6 + param_2;
        iVar8 = param_1 + iVar6;
        do {
          iVar6 = iVar9;
          iVar9 = iVar6 + 0x10;
          HintPreloadData(iVar8);
          HintPreloadData(iVar7);
          dVar20 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x22) -
                                               (uint)*(ushort *)(iVar7 + -0x22),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar21 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x20) -
                                               (uint)*(ushort *)(iVar7 + -0x20),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x1e) -
                                               (uint)*(ushort *)(iVar7 + -0x1e),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar22 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x1c) -
                                               (uint)*(ushort *)(iVar7 + -0x1c),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x1a) -
                                               (uint)*(ushort *)(iVar7 + -0x1a),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x18) -
                                               (uint)*(ushort *)(iVar7 + -0x18),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar18 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x16) -
                                               (uint)*(ushort *)(iVar7 + -0x16),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x14) -
                                               (uint)*(ushort *)(iVar7 + -0x14),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar26 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x12) -
                                               (uint)*(ushort *)(iVar7 + -0x12),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar27 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0x10) -
                                               (uint)*(ushort *)(iVar7 + -0x10),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0xe) -
                                               (uint)*(ushort *)(iVar7 + -0xe),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -0xc) -
                                               (uint)*(ushort *)(iVar7 + -0xc),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar14 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -10) -
                                               (uint)*(ushort *)(iVar7 + -10),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -8) -
                                               (uint)*(ushort *)(iVar7 + -8),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar19 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -6) -
                                               (uint)*(ushort *)(iVar7 + -6),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar25 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar8 + -4) -
                                               (uint)*(ushort *)(iVar7 + -4),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar10 = dVar10 + dVar20 * dVar20 + dVar21 * dVar21 + dVar17 * dVar17 + dVar22 * dVar22 +
                   dVar13 * dVar13 + dVar15 * dVar15 + dVar18 * dVar18 + dVar23 * dVar23 +
                   dVar26 * dVar26 + dVar27 * dVar27 + dVar11 * dVar11 + dVar12 * dVar12 +
                   dVar14 * dVar14 + dVar16 * dVar16 + dVar19 * dVar19 + dVar25 * dVar25;
          iVar7 = iVar7 + 0x20;
          iVar8 = iVar8 + 0x20;
        } while (iVar6 + 0x11 < param_6 + -0xf);
        iVar6 = iVar6 + 0x11;
      }
      puVar2 = (ushort *)(param_1 + iVar9 * 2);
      puVar3 = (ushort *)(param_2 + iVar9 * 2);
      do {
        dVar11 = (double)VectorSignedToFloat((uint)*puVar2 - (uint)*puVar3,
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar10 = dVar10 + dVar11 * dVar11;
        bVar1 = iVar6 < param_6;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        iVar6 = iVar6 + 1;
      } while (bVar1);
    }
    *param_4 = dVar24 + dVar10;
    return 0;
  }
  if (0 < param_5) {
    pcVar5 = param_3;
    do {
      pcVar4 = pcVar5 + 1;
      if ((*pcVar5 != '\0') && (0 < param_6)) {
        if (param_6 < 0x11) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          iVar6 = param_2 + 0x22;
          iVar7 = param_1 + 0x22;
          do {
            iVar9 = iVar9 + 0x10;
            HintPreloadData(iVar7);
            HintPreloadData(iVar6);
            dVar20 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x22) -
                                                 (uint)*(ushort *)(iVar6 + -0x22),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x20) -
                                                 (uint)*(ushort *)(iVar6 + -0x20),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar21 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x1e) -
                                                 (uint)*(ushort *)(iVar6 + -0x1e),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x1c) -
                                                 (uint)*(ushort *)(iVar6 + -0x1c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x1a) -
                                                 (uint)*(ushort *)(iVar6 + -0x1a),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x18) -
                                                 (uint)*(ushort *)(iVar6 + -0x18),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar22 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x16) -
                                                 (uint)*(ushort *)(iVar6 + -0x16),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar27 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x14) -
                                                 (uint)*(ushort *)(iVar6 + -0x14),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar25 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x12) -
                                                 (uint)*(ushort *)(iVar6 + -0x12),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar10 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x10) -
                                                 (uint)*(ushort *)(iVar6 + -0x10),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0xe) -
                                                 (uint)*(ushort *)(iVar6 + -0xe),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0xc) -
                                                 (uint)*(ushort *)(iVar6 + -0xc),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -10) -
                                                 (uint)*(ushort *)(iVar6 + -10),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -8) -
                                                 (uint)*(ushort *)(iVar6 + -8),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar19 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -6) -
                                                 (uint)*(ushort *)(iVar6 + -6),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar23 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -4) -
                                                 (uint)*(ushort *)(iVar6 + -4),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar24 = dVar24 + dVar20 * dVar20 + dVar17 * dVar17 + dVar21 * dVar21 + dVar13 * dVar13
                     + dVar15 * dVar15 + dVar18 * dVar18 + dVar22 * dVar22 + dVar27 * dVar27 +
                     dVar25 * dVar25 + dVar10 * dVar10 + dVar11 * dVar11 + dVar12 * dVar12 +
                     dVar14 * dVar14 + dVar16 * dVar16 + dVar19 * dVar19 + dVar23 * dVar23;
            iVar6 = iVar6 + 0x20;
            iVar7 = iVar7 + 0x20;
          } while (iVar9 != (param_6 - 0x11U & 0xfffffff0) + 0x10);
        }
        puVar2 = (ushort *)(iVar9 * 2 + param_2);
        puVar3 = (ushort *)(param_1 + iVar9 * 2);
        do {
          iVar9 = iVar9 + 1;
          dVar10 = (double)VectorSignedToFloat((uint)*puVar3 - (uint)*puVar2,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar24 = dVar24 + dVar10 * dVar10;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar9 < param_6);
      }
      param_1 = param_1 + param_6 * 2;
      param_2 = param_2 + param_6 * 2;
      pcVar5 = pcVar4;
    } while (pcVar4 != param_3 + param_5);
  }
  *param_4 = dVar24;
  return 0;
}

