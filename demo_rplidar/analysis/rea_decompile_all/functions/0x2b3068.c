// rea decompile_all
// name: FUN_002b3068
// address: 0x2b3068
// body: available
// range: 0x2b3068-0x2b34ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3068(int param_1,uint param_2,int param_3,uint param_4,undefined4 *param_5,uint param_6
                 ,int *param_7,double *param_8)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  iVar8 = param_7[1];
  iVar10 = *param_7;
  dVar19 = *param_8;
  dVar18 = param_8[1];
  dVar17 = param_8[2];
  if (iVar8 != 0) {
    do {
      if (iVar10 + -3 < 1) {
        iVar7 = 0;
      }
      else {
        if (iVar10 < 0xc) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          iVar3 = param_1 + 0x4c;
          iVar4 = param_3 + 0x4c;
          puVar2 = param_5;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(iVar3);
            HintPreloadData(iVar4);
            dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x4c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x4c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x48),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x48),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar14 * dVar18 + dVar11 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            *puVar2 = uVar13;
            uVar13 = VectorFloatToSigned(dVar16 * dVar18 + dVar12 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[1] = uVar13;
            dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x44),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x44),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x40),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x40),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar14 * dVar18 + dVar11 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[2] = uVar13;
            uVar13 = VectorFloatToSigned(dVar16 * dVar18 + dVar12 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[3] = uVar13;
            dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x3c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x3c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x38),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x38),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar14 * dVar18 + dVar11 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[4] = uVar13;
            uVar13 = VectorFloatToSigned(dVar16 * dVar18 + dVar12 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[5] = uVar13;
            dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x34),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x30),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x34),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x30),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar14 * dVar18 + dVar11 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[6] = uVar13;
            uVar13 = VectorFloatToSigned(dVar16 * dVar18 + dVar12 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[7] = uVar13;
            iVar3 = iVar3 + 0x20;
            iVar4 = iVar4 + 0x20;
            puVar2 = puVar2 + 8;
          } while (iVar7 != (iVar10 - 0xcU & 0xfffffff8) + 8);
        }
        puVar2 = (undefined4 *)(param_3 + iVar7 * 4);
        puVar6 = param_5 + iVar7;
        puVar9 = (undefined4 *)(param_1 + iVar7 * 4);
        do {
          iVar7 = iVar7 + 4;
          dVar14 = (double)VectorSignedToFloat(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(*puVar9,(byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat(puVar2[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat(puVar9[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned(dVar14 * dVar18 + dVar11 * dVar19 + dVar17,
                                       (byte)(in_fpscr >> 0x16) & 3);
          *puVar6 = uVar13;
          uVar13 = VectorFloatToSigned(dVar16 * dVar18 + dVar12 * dVar19 + dVar17,
                                       (byte)(in_fpscr >> 0x16) & 3);
          puVar6[1] = uVar13;
          dVar14 = (double)VectorSignedToFloat(puVar2[2],(byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat(puVar2[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(puVar9[2],(byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat(puVar9[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned(dVar14 * dVar18 + dVar11 * dVar19 + dVar17,
                                       (byte)(in_fpscr >> 0x16) & 3);
          puVar6[2] = uVar13;
          uVar13 = VectorFloatToSigned(dVar16 * dVar18 + dVar12 * dVar19 + dVar17,
                                       (byte)(in_fpscr >> 0x16) & 3);
          puVar6[3] = uVar13;
          puVar2 = puVar2 + 4;
          puVar6 = puVar6 + 4;
          puVar9 = puVar9 + 4;
        } while (iVar7 < iVar10 + -3);
        iVar7 = (iVar10 - 4U & 0xfffffffc) + 4;
      }
      if (iVar7 < iVar10) {
        iVar3 = iVar7 + 1;
        if (-0x7ffffffa < iVar10 && iVar3 < iVar10 + -7) {
          iVar3 = (iVar7 + 0xc) * 4;
          iVar4 = param_1 + iVar3;
          iVar5 = iVar3 + param_3;
          puVar2 = param_5 + iVar7;
          do {
            iVar3 = iVar7;
            HintPreloadData(iVar4);
            HintPreloadData(iVar5);
            iVar7 = iVar3 + 8;
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x30),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x30),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar12 * dVar18 + dVar11 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            *puVar2 = uVar13;
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x2c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x2c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar12 * dVar19 + dVar11 * dVar18 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[1] = uVar13;
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x28),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x28),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar12 * dVar19 + dVar11 * dVar18 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[2] = uVar13;
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x24),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x24),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar12 * dVar19 + dVar11 * dVar18 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[3] = uVar13;
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x20),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x20),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar12 * dVar19 + dVar11 * dVar18 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[4] = uVar13;
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x1c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x1c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar12 * dVar18 + dVar11 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[5] = uVar13;
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x18),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x18),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar12 * dVar18 + dVar11 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[6] = uVar13;
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x14),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x14),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorFloatToSigned(dVar12 * dVar18 + dVar11 * dVar19 + dVar17,
                                         (byte)(in_fpscr >> 0x16) & 3);
            puVar2[7] = uVar13;
            iVar4 = iVar4 + 0x20;
            iVar5 = iVar5 + 0x20;
            puVar2 = puVar2 + 8;
          } while (iVar3 + 9 < iVar10 + -7);
          iVar3 = iVar3 + 9;
        }
        puVar9 = (undefined4 *)(param_1 + iVar7 * 4);
        puVar6 = (undefined4 *)(param_3 + iVar7 * 4);
        puVar2 = param_5 + iVar7;
        do {
          uVar15 = *puVar9;
          puVar9 = puVar9 + 1;
          uVar13 = *puVar6;
          puVar6 = puVar6 + 1;
          dVar12 = (double)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned(dVar12 * dVar19 + dVar11 * dVar18 + dVar17,
                                       (byte)(in_fpscr >> 0x16) & 3);
          *puVar2 = uVar13;
          bVar1 = iVar3 < iVar10;
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (bVar1);
      }
      iVar8 = iVar8 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = param_3 + (param_4 & 0xfffffffc);
      param_5 = (undefined4 *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar8 != 0);
  }
  return;
}

