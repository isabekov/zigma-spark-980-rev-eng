// rea decompile_all
// name: FUN_002b2348
// address: 0x2b2348
// body: available
// range: 0x2b2348-0x2b258b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2348(int param_1,uint param_2,int param_3,uint param_4,undefined4 *param_5,uint param_6
                 ,int *param_7,double *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar7;
  int *piVar6;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 uVar17;
  double dVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  
  iVar8 = param_7[1];
  dVar26 = *param_8;
  iVar11 = *param_7;
  if (iVar8 != 0) {
    do {
      if (iVar11 + -3 < 1) {
        iVar9 = 0;
      }
      else {
        iVar12 = param_1 + 0x2c;
        iVar9 = param_3 + 0x2c;
        iVar13 = 0;
        puVar10 = param_5;
        do {
          iVar2 = *(int *)(iVar9 + -0x2c);
          if (iVar2 == 0) {
            HintPreloadData(iVar9);
            iVar3 = *(int *)(iVar9 + -0x28);
            iVar5 = *(int *)(iVar9 + -0x24);
            iVar1 = *(int *)(iVar9 + -0x20);
            uVar17 = 0;
LAB_002b23c6:
            uVar19 = 0;
            if (iVar3 != 0) {
              dVar18 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
              dVar23 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x28),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar19 = VectorFloatToSigned((dVar23 * dVar26) / dVar18,(byte)(in_fpscr >> 0x16) & 3);
            }
            uVar20 = 0;
            if (iVar5 != 0) {
              dVar18 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
              dVar23 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x24),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar20 = VectorFloatToSigned((dVar23 * dVar26) / dVar18,(byte)(in_fpscr >> 0x16) & 3);
            }
            uVar21 = 0;
            if (iVar1 != 0) {
              dVar18 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
              dVar23 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x20),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar21 = VectorFloatToSigned((dVar23 * dVar26) / dVar18,(byte)(in_fpscr >> 0x16) & 3);
            }
            *puVar10 = uVar17;
            puVar10[1] = uVar19;
            puVar10[2] = uVar20;
            puVar10[3] = uVar21;
          }
          else {
            iVar3 = *(int *)(iVar9 + -0x28);
            iVar5 = *(int *)(iVar9 + -0x24);
            iVar1 = *(int *)(iVar9 + -0x20);
            if (((iVar3 == 0) || (iVar5 == 0)) || (iVar1 == 0)) {
              dVar23 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
              dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x2c),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar17 = VectorFloatToSigned((dVar18 * dVar26) / dVar23,(byte)(in_fpscr >> 0x16) & 3);
              goto LAB_002b23c6;
            }
            dVar14 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar25 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar12);
            dVar24 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x2c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x28),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar27 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x24),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar28 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x20),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar22 = dVar26 / (dVar14 * dVar16 * dVar24 * dVar25);
            dVar23 = dVar24 * dVar25 * dVar22;
            dVar22 = dVar14 * dVar16 * dVar22;
            uVar17 = VectorFloatToSigned(dVar15 * dVar23 * dVar16,(byte)(in_fpscr >> 0x16) & 3);
            *puVar10 = uVar17;
            uVar17 = VectorFloatToSigned(dVar18 * dVar23 * dVar14,(byte)(in_fpscr >> 0x16) & 3);
            puVar10[1] = uVar17;
            uVar19 = VectorFloatToSigned(dVar27 * dVar22 * dVar25,(byte)(in_fpscr >> 0x16) & 3);
            uVar17 = VectorFloatToSigned(dVar28 * dVar22 * dVar24,(byte)(in_fpscr >> 0x16) & 3);
            puVar10[2] = uVar19;
            puVar10[3] = uVar17;
          }
          iVar13 = iVar13 + 4;
          iVar12 = iVar12 + 0x10;
          puVar10 = puVar10 + 4;
          iVar9 = iVar9 + 0x10;
        } while (iVar13 < iVar11 + -3);
        iVar9 = (iVar11 - 4U & 0xfffffffc) + 4;
      }
      if (iVar9 < iVar11) {
        puVar4 = (undefined4 *)(iVar9 * 4 + param_1);
        piVar6 = (int *)(param_3 + iVar9 * 4);
        puVar10 = param_5 + iVar9;
        do {
          piVar7 = piVar6 + 1;
          uVar17 = 0;
          if (*piVar6 != 0) {
            dVar23 = (double)VectorSignedToFloat(*piVar6,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar17 = VectorFloatToSigned((dVar18 * dVar26) / dVar23,(byte)(in_fpscr >> 0x16) & 3);
          }
          *puVar10 = uVar17;
          puVar4 = puVar4 + 1;
          piVar6 = piVar7;
          puVar10 = puVar10 + 1;
        } while ((int *)(param_3 + iVar11 * 4) != piVar7);
      }
      iVar8 = iVar8 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = param_3 + (param_4 & 0xfffffffc);
      param_5 = (undefined4 *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar8 != 0);
  }
  return;
}

