// rea decompile_all
// name: FUN_003135e4
// address: 0x3135e4
// body: available
// range: 0x3135e4-0x313923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003135e4(int *param_1,byte *param_2,undefined1 *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  uint uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int iVar15;
  uint in_fpscr;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint uVar26;
  float afStack_c38 [11];
  undefined1 auStack_c0c [36];
  undefined1 auStack_be8 [2996];
  
  iVar7 = *param_1;
  if (0 < param_4) {
    puVar5 = param_3 + ((param_4 - 1U >> 8) + 1) * 0x300;
    do {
      iVar6 = param_4;
      if (0xff < param_4) {
        iVar6 = 0x100;
      }
      iVar6 = iVar6 * 3;
      if (iVar6 < 7) {
        iVar8 = 0;
      }
      else {
        pbVar13 = param_2 + iVar7;
        iVar8 = 0;
        pfVar9 = afStack_c38;
        do {
          pbVar1 = param_2 + 1;
          bVar3 = *param_2;
          HintPreloadData(pfVar9 + 0x26);
          pbVar2 = param_2 + 2;
          param_2 = param_2 + iVar7 * 2;
          iVar15 = iVar8 + 9;
          fVar21 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
          fVar19 = (float)VectorSignedToFloat((uint)bVar3,(byte)(in_fpscr >> 0x16) & 3);
          iVar8 = iVar8 + 6;
          fVar23 = (float)VectorSignedToFloat((uint)*pbVar2,(byte)(in_fpscr >> 0x16) & 3);
          bVar3 = pbVar13[1];
          fVar25 = (float)VectorSignedToFloat((uint)*pbVar13,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar9 = fVar19 * 0.003921569;
          bVar4 = pbVar13[2];
          pbVar13 = pbVar13 + iVar7 * 2;
          fVar19 = (float)VectorSignedToFloat((uint)bVar3,(byte)(in_fpscr >> 0x16) & 3);
          pfVar9[1] = fVar21 * 0.003921569;
          fVar21 = (float)VectorSignedToFloat((uint)bVar4,(byte)(in_fpscr >> 0x16) & 3);
          pfVar9[2] = fVar23 * 0.003921569;
          pfVar9[3] = fVar25 * 0.003921569;
          pfVar9[4] = fVar19 * 0.003921569;
          pfVar9[5] = fVar21 * 0.003921569;
          pfVar9 = pfVar9 + 6;
        } while (iVar15 < iVar6 + -3);
      }
      pfVar9 = afStack_c38 + iVar8;
      do {
        iVar8 = iVar8 + 3;
        pbVar13 = param_2 + 1;
        fVar19 = (float)VectorSignedToFloat((uint)*param_2,(byte)(in_fpscr >> 0x16) & 3);
        pbVar1 = param_2 + 2;
        param_2 = param_2 + iVar7;
        fVar21 = (float)VectorSignedToFloat((uint)*pbVar13,(byte)(in_fpscr >> 0x16) & 3);
        fVar23 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar9 = fVar19 * 0.003921569;
        pfVar9[1] = fVar21 * 0.003921569;
        pfVar9[2] = fVar23 * 0.003921569;
        pfVar9 = pfVar9 + 3;
      } while (iVar8 < iVar6);
      uVar12 = param_1[2];
      iVar15 = 0;
      iVar8 = param_1[1];
      fVar19 = (float)param_1[3];
      puVar10 = auStack_c0c;
      pfVar9 = afStack_c38;
      do {
        fVar25 = pfVar9[1];
        fVar21 = pfVar9[uVar12 ^ 2];
        fVar23 = pfVar9[uVar12];
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar25 <= fVar21) {
          fVar20 = fVar21;
        }
        else {
          fVar20 = fVar25;
        }
        if (fVar20 < fVar23) {
          fVar20 = fVar23;
        }
        if (fVar21 <= fVar25) {
          fVar24 = fVar21;
        }
        else {
          fVar24 = fVar25;
        }
        if (fVar23 < fVar24) {
          fVar24 = fVar23;
        }
        fVar18 = fVar20 - fVar24;
        fVar22 = fVar20 + fVar24;
        uVar26 = in_fpscr | (uint)(fVar18 < 1.1920929e-07) << 0x1f |
                 (uint)(fVar18 == 1.1920929e-07) << 0x1e;
        uVar16 = uVar26 | (uint)NAN(fVar18) << 0x1c;
        bVar3 = (byte)(uVar26 >> 0x18);
        fVar17 = fVar22 * 0.5;
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) {
          fVar23 = 0.0;
          in_fpscr = uVar16;
          fVar22 = 0.0;
        }
        else {
          if (0.5 <= fVar17) {
            fVar22 = 2.0 - fVar20;
          }
          if (0.5 <= fVar17) {
            fVar22 = fVar22 - fVar24;
          }
          fVar22 = fVar18 / fVar22;
          if (fVar21 == fVar20) {
            fVar23 = (fVar25 - fVar23) * (60.0 / fVar18);
          }
          else {
            if (fVar25 == fVar20) {
              fVar21 = fVar23 - fVar21;
              fVar23 = 120.0;
            }
            else {
              fVar21 = fVar21 - fVar25;
              fVar23 = 240.0;
            }
            fVar23 = fVar23 + fVar21 * (60.0 / fVar18);
          }
          if (fVar23 < 0.0) {
            fVar23 = fVar23 + 360.0;
          }
        }
        iVar15 = iVar15 + 3;
        *(float *)(puVar10 + -0x28) = fVar17;
        HintPreloadData(puVar10);
        pfVar9 = pfVar9 + iVar8;
        *(float *)(puVar10 + -0x24) = fVar22;
        *(float *)(puVar10 + -0x2c) = fVar19 * 0.0027777778 * fVar23;
        puVar10 = puVar10 + 0xc;
      } while (iVar15 < iVar6);
      iVar8 = 0;
      puVar10 = auStack_be8;
      puVar14 = param_3;
      do {
        uVar12 = VectorFloatToSigned((double)*(float *)(puVar10 + -0x50),
                                     (byte)(in_fpscr >> 0x16) & 3);
        uVar11 = (undefined1)uVar12;
        if (0xff < uVar12) {
          if ((int)uVar12 < 1) {
            uVar11 = 0;
          }
          else {
            uVar11 = 0xff;
          }
        }
        fVar19 = *(float *)(puVar10 + -0x4c);
        *puVar14 = uVar11;
        uVar12 = VectorFloatToSigned((double)(fVar19 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
        uVar11 = (undefined1)uVar12;
        if (0xff < uVar12) {
          if ((int)uVar12 < 1) {
            uVar11 = 0;
          }
          else {
            uVar11 = 0xff;
          }
        }
        fVar19 = *(float *)(puVar10 + -0x48);
        puVar14[1] = uVar11;
        HintPreloadData(puVar10);
        uVar26 = VectorFloatToSigned((double)(fVar19 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
        uVar12 = uVar26;
        if ((0xff < uVar26) && (uVar12 = 0xffffffff, (int)uVar26 < 1)) {
          uVar12 = 0;
        }
        iVar8 = iVar8 + 3;
        puVar14[2] = (char)uVar12;
        puVar10 = puVar10 + 0xc;
        puVar14 = puVar14 + 3;
      } while (iVar8 < iVar6);
      param_3 = param_3 + 0x300;
      param_4 = param_4 + -0x100;
    } while (param_3 != puVar5);
  }
  return;
}

