// rea decompile_all
// name: FUN_00313de0
// address: 0x313de0
// body: available
// range: 0x313de0-0x314163 inclusive
// range: 0x31419c-0x31437b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00313de0(int *param_1,byte *param_2,undefined1 *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  float *pfVar11;
  undefined1 uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  byte *local_c88;
  int local_c84;
  float local_c60 [8];
  undefined1 auStack_c40 [96];
  undefined1 auStack_be0 [2948];
  
  iVar4 = *param_1;
  if (0 < param_4) {
    local_c88 = param_2;
    local_c84 = param_4;
    do {
      iVar8 = local_c84;
      if (0xff < local_c84) {
        iVar8 = 0x100;
      }
      iVar8 = iVar8 * 3;
      if (iVar8 < 7) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        puVar10 = auStack_be0;
        pbVar9 = local_c88;
        do {
          fVar15 = (float)VectorSignedToFloat((uint)*pbVar9,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat((uint)pbVar9[3],(byte)(in_fpscr >> 0x16) & 3);
          iVar13 = iVar5 + 9;
          iVar5 = iVar5 + 6;
          uVar18 = VectorSignedToFloat(pbVar9[2] - 0x80,(byte)(in_fpscr >> 0x16) & 3);
          uVar20 = VectorSignedToFloat(pbVar9[4] - 0x80,(byte)(in_fpscr >> 0x16) & 3);
          uVar17 = VectorSignedToFloat(pbVar9[1] - 0x80,(byte)(in_fpscr >> 0x16) & 3);
          uVar25 = VectorSignedToFloat(pbVar9[5] - 0x80,(byte)(in_fpscr >> 0x16) & 3);
          HintPreloadData(puVar10);
          *(float *)(puVar10 + -0x80) = fVar15 * 0.39215687;
          *(float *)(puVar10 + -0x74) = fVar16 * 0.39215687;
          *(undefined4 *)(puVar10 + -0x7c) = uVar17;
          *(undefined4 *)(puVar10 + -0x78) = uVar18;
          *(undefined4 *)(puVar10 + -0x70) = uVar20;
          *(undefined4 *)(puVar10 + -0x6c) = uVar25;
          puVar10 = puVar10 + 0x18;
          pbVar9 = pbVar9 + 6;
        } while (iVar13 < iVar8 + -3);
      }
      pbVar9 = local_c88 + iVar5;
      pfVar11 = local_c60 + iVar5;
      do {
        iVar5 = iVar5 + 3;
        fVar26 = (float)VectorSignedToFloat((uint)*pbVar9,(byte)(in_fpscr >> 0x16) & 3);
        fVar15 = (float)VectorSignedToFloat(pbVar9[1] - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat(pbVar9[2] - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        pfVar11[1] = fVar15;
        *pfVar11 = fVar26 * 0.39215687;
        pfVar11[2] = fVar16;
        pbVar9 = pbVar9 + 3;
        pfVar11 = pfVar11 + 3;
      } while (iVar5 < iVar8);
      iVar5 = param_1[1];
      puVar14 = (undefined4 *)0x0;
      if ((char)param_1[0xb] != '\0') {
        puVar14 = &DAT_004f1260;
      }
      fVar32 = (float)param_1[2];
      fVar31 = (float)param_1[3];
      iVar13 = 0;
      fVar30 = (float)param_1[4];
      fVar29 = (float)param_1[5];
      fVar28 = (float)param_1[6];
      fVar27 = (float)param_1[7];
      fVar26 = (float)param_1[8];
      fVar15 = (float)param_1[9];
      fVar16 = (float)param_1[10];
      fVar33 = 1023.0;
      puVar10 = auStack_c40;
      pfVar11 = local_c60;
      do {
        fVar21 = *(float *)(puVar10 + -0x20);
        HintPreloadData(puVar10);
        bVar1 = 7.999625 <= fVar21;
        uVar24 = in_fpscr & 0xfffffff;
        if (bVar1) {
          fVar21 = fVar21 + 16.0;
        }
        else {
          fVar21 = fVar21 / 903.3;
        }
        fVar35 = *(float *)(puVar10 + -0x1c) / 500.0;
        if (bVar1) {
          fVar22 = fVar21 / 116.0;
        }
        else {
          fVar22 = 0.13793103;
        }
        if (bVar1) {
          fVar21 = fVar22 * fVar22 * fVar22;
        }
        else {
          fVar22 = fVar22 + fVar21 * 7.787;
        }
        fVar34 = fVar35 + fVar22;
        fVar22 = fVar22 - *(float *)(puVar10 + -0x18) / 200.0;
        bVar1 = fVar34 < 0.20689271;
        if (bVar1) {
          fVar34 = fVar34 - 0.13793103;
        }
        else {
          fVar35 = fVar34 * fVar34;
        }
        bVar2 = 0.20689271 <= fVar22;
        if (bVar1) {
          fVar34 = fVar34 / 7.787;
        }
        else {
          fVar34 = fVar35 * fVar34;
        }
        if (!bVar2) {
          fVar22 = fVar22 - 0.13793103;
        }
        if (bVar2) {
          fVar22 = fVar22 * fVar22 * fVar22;
        }
        else {
          fVar22 = fVar22 / 7.787;
        }
        fVar35 = fVar31 * fVar21 + fVar34 * fVar32 + fVar22 * fVar30;
        if (fVar35 < 0.0) {
          fVar35 = 0.0;
        }
        else {
          uVar24 = uVar24 | (uint)(fVar35 < 1.0) << 0x1f | (uint)(fVar35 == 1.0) << 0x1e;
          bVar3 = (byte)(uVar24 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == NAN(fVar35)) {
            fVar35 = 1.0;
          }
        }
        fVar19 = fVar28 * fVar21 + fVar34 * fVar29 + fVar22 * fVar27;
        uVar24 = uVar24 & 0xfffffff;
        if (fVar19 < 0.0) {
          fVar19 = 0.0;
        }
        else {
          uVar24 = uVar24 | (uint)(fVar19 < 1.0) << 0x1f | (uint)(fVar19 == 1.0) << 0x1e;
          bVar3 = (byte)(uVar24 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == NAN(fVar19)) {
            fVar19 = 1.0;
          }
        }
        fVar21 = fVar15 * fVar21 + fVar34 * fVar26 + fVar22 * fVar16;
        in_fpscr = uVar24 & 0xfffffff;
        if (fVar21 < 0.0) {
          fVar21 = 0.0;
        }
        else {
          uVar24 = in_fpscr | (uint)(fVar21 < 1.0) << 0x1f | (uint)(fVar21 == 1.0) << 0x1e;
          in_fpscr = uVar24 | (uint)NAN(fVar21) << 0x1c;
          bVar3 = (byte)(uVar24 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar21 = 1.0;
          }
        }
        if (puVar14 != (undefined4 *)0x0) {
          iVar23 = (int)(fVar35 * 1024.0);
          if (iVar23 < 0) {
            iVar23 = 0;
LAB_003140b0:
            iVar6 = iVar23 << 4;
            fVar22 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar23 < 0x400) goto LAB_003140b0;
            iVar6 = 0x3ff0;
            fVar22 = fVar33;
          }
          pfVar7 = (float *)(iVar6 + (int)puVar14);
          fVar22 = fVar35 * 1024.0 - fVar22;
          iVar23 = (int)(fVar19 * 1024.0);
          fVar35 = *pfVar7 + (pfVar7[1] + (pfVar7[2] + fVar22 * pfVar7[3]) * fVar22) * fVar22;
          if (iVar23 < 0) {
            iVar23 = 0;
LAB_0031410a:
            iVar6 = iVar23 << 4;
            fVar22 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar23 < 0x400) goto LAB_0031410a;
            iVar6 = 0x3ff0;
            fVar22 = fVar33;
          }
          pfVar7 = (float *)(iVar6 + (int)puVar14);
          fVar22 = fVar19 * 1024.0 - fVar22;
          iVar23 = (int)(fVar21 * 1024.0);
          fVar19 = *pfVar7 + (pfVar7[1] + (pfVar7[2] + fVar22 * pfVar7[3]) * fVar22) * fVar22;
          if (iVar23 < 0) {
            iVar23 = 0;
LAB_0031419c:
            iVar6 = iVar23 << 4;
            fVar22 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar23 < 0x400) goto LAB_0031419c;
            iVar6 = 0x3ff0;
            fVar22 = fVar33;
          }
          pfVar7 = (float *)(iVar6 + (int)puVar14);
          fVar22 = fVar21 * 1024.0 - fVar22;
          fVar21 = *pfVar7 + (pfVar7[1] + (pfVar7[2] + fVar22 * pfVar7[3]) * fVar22) * fVar22;
        }
        iVar13 = iVar13 + 3;
        if (iVar5 == 4) {
          pfVar11[3] = 1.0;
        }
        *pfVar11 = fVar35;
        puVar10 = puVar10 + 0xc;
        pfVar11[1] = fVar19;
        pfVar11[2] = fVar21;
        pfVar11 = pfVar11 + iVar5;
      } while (iVar13 < iVar8);
      iVar5 = 0;
      pfVar11 = local_c60;
      if (iVar4 == 4) {
        do {
          while( true ) {
            uVar24 = VectorFloatToSigned((double)(*pfVar11 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar24;
            if (0xff < uVar24) {
              if ((int)uVar24 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar15 = pfVar11[1];
            *param_3 = uVar12;
            uVar24 = VectorFloatToSigned((double)(fVar15 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar24;
            if (0xff < uVar24) {
              if ((int)uVar24 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar15 = pfVar11[2];
            param_3[1] = uVar12;
            uVar24 = VectorFloatToSigned((double)(fVar15 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            if (uVar24 < 0x100) break;
            iVar5 = iVar5 + 3;
            uVar12 = 0xff;
            if ((int)uVar24 < 1) {
              uVar12 = 0;
            }
            param_3[2] = uVar12;
            param_3[3] = 0xff;
            param_3 = param_3 + 4;
            pfVar11 = pfVar11 + 3;
            if (iVar8 <= iVar5) goto LAB_0031426a;
          }
          iVar5 = iVar5 + 3;
          param_3[2] = (char)uVar24;
          param_3[3] = 0xff;
          param_3 = param_3 + 4;
          pfVar11 = pfVar11 + 3;
        } while (iVar5 < iVar8);
      }
      else {
        do {
          while( true ) {
            uVar24 = VectorFloatToSigned((double)(*pfVar11 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar24;
            if (0xff < uVar24) {
              if ((int)uVar24 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar15 = pfVar11[1];
            *param_3 = uVar12;
            uVar24 = VectorFloatToSigned((double)(fVar15 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = (undefined1)uVar24;
            if (0xff < uVar24) {
              if ((int)uVar24 < 1) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0xff;
              }
            }
            fVar15 = pfVar11[2];
            param_3[1] = uVar12;
            uVar24 = VectorFloatToSigned((double)(fVar15 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            if (0xff < uVar24) break;
            iVar5 = iVar5 + 3;
            param_3[2] = (char)uVar24;
            pfVar11 = pfVar11 + 3;
            param_3 = param_3 + iVar4;
            if (iVar8 <= iVar5) goto LAB_0031426a;
          }
          iVar5 = iVar5 + 3;
          uVar12 = 0xff;
          if ((int)uVar24 < 1) {
            uVar12 = 0;
          }
          param_3[2] = uVar12;
          pfVar11 = pfVar11 + 3;
          param_3 = param_3 + iVar4;
        } while (iVar5 < iVar8);
      }
LAB_0031426a:
      local_c84 = local_c84 + -0x100;
      local_c88 = local_c88 + 0x300;
    } while (local_c88 != param_2 + ((param_4 - 1U >> 8) + 1) * 0x300);
  }
  return;
}

