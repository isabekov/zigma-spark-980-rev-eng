// rea decompile_all
// name: FUN_00313998
// address: 0x313998
// body: available
// range: 0x313998-0x313ce5 inclusive
// range: 0x313cf8-0x313d8d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00313998(int *param_1,byte *param_2,undefined1 *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  float *pfVar11;
  undefined1 uVar12;
  int iVar13;
  uint in_fpscr;
  undefined4 uVar15;
  double dVar14;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  byte *local_c58;
  int local_c54;
  float local_c38 [4];
  float local_c28 [11];
  undefined1 auStack_bfc [84];
  undefined1 auStack_ba8 [2948];
  
  iVar4 = *param_1;
  if (0 < param_4) {
    local_c58 = param_2;
    local_c54 = param_4;
    do {
      iVar8 = local_c54;
      if (0xff < local_c54) {
        iVar8 = 0x100;
      }
      iVar8 = iVar8 * 3;
      if (iVar8 < 7) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        puVar7 = auStack_ba8;
        pbVar9 = local_c58;
        do {
          HintPreloadData(puVar7);
          fVar18 = (float)VectorSignedToFloat((uint)pbVar9[2],(byte)(in_fpscr >> 0x16) & 3);
          iVar13 = iVar6 + 9;
          fVar17 = (float)VectorSignedToFloat((uint)pbVar9[1],(byte)(in_fpscr >> 0x16) & 3);
          iVar6 = iVar6 + 6;
          fVar19 = (float)VectorSignedToFloat((uint)pbVar9[4],(byte)(in_fpscr >> 0x16) & 3);
          bVar2 = *pbVar9;
          fVar20 = (float)VectorSignedToFloat((uint)pbVar9[5],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar7 + -0x7c) = fVar17 * 0.003921569;
          bVar3 = pbVar9[3];
          uVar15 = VectorUnsignedToFloat((uint)bVar2,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar7 + -0x78) = fVar18 * 0.003921569;
          *(float *)(puVar7 + -0x70) = fVar19 * 0.003921569;
          uVar16 = VectorUnsignedToFloat((uint)bVar3,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar7 + -0x6c) = fVar20 * 0.003921569;
          *(undefined4 *)(puVar7 + -0x80) = uVar15;
          *(undefined4 *)(puVar7 + -0x74) = uVar16;
          puVar7 = puVar7 + 0x18;
          pbVar9 = pbVar9 + 6;
        } while (iVar13 < iVar8 + -3);
      }
      pbVar9 = local_c58 + iVar6;
      pfVar11 = local_c28 + iVar6;
      do {
        iVar6 = iVar6 + 3;
        fVar18 = (float)VectorSignedToFloat((uint)pbVar9[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat((uint)pbVar9[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (float)VectorUnsignedToFloat((uint)*pbVar9,(byte)(in_fpscr >> 0x16) & 3);
        pfVar11[1] = fVar18 * 0.003921569;
        pfVar11[2] = fVar19 * 0.003921569;
        *pfVar11 = fVar17;
        pbVar9 = pbVar9 + 3;
        pfVar11 = pfVar11 + 3;
      } while (iVar6 < iVar8);
      iVar13 = 0;
      uVar10 = param_1[2];
      iVar6 = param_1[1];
      fVar17 = (float)param_1[3];
      puVar7 = auStack_bfc;
      pfVar11 = local_c28;
      do {
        fVar21 = *(float *)(puVar7 + -0x24);
        fVar20 = *(float *)(puVar7 + -0x28);
        HintPreloadData(puVar7);
        in_fpscr = in_fpscr & 0xfffffff;
        fVar18 = fVar20;
        fVar19 = fVar20;
        if (fVar21 != 0.0) {
          if (fVar20 < 0.5) {
            local_c38[0] = (fVar21 + 1.0) * fVar20;
          }
          else {
            local_c38[0] = (fVar20 + fVar21) - fVar20 * fVar21;
          }
          fVar18 = fVar17 * *(float *)(puVar7 + -0x2c);
          local_c38[1] = (fVar20 + fVar20) - local_c38[0];
          if (fVar18 < 0.0) {
            do {
              fVar18 = fVar18 + 6.0;
            } while (fVar18 < 0.0);
          }
          else {
            uVar1 = in_fpscr | (uint)(fVar18 < 6.0) << 0x1f;
            in_fpscr = uVar1 | (uint)NAN(fVar18) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
              do {
                fVar18 = fVar18 - 6.0;
                uVar1 = in_fpscr & 0xfffffff | (uint)(fVar18 < 6.0) << 0x1f;
                in_fpscr = uVar1 | (uint)NAN(fVar18) << 0x1c;
              } while ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
            }
          }
          dVar14 = (double)VectorSignedToFloat((int)fVar18,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          iVar5 = (int)fVar18 - (uint)((double)fVar18 < dVar14);
          fVar19 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          local_c38[3] = local_c38[1] + (fVar18 - fVar19) * (local_c38[0] - local_c38[1]);
          local_c38[2] = local_c38[1] + (1.0 - (fVar18 - fVar19)) * (local_c38[0] - local_c38[1]);
          fVar20 = local_c38[*(int *)(&DAT_0040ee5c + iVar5 * 0xc)];
          fVar18 = local_c38[*(int *)(&DAT_0040ee58 + iVar5 * 0xc)];
          fVar19 = local_c38[*(int *)(&DAT_0040ee60 + iVar5 * 0xc)];
        }
        iVar13 = iVar13 + 3;
        pfVar11[uVar10] = fVar18;
        puVar7 = puVar7 + 0xc;
        pfVar11[1] = fVar20;
        pfVar11[uVar10 ^ 2] = fVar19;
        if (iVar6 == 4) {
          pfVar11[3] = 1.0;
        }
        pfVar11 = pfVar11 + iVar6;
      } while (iVar13 < iVar8);
      iVar6 = 0;
      pfVar11 = local_c28;
      if (iVar4 == 4) {
        do {
          while( true ) {
            uVar10 = VectorFloatToSigned((double)(*pfVar11 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar10;
            if (0xff < uVar10) {
              if ((int)uVar10 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar17 = pfVar11[1];
            *param_3 = uVar12;
            uVar10 = VectorFloatToSigned((double)(fVar17 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar10;
            if (0xff < uVar10) {
              if ((int)uVar10 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar17 = pfVar11[2];
            param_3[1] = uVar12;
            uVar10 = VectorFloatToSigned((double)(fVar17 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            if (uVar10 < 0x100) break;
            iVar6 = iVar6 + 3;
            uVar12 = 0xff;
            if ((int)uVar10 < 1) {
              uVar12 = 0;
            }
            param_3[2] = uVar12;
            param_3[3] = 0xff;
            param_3 = param_3 + 4;
            pfVar11 = pfVar11 + 3;
            if (iVar8 <= iVar6) goto LAB_00313c98;
          }
          iVar6 = iVar6 + 3;
          param_3[2] = (char)uVar10;
          param_3[3] = 0xff;
          param_3 = param_3 + 4;
          pfVar11 = pfVar11 + 3;
        } while (iVar6 < iVar8);
      }
      else {
        do {
          while( true ) {
            uVar10 = VectorFloatToSigned((double)(*pfVar11 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar10;
            if (0xff < uVar10) {
              if ((int)uVar10 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar17 = pfVar11[1];
            *param_3 = uVar12;
            uVar10 = VectorFloatToSigned((double)(fVar17 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar10;
            if (0xff < uVar10) {
              if ((int)uVar10 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar17 = pfVar11[2];
            param_3[1] = uVar12;
            uVar10 = VectorFloatToSigned((double)(fVar17 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            if (0xff < uVar10) break;
            iVar6 = iVar6 + 3;
            param_3[2] = (char)uVar10;
            pfVar11 = pfVar11 + 3;
            param_3 = param_3 + iVar4;
            if (iVar8 <= iVar6) goto LAB_00313c98;
          }
          iVar6 = iVar6 + 3;
          uVar12 = 0xff;
          if ((int)uVar10 < 1) {
            uVar12 = 0;
          }
          param_3[2] = uVar12;
          pfVar11 = pfVar11 + 3;
          param_3 = param_3 + iVar4;
        } while (iVar6 < iVar8);
      }
LAB_00313c98:
      local_c54 = local_c54 + -0x100;
      local_c58 = local_c58 + 0x300;
    } while (local_c58 != param_2 + ((param_4 - 1U >> 8) + 1) * 0x300);
  }
  return;
}

