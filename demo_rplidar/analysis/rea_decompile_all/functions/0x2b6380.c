// rea decompile_all
// name: FUN_002b6380
// address: 0x2b6380
// body: available
// range: 0x2b6380-0x2b653b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6380(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  double dVar23;
  
  iVar7 = param_7[1];
  dVar16 = *param_8;
  iVar12 = *param_7;
  if (iVar7 != 0) {
    do {
      if (iVar12 + -3 < 1) {
        iVar9 = 0;
      }
      else {
        iVar10 = param_5 + 0x2c;
        iVar9 = param_3 + 0x2c;
        iVar11 = 0;
        do {
          iVar6 = *(int *)(iVar9 + -0x2c);
          if (iVar6 == 0) {
            HintPreloadData(iVar9);
            iVar1 = *(int *)(iVar9 + -0x28);
            iVar8 = *(int *)(iVar9 + -0x24);
            iVar3 = *(int *)(iVar9 + -0x20);
            uVar22 = 0;
LAB_002b63ee:
            uVar19 = 0;
            if (iVar1 != 0) {
              dVar17 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
              uVar19 = VectorFloatToSigned(dVar16 / dVar17,(byte)(in_fpscr >> 0x16) & 3);
            }
            uVar20 = 0;
            if (iVar8 != 0) {
              dVar17 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
              uVar20 = VectorFloatToSigned(dVar16 / dVar17,(byte)(in_fpscr >> 0x16) & 3);
            }
            uVar21 = 0;
            if (iVar3 != 0) {
              dVar17 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
              uVar21 = VectorFloatToSigned(dVar16 / dVar17,(byte)(in_fpscr >> 0x16) & 3);
            }
            *(undefined4 *)(iVar10 + -0x2c) = uVar22;
            *(undefined4 *)(iVar10 + -0x28) = uVar19;
            *(undefined4 *)(iVar10 + -0x24) = uVar20;
            *(undefined4 *)(iVar10 + -0x20) = uVar21;
          }
          else {
            iVar1 = *(int *)(iVar9 + -0x28);
            iVar8 = *(int *)(iVar9 + -0x24);
            iVar3 = *(int *)(iVar9 + -0x20);
            if (((iVar1 == 0) || (iVar8 == 0)) || (iVar3 == 0)) {
              dVar17 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
              uVar22 = VectorFloatToSigned(dVar16 / dVar17,(byte)(in_fpscr >> 0x16) & 3);
              goto LAB_002b63ee;
            }
            dVar18 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar10);
            dVar15 = dVar16 / (dVar18 * dVar17 * dVar14 * dVar13);
            dVar23 = dVar14 * dVar13 * dVar15;
            dVar15 = dVar18 * dVar17 * dVar15;
            uVar22 = VectorFloatToSigned(dVar17 * dVar23,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar10 + -0x2c) = uVar22;
            uVar19 = VectorFloatToSigned(dVar18 * dVar23,(byte)(in_fpscr >> 0x16) & 3);
            uVar22 = VectorFloatToSigned(dVar13 * dVar15,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar10 + -0x28) = uVar19;
            *(undefined4 *)(iVar10 + -0x24) = uVar22;
            uVar22 = VectorFloatToSigned(dVar14 * dVar15,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar10 + -0x20) = uVar22;
          }
          iVar11 = iVar11 + 4;
          iVar10 = iVar10 + 0x10;
          iVar9 = iVar9 + 0x10;
        } while (iVar11 < iVar12 + -3);
        iVar9 = (iVar12 - 4U & 0xfffffffc) + 4;
      }
      if (iVar9 < iVar12) {
        puVar2 = (undefined4 *)(iVar9 * 4 + param_5);
        piVar4 = (int *)(param_3 + iVar9 * 4);
        do {
          piVar5 = piVar4 + 1;
          uVar22 = 0;
          if (*piVar4 != 0) {
            dVar17 = (double)VectorSignedToFloat(*piVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar22 = VectorFloatToSigned(dVar16 / dVar17,(byte)(in_fpscr >> 0x16) & 3);
          }
          *puVar2 = uVar22;
          puVar2 = puVar2 + 1;
          piVar4 = piVar5;
        } while ((int *)(param_3 + iVar12 * 4) != piVar5);
      }
      iVar7 = iVar7 + -1;
      param_3 = param_3 + (param_4 & 0xfffffffc);
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar7 != 0);
  }
  return;
}

