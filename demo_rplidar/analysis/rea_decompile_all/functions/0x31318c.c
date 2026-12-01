// rea decompile_all
// name: FUN_0031318c
// address: 0x31318c
// body: available
// range: 0x31318c-0x3134e7 inclusive
// range: 0x3134fc-0x313591 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031318c(int *param_1,byte *param_2,undefined1 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  float *pfVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint in_fpscr;
  double dVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  byte *local_c58;
  int local_c54;
  float local_c38 [4];
  float local_c28 [14];
  undefined1 auStack_bf0 [72];
  undefined1 auStack_ba8 [2948];
  
  iVar3 = *param_1;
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
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        puVar10 = auStack_ba8;
        pbVar9 = local_c58;
        do {
          HintPreloadData(puVar10);
          fVar20 = (float)VectorSignedToFloat((uint)pbVar9[2],(byte)(in_fpscr >> 0x16) & 3);
          iVar13 = iVar4 + 9;
          fVar19 = (float)VectorSignedToFloat((uint)pbVar9[1],(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = iVar4 + 6;
          fVar21 = (float)VectorSignedToFloat((uint)pbVar9[4],(byte)(in_fpscr >> 0x16) & 3);
          bVar1 = *pbVar9;
          fVar23 = (float)VectorSignedToFloat((uint)pbVar9[5],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar10 + -0x7c) = fVar19 * 0.003921569;
          bVar2 = pbVar9[3];
          uVar17 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar10 + -0x78) = fVar20 * 0.003921569;
          *(float *)(puVar10 + -0x70) = fVar21 * 0.003921569;
          uVar18 = VectorUnsignedToFloat((uint)bVar2,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar10 + -0x6c) = fVar23 * 0.003921569;
          *(undefined4 *)(puVar10 + -0x80) = uVar17;
          *(undefined4 *)(puVar10 + -0x74) = uVar18;
          puVar10 = puVar10 + 0x18;
          pbVar9 = pbVar9 + 6;
        } while (iVar13 < iVar8 + -3);
      }
      pbVar9 = local_c58 + iVar4;
      pfVar11 = local_c28 + iVar4;
      do {
        iVar4 = iVar4 + 3;
        fVar20 = (float)VectorSignedToFloat((uint)pbVar9[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar21 = (float)VectorSignedToFloat((uint)pbVar9[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorUnsignedToFloat((uint)*pbVar9,(byte)(in_fpscr >> 0x16) & 3);
        pfVar11[1] = fVar20 * 0.003921569;
        pfVar11[2] = fVar21 * 0.003921569;
        *pfVar11 = fVar19;
        pbVar9 = pbVar9 + 3;
        pfVar11 = pfVar11 + 3;
      } while (iVar4 < iVar8);
      iVar4 = 0;
      uVar5 = param_1[2];
      iVar13 = param_1[1];
      fVar19 = (float)param_1[3];
      puVar10 = auStack_bf0;
      pfVar11 = local_c28;
      do {
        fVar23 = *(float *)(puVar10 + -0x34);
        local_c38[0] = *(float *)(puVar10 + -0x30);
        HintPreloadData(puVar10);
        in_fpscr = in_fpscr & 0xfffffff;
        fVar20 = local_c38[0];
        fVar21 = local_c38[0];
        if (fVar23 != 0.0) {
          fVar20 = fVar19 * *(float *)(puVar10 + -0x38);
          if (0.0 <= fVar20) {
            while (uVar6 = in_fpscr & 0xfffffff | (uint)(fVar20 < 6.0) << 0x1f,
                  in_fpscr = uVar6 | (uint)NAN(fVar20) << 0x1c,
                  (byte)(uVar6 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar20 = fVar20 - 6.0;
            }
          }
          else {
            do {
              fVar20 = fVar20 + 6.0;
              if (0.0 <= fVar20) break;
              fVar20 = fVar20 + 6.0;
            } while (fVar20 < 0.0);
          }
          dVar16 = (double)VectorSignedToFloat((int)fVar20,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          uVar6 = (int)fVar20 - (uint)((double)fVar20 < dVar16);
          if (uVar6 < 6) {
            fVar22 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
            iVar14 = *(int *)(&DAT_0040eea0 + uVar6 * 0xc);
            fVar21 = 1.0 - (fVar20 - fVar22);
            iVar15 = *(int *)(&DAT_0040eea4 + uVar6 * 0xc);
            iVar7 = *(int *)(&DAT_0040eea8 + uVar6 * 0xc);
            fVar20 = fVar20 - fVar22;
          }
          else {
            iVar7 = 0;
            iVar15 = 3;
            iVar14 = 1;
            fVar21 = 1.0;
            fVar20 = 0.0;
          }
          local_c38[2] = (1.0 - fVar23 * fVar20) * local_c38[0];
          local_c38[1] = (1.0 - fVar23) * local_c38[0];
          local_c38[3] = (1.0 - fVar23 * fVar21) * local_c38[0];
          local_c38[0] = local_c38[iVar14];
          fVar20 = local_c38[iVar15];
          fVar21 = local_c38[iVar7];
        }
        iVar4 = iVar4 + 3;
        pfVar11[uVar5] = local_c38[0];
        puVar10 = puVar10 + 0xc;
        pfVar11[1] = fVar20;
        pfVar11[uVar5 ^ 2] = fVar21;
        if (iVar13 == 4) {
          pfVar11[3] = 1.0;
        }
        pfVar11 = pfVar11 + iVar13;
      } while (iVar4 < iVar8);
      iVar4 = 0;
      pfVar11 = local_c28;
      if (iVar3 == 4) {
        do {
          while( true ) {
            uVar5 = VectorFloatToSigned((double)(*pfVar11 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar5;
            if (0xff < uVar5) {
              if ((int)uVar5 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar19 = pfVar11[1];
            *param_3 = uVar12;
            uVar5 = VectorFloatToSigned((double)(fVar19 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar5;
            if (0xff < uVar5) {
              if ((int)uVar5 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar19 = pfVar11[2];
            param_3[1] = uVar12;
            uVar5 = VectorFloatToSigned((double)(fVar19 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            if (uVar5 < 0x100) break;
            iVar4 = iVar4 + 3;
            uVar12 = 0xff;
            if ((int)uVar5 < 1) {
              uVar12 = 0;
            }
            param_3[2] = uVar12;
            param_3[3] = 0xff;
            param_3 = param_3 + 4;
            pfVar11 = pfVar11 + 3;
            if (iVar8 <= iVar4) goto LAB_00313478;
          }
          iVar4 = iVar4 + 3;
          param_3[2] = (char)uVar5;
          param_3[3] = 0xff;
          param_3 = param_3 + 4;
          pfVar11 = pfVar11 + 3;
        } while (iVar4 < iVar8);
      }
      else {
        do {
          while( true ) {
            uVar5 = VectorFloatToSigned((double)(*pfVar11 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar5;
            if (0xff < uVar5) {
              if ((int)uVar5 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar19 = pfVar11[1];
            *param_3 = uVar12;
            uVar5 = VectorFloatToSigned((double)(fVar19 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar5;
            if (0xff < uVar5) {
              if ((int)uVar5 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar19 = pfVar11[2];
            param_3[1] = uVar12;
            uVar5 = VectorFloatToSigned((double)(fVar19 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            if (0xff < uVar5) break;
            iVar4 = iVar4 + 3;
            param_3[2] = (char)uVar5;
            pfVar11 = pfVar11 + 3;
            param_3 = param_3 + iVar3;
            if (iVar8 <= iVar4) goto LAB_00313478;
          }
          iVar4 = iVar4 + 3;
          uVar12 = 0xff;
          if ((int)uVar5 < 1) {
            uVar12 = 0;
          }
          param_3[2] = uVar12;
          pfVar11 = pfVar11 + 3;
          param_3 = param_3 + iVar3;
        } while (iVar4 < iVar8);
      }
LAB_00313478:
      local_c54 = local_c54 + -0x100;
      local_c58 = local_c58 + 0x300;
    } while (local_c58 != param_2 + ((param_4 - 1U >> 8) + 1) * 0x300);
  }
  return;
}

