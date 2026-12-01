// rea decompile_all
// name: FUN_00312418
// address: 0x312418
// body: available
// range: 0x312418-0x3125f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00312418(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_4c;
  float local_38 [5];
  
  iVar11 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(param_1 + 4);
  iVar13 = *param_2;
  iVar5 = param_2[1];
  iVar14 = **(int **)(iVar11 + 0x2c) * iVar13 + *(int *)(iVar11 + 0x10);
  if (iVar13 < iVar5) {
    piVar3 = *(int **)(param_1 + 0xc);
    iVar1 = *(int *)(iVar11 + 0x30);
    iVar16 = *piVar3;
    iVar11 = *(int *)(iVar9 + 0xc) * 3;
    uVar12 = piVar3[1];
    iVar4 = *(int *)(iVar9 + 0x30);
    if (0 < iVar11) {
      local_4c = *(int *)(iVar9 + 0x10) + **(int **)(iVar9 + 0x2c) * iVar13 + 0x38;
      do {
        iVar2 = 0;
        fVar17 = (float)piVar3[2];
        iVar9 = iVar14;
        iVar6 = local_4c;
        do {
          fVar20 = *(float *)(iVar6 + -0x34);
          local_38[0] = *(float *)(iVar6 + -0x30);
          HintPreloadData(iVar6);
          in_fpscr = in_fpscr & 0xfffffff;
          fVar22 = local_38[0];
          fVar19 = local_38[0];
          if (fVar20 != 0.0) {
            fVar22 = fVar17 * *(float *)(iVar6 + -0x38);
            if (fVar22 < 0.0) {
              do {
                fVar22 = fVar22 + 6.0;
              } while (fVar22 < 0.0);
            }
            else {
              uVar7 = in_fpscr | (uint)(fVar22 < 6.0) << 0x1f;
              in_fpscr = uVar7 | (uint)NAN(fVar22) << 0x1c;
              if ((byte)(uVar7 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                do {
                  fVar22 = fVar22 - 6.0;
                  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar22 < 6.0) << 0x1f;
                  in_fpscr = uVar7 | (uint)NAN(fVar22) << 0x1c;
                } while ((byte)(uVar7 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
              }
            }
            dVar18 = (double)VectorSignedToFloat((int)fVar22,(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            uVar7 = (int)fVar22 - (uint)((double)fVar22 < dVar18);
            if (uVar7 < 6) {
              fVar21 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
              iVar15 = *(int *)(&DAT_0040eea0 + uVar7 * 0xc);
              fVar19 = 1.0 - (fVar22 - fVar21);
              iVar10 = *(int *)(&DAT_0040eea4 + uVar7 * 0xc);
              iVar8 = *(int *)(&DAT_0040eea8 + uVar7 * 0xc);
              fVar22 = fVar22 - fVar21;
            }
            else {
              iVar8 = 0;
              iVar10 = 3;
              iVar15 = 1;
              fVar19 = 1.0;
              fVar22 = 0.0;
            }
            local_38[2] = (1.0 - fVar20 * fVar22) * local_38[0];
            local_38[1] = (1.0 - fVar20) * local_38[0];
            local_38[3] = (1.0 - fVar20 * fVar19) * local_38[0];
            local_38[0] = local_38[iVar15];
            fVar22 = local_38[iVar10];
            fVar19 = local_38[iVar8];
          }
          iVar2 = iVar2 + 3;
          *(float *)(iVar9 + uVar12 * 4) = local_38[0];
          iVar6 = iVar6 + 0xc;
          *(float *)(iVar9 + 4) = fVar22;
          *(float *)(iVar9 + (uVar12 ^ 2) * 4) = fVar19;
          if (iVar16 == 4) {
            *(undefined4 *)(iVar9 + 0xc) = 0x3f800000;
          }
          iVar9 = iVar9 + iVar16 * 4;
        } while (iVar2 < iVar11);
        iVar14 = iVar14 + iVar1;
        iVar13 = iVar13 + 1;
        local_4c = local_4c + iVar4;
      } while (iVar13 != iVar5);
    }
  }
  return;
}

