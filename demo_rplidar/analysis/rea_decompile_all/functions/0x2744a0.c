// rea decompile_all
// name: FUN_002744a0
// address: 0x2744a0
// body: available
// range: 0x2744a0-0x2749df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002744a0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  
  iVar8 = *param_7;
  iVar9 = param_7[1];
  if (iVar9 != 0) {
    fVar27 = (float)*param_8;
    fVar26 = (float)param_8[1];
    do {
      if (iVar8 + -3 < 1) {
        iVar10 = 0;
      }
      else {
        if (iVar8 < 0x14) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          iVar5 = param_1 + 0x26;
          iVar6 = param_5 + 0x4c;
          do {
            iVar10 = iVar10 + 0x10;
            fVar11 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x26),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar12 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x24),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x22),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar14 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x20),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x1e),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar16 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x1c),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar17 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x1a),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar19 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x16),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x18),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar21 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x14),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar22 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x12),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar23 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0x10),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar24 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0xe),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar25 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -0xc),
                                                (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar5);
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar12 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x48) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar14 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x40) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar16 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x38) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar18 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x30) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar21 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x28) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar23 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x20) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar25 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x18) = uVar28;
            uVar2 = *(ushort *)(iVar5 + -10);
            HintPreloadData(iVar6);
            HintPreloadData(iVar6 + 0x20);
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar11 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x4c) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar13 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x44) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar15 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x3c) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar17 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x34) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar19 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x2c) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar22 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x24) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar24 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x1c) = uVar28;
            fVar11 = (float)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            fVar12 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + -8),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar11 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x14) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar12 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x10) = uVar28;
            iVar5 = iVar5 + 0x20;
            iVar6 = iVar6 + 0x40;
          } while (iVar10 != (iVar8 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar4 = (ushort *)(param_1 + iVar10 * 2);
        puVar3 = (undefined4 *)(param_5 + iVar10 * 4);
        do {
          iVar10 = iVar10 + 4;
          fVar11 = (float)VectorSignedToFloat((uint)*puVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (float)VectorSignedToFloat((uint)puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = (float)VectorSignedToFloat((uint)puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat((uint)puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar28 = VectorFloatToSigned((double)(fVar26 + fVar11 * fVar27),
                                       (byte)(in_fpscr >> 0x16) & 3);
          uVar20 = VectorFloatToSigned((double)(fVar26 + fVar12 * fVar27),
                                       (byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar28;
          puVar3[1] = uVar20;
          uVar28 = VectorFloatToSigned((double)(fVar26 + fVar13 * fVar27),
                                       (byte)(in_fpscr >> 0x16) & 3);
          puVar3[2] = uVar28;
          uVar28 = VectorFloatToSigned((double)(fVar26 + fVar14 * fVar27),
                                       (byte)(in_fpscr >> 0x16) & 3);
          puVar3[3] = uVar28;
          puVar4 = puVar4 + 4;
          puVar3 = puVar3 + 4;
        } while (iVar10 < iVar8 + -3);
        iVar10 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar10 < iVar8) {
        iVar5 = iVar10 + 1;
        if (-0x7ffffffa < iVar8 && iVar5 < iVar8 + -7) {
          iVar6 = param_1 + (iVar10 + 0xf) * 2;
          iVar7 = param_5 + (iVar10 + 0xf) * 4;
          do {
            iVar5 = iVar10;
            iVar10 = iVar5 + 8;
            fVar11 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar6 + -0x1e),
                                                (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar6);
            fVar12 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar6 + -0x1c),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar6 + -0x1a),
                                                (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar7);
            fVar14 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar6 + -0x18),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar6 + -0x16),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar16 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar6 + -0x14),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar17 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar6 + -0x12),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar6 + -0x10),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar11 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x3c) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar12 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x38) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar13 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x34) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar14 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x30) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar15 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x2c) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar16 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x28) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar17 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x24) = uVar28;
            uVar28 = VectorFloatToSigned((double)(fVar26 + fVar18 * fVar27),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x20) = uVar28;
            iVar6 = iVar6 + 0x10;
            iVar7 = iVar7 + 0x20;
          } while (iVar5 + 9 < iVar8 + -7);
          iVar5 = iVar5 + 9;
        }
        puVar3 = (undefined4 *)(param_5 + iVar10 * 4);
        puVar4 = (ushort *)(param_1 + iVar10 * 2);
        do {
          fVar11 = (float)VectorSignedToFloat((uint)*puVar4,(byte)(in_fpscr >> 0x16) & 3);
          uVar28 = VectorFloatToSigned((double)(fVar26 + fVar11 * fVar27),
                                       (byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar28;
          bVar1 = iVar5 < iVar8;
          puVar3 = puVar3 + 1;
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (bVar1);
      }
      iVar9 = iVar9 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar9 != 0);
  }
  return;
}

