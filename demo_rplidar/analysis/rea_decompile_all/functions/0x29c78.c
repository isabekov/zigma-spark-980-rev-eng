// rea decompile_all
// name: FUN_00029c78
// address: 0x29c78
// body: available
// range: 0x29c78-0x29ea5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029c78(float param_1,int param_2,float *param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint in_fpscr;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  short local_44;
  
  fVar23 = *(float *)(param_2 + 0x34);
  fVar21 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x38) + fVar23 * *param_3),
                                      (byte)(in_fpscr >> 0x16) & 3);
  uVar12 = in_fpscr & 0xfffffff;
  if ((0.0 <= fVar21) &&
     (fVar18 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x3c) + fVar23 * param_3[1]),
                                          (byte)(uVar12 >> 0x16) & 3), 0.0 <= fVar18)) {
    uVar5 = *(undefined4 *)(param_2 + 0x40);
    fVar16 = (float)VectorSignedToFloat(uVar5,(byte)(uVar12 >> 0x16) & 3);
    uVar9 = uVar12 | (uint)(fVar21 < fVar16) << 0x1f;
    uVar11 = uVar9 | (uint)(NAN(fVar21) || NAN(fVar16)) << 0x1c;
    if ((byte)(uVar9 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) {
      uVar6 = *(undefined4 *)(param_2 + 0x44);
      fVar16 = (float)VectorSignedToFloat(uVar6,(byte)(uVar11 >> 0x16) & 3);
      if ((NAN(fVar18) || NAN(fVar16)) &&
         (uVar9 = uVar12 | (uint)(param_1 < 0.0) << 0x1f | (uint)(param_1 == 0.0) << 0x1e,
         uVar12 = uVar9 | (uint)NAN(param_1) << 0x1c, bVar3 = (byte)(uVar9 >> 0x18),
         !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar12 >> 0x1c) & 1))) {
        fVar16 = 0.0;
        while (iVar4 = FUN_00097248(param_1 * fVar23,*(undefined4 *)(param_2 + 0x48),uVar5,uVar6,
                                    (int)fVar21,(int)fVar18,*(undefined1 *)(param_2 + 0x2a)),
              iVar4 == 0) {
          fVar19 = *(float *)(param_2 + 0x34);
          fVar17 = fVar19 * fVar16;
          cVar1 = *(char *)(param_2 + 0x2a);
          fVar13 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x40),(byte)(uVar12 >> 0x16) & 3);
          uVar2 = *(undefined1 *)(param_2 + 0x2b);
          fVar22 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x38) + fVar19 * *param_3),
                                              (byte)(uVar12 >> 0x16) & 3);
          fVar14 = fVar22 - fVar17;
          uVar12 = uVar12 & 0xfffffff;
          uVar9 = uVar12 | (uint)(fVar14 < fVar13) << 0x1f;
          if ((SUB41(uVar9 >> 0x1f,0) != (NAN(fVar14) || NAN(fVar13))) &&
             (uVar9 = uVar12, 0.0 <= fVar22 + fVar17)) {
            fVar13 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x44),(byte)(uVar12 >> 0x16) & 3)
            ;
            fVar20 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x3c) +
                                                     fVar19 * param_3[1]),(byte)(uVar12 >> 0x16) & 3
                                               );
            fVar19 = fVar20 - fVar17;
            uVar9 = uVar12 | (uint)(fVar19 < fVar13) << 0x1f;
            if ((SUB41(uVar9 >> 0x1f,0) != (NAN(fVar19) || NAN(fVar13))) &&
               (uVar9 = uVar12, 0.0 <= fVar20 + fVar17)) {
              iVar10 = *(int *)(param_2 + 0x44) + -1;
              iVar7 = *(int *)(param_2 + 0x40) + -1;
              uVar11 = (int)fVar19 & ~((int)fVar19 >> 0x1f);
              iVar15 = (int)(fVar20 + fVar17);
              uVar8 = (int)fVar14 & ~((int)fVar14 >> 0x1f);
              local_44 = (short)uVar8;
              fVar13 = (float)VectorSignedToFloat((int)(short)uVar11,(byte)(uVar12 >> 0x16) & 3);
              iVar4 = (int)(fVar22 + fVar17);
              if (iVar10 <= iVar15) {
                iVar15 = iVar10;
              }
              fVar14 = (float)VectorSignedToFloat((int)local_44,(byte)(uVar12 >> 0x16) & 3);
              if (iVar7 <= iVar4) {
                iVar4 = iVar7;
              }
              fVar20 = (fVar13 + 0.5) - fVar20;
              if (((int)uVar11 <= iVar15) && ((int)uVar8 <= iVar4)) {
                do {
                  uVar9 = uVar8;
                  fVar13 = (fVar14 + 0.5) - fVar22;
                  do {
                    fVar19 = fVar13 * fVar13;
                    fVar13 = fVar13 + 1.0;
                    fVar19 = (float)VectorSignedToFloat((int)(fVar20 * fVar20 + fVar19),
                                                        (byte)(uVar12 >> 0x16) & 3);
                    if (fVar19 <= fVar17 * fVar17) {
                      iVar7 = *(int *)(param_2 + 0x40) * uVar11 + uVar9;
                      if (*(char *)(*(int *)(param_2 + 0x48) + iVar7) == cVar1) {
                        *(undefined1 *)(*(int *)(param_2 + 0x48) + iVar7) = uVar2;
                      }
                    }
                    uVar9 = uVar9 + 1;
                  } while (iVar4 + 1U != uVar9);
                  uVar11 = uVar11 + 1;
                  fVar20 = fVar20 + 1.0;
                  uVar9 = uVar12;
                } while (uVar11 != iVar15 + 1U);
              }
            }
          }
          fVar16 = fVar16 + *(float *)(param_2 + 0x30);
          uVar9 = uVar9 & 0xfffffff | (uint)(param_1 < fVar16) << 0x1f |
                  (uint)(param_1 == fVar16) << 0x1e;
          uVar12 = uVar9 | (uint)(NAN(param_1) || NAN(fVar16)) << 0x1c;
          bVar3 = (byte)(uVar9 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
            return;
          }
          uVar5 = *(undefined4 *)(param_2 + 0x40);
          uVar6 = *(undefined4 *)(param_2 + 0x44);
        }
      }
    }
  }
  return;
}

