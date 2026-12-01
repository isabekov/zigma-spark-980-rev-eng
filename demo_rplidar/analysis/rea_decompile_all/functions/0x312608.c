// rea decompile_all
// name: FUN_00312608
// address: 0x312608
// body: available
// range: 0x312608-0x3127d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00312608(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_4c;
  float local_38 [5];
  
  iVar10 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 4);
  iVar12 = *param_2;
  iVar5 = param_2[1];
  iVar13 = **(int **)(iVar10 + 0x2c) * iVar12 + *(int *)(iVar10 + 0x10);
  if (iVar12 < iVar5) {
    piVar3 = *(int **)(param_1 + 0xc);
    iVar2 = *(int *)(iVar10 + 0x30);
    iVar14 = *piVar3;
    iVar10 = *(int *)(iVar8 + 0xc) * 3;
    uVar11 = piVar3[1];
    iVar4 = *(int *)(iVar8 + 0x30);
    if (0 < iVar10) {
      local_4c = *(int *)(iVar8 + 0x10) + **(int **)(iVar8 + 0x2c) * iVar12 + 0x2c;
      do {
        iVar9 = 0;
        fVar16 = (float)piVar3[2];
        iVar8 = iVar13;
        iVar7 = local_4c;
        do {
          fVar19 = *(float *)(iVar7 + -0x24);
          fVar17 = *(float *)(iVar7 + -0x28);
          HintPreloadData(iVar7);
          in_fpscr = in_fpscr & 0xfffffff;
          fVar20 = fVar17;
          fVar18 = fVar17;
          if (fVar19 != 0.0) {
            if (fVar17 < 0.5) {
              local_38[0] = (fVar19 + 1.0) * fVar17;
            }
            else {
              local_38[0] = (fVar17 + fVar19) - fVar17 * fVar19;
            }
            fVar20 = fVar16 * *(float *)(iVar7 + -0x2c);
            local_38[1] = (fVar17 + fVar17) - local_38[0];
            if (fVar20 < 0.0) {
              do {
                fVar20 = fVar20 + 6.0;
              } while (fVar20 < 0.0);
            }
            else {
              uVar1 = in_fpscr | (uint)(fVar20 < 6.0) << 0x1f;
              in_fpscr = uVar1 | (uint)NAN(fVar20) << 0x1c;
              if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                do {
                  fVar20 = fVar20 - 6.0;
                  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar20 < 6.0) << 0x1f;
                  in_fpscr = uVar1 | (uint)NAN(fVar20) << 0x1c;
                } while ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
              }
            }
            dVar15 = (double)VectorSignedToFloat((int)fVar20,(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            iVar6 = (int)fVar20 - (uint)((double)fVar20 < dVar15);
            fVar18 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
            local_38[3] = local_38[1] + (fVar20 - fVar18) * (local_38[0] - local_38[1]);
            local_38[2] = local_38[1] + (1.0 - (fVar20 - fVar18)) * (local_38[0] - local_38[1]);
            fVar17 = local_38[*(int *)(&DAT_0040ee5c + iVar6 * 0xc)];
            fVar20 = local_38[*(int *)(&DAT_0040ee58 + iVar6 * 0xc)];
            fVar18 = local_38[*(int *)(&DAT_0040ee60 + iVar6 * 0xc)];
          }
          *(float *)(iVar8 + uVar11 * 4) = fVar20;
          *(float *)(iVar8 + 4) = fVar17;
          iVar9 = iVar9 + 3;
          *(float *)(iVar8 + (uVar11 ^ 2) * 4) = fVar18;
          iVar7 = iVar7 + 0xc;
          if (iVar14 == 4) {
            *(undefined4 *)(iVar8 + 0xc) = 0x3f800000;
          }
          iVar8 = iVar8 + iVar14 * 4;
        } while (iVar9 < iVar10);
        iVar12 = iVar12 + 1;
        iVar13 = iVar13 + iVar2;
        local_4c = local_4c + iVar4;
      } while (iVar12 != iVar5);
    }
  }
  return;
}

