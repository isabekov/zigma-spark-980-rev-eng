// rea decompile_all
// name: FUN_0031492c
// address: 0x31492c
// body: available
// range: 0x31492c-0x314cef inclusive
// range: 0x314d1c-0x314e69 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031492c(int *param_1,byte *param_2,undefined1 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  float *pfVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  byte *local_c90;
  int local_c8c;
  float local_c68 [8];
  undefined1 auStack_c48 [84];
  undefined1 auStack_bf4 [2960];
  
  iVar2 = *param_1;
  if (0 < param_4) {
    local_c90 = param_2;
    local_c8c = param_4;
    do {
      iVar6 = local_c8c;
      if (0xff < local_c8c) {
        iVar6 = 0x100;
      }
      iVar6 = iVar6 * 3;
      if (iVar6 < 7) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0;
        puVar7 = auStack_bf4;
        pbVar3 = local_c90;
        do {
          HintPreloadData(puVar7);
          iVar11 = iVar9 + 9;
          iVar9 = iVar9 + 6;
          fVar14 = (float)VectorSignedToFloat((uint)pbVar3[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat((uint)pbVar3[2],(byte)(in_fpscr >> 0x16) & 3);
          fVar17 = (float)VectorSignedToFloat((uint)pbVar3[4],(byte)(in_fpscr >> 0x16) & 3);
          bVar1 = *pbVar3;
          fVar19 = (float)VectorSignedToFloat((uint)pbVar3[5],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar7 + -0x70) = fVar14 * 1.3882353 - 134.0;
          fVar14 = (float)VectorSignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
          fVar22 = (float)VectorSignedToFloat((uint)pbVar3[3],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar7 + -0x6c) = fVar16 * 1.027451 - 140.0;
          *(float *)(puVar7 + -0x74) = fVar14 * 0.39215687;
          *(float *)(puVar7 + -100) = fVar17 * 1.3882353 - 134.0;
          *(float *)(puVar7 + -0x68) = fVar22 * 0.39215687;
          *(float *)(puVar7 + -0x60) = fVar19 * 1.027451 - 140.0;
          puVar7 = puVar7 + 0x18;
          pbVar3 = pbVar3 + 6;
        } while (iVar11 < iVar6 + -3);
      }
      pbVar3 = local_c90 + iVar9;
      pfVar8 = local_c68 + iVar9;
      do {
        iVar9 = iVar9 + 3;
        fVar14 = (float)VectorSignedToFloat((uint)pbVar3[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat((uint)pbVar3[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (float)VectorSignedToFloat((uint)*pbVar3,(byte)(in_fpscr >> 0x16) & 3);
        pfVar8[1] = fVar14 * 1.3882353 - 134.0;
        *pfVar8 = fVar17 * 0.39215687;
        pfVar8[2] = fVar16 * 1.027451 - 140.0;
        pbVar3 = pbVar3 + 3;
        pfVar8 = pfVar8 + 3;
      } while (iVar9 < iVar6);
      iVar9 = param_1[1];
      puVar12 = (undefined4 *)0x0;
      if ((char)param_1[0xd] != '\0') {
        puVar12 = &DAT_004f1260;
      }
      fVar30 = (float)param_1[2];
      fVar29 = (float)param_1[3];
      iVar11 = 0;
      fVar28 = (float)param_1[4];
      fVar27 = (float)param_1[5];
      fVar26 = (float)param_1[6];
      fVar25 = (float)param_1[7];
      fVar22 = (float)param_1[8];
      fVar19 = (float)param_1[9];
      fVar17 = (float)param_1[10];
      fVar16 = (float)param_1[0xb];
      fVar14 = (float)param_1[0xc];
      puVar7 = auStack_c48;
      pfVar8 = local_c68;
      do {
        fVar21 = 0.07692308 / *(float *)(puVar7 + -0x20);
        fVar23 = (*(float *)(puVar7 + -0x20) + 16.0) * 0.00862069;
        HintPreloadData(puVar7);
        fVar23 = fVar23 * fVar23 * fVar23;
        fVar13 = fVar14 + fVar21 * *(float *)(puVar7 + -0x18);
        fVar15 = fVar16 + fVar21 * *(float *)(puVar7 + -0x1c);
        fVar21 = 1.0 / fVar13;
        fVar20 = fVar15 * 2.25 * fVar23 * fVar21;
        fVar21 = ((12.0 - fVar15 * 3.0) - fVar13 * 20.0) * fVar23 * 0.25 * fVar21;
        fVar13 = fVar29 * fVar23 + fVar30 * fVar20 + fVar28 * fVar21;
        fVar15 = fVar26 * fVar23 + fVar27 * fVar20 + fVar25 * fVar21;
        fVar21 = fVar19 * fVar23 + fVar22 * fVar20 + fVar17 * fVar21;
        if (puVar12 != (undefined4 *)0x0) {
          iVar24 = (int)(fVar13 * 1024.0);
          if (iVar24 < 0) {
            iVar24 = 0;
LAB_00314afe:
            iVar5 = iVar24 << 4;
            fVar20 = (float)VectorSignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar24 < 0x400) goto LAB_00314afe;
            iVar5 = 0x3ff0;
            fVar20 = 1023.0;
          }
          pfVar4 = (float *)(iVar5 + (int)puVar12);
          fVar20 = fVar13 * 1024.0 - fVar20;
          iVar24 = (int)(fVar15 * 1024.0);
          fVar13 = *pfVar4 + (pfVar4[1] + (pfVar4[2] + fVar20 * pfVar4[3]) * fVar20) * fVar20;
          if (iVar24 < 0) {
            iVar24 = 0;
LAB_00314b58:
            iVar5 = iVar24 << 4;
            fVar20 = (float)VectorSignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar24 < 0x400) goto LAB_00314b58;
            iVar5 = 0x3ff0;
            fVar20 = 1023.0;
          }
          pfVar4 = (float *)(iVar5 + (int)puVar12);
          fVar20 = fVar15 * 1024.0 - fVar20;
          iVar24 = (int)(fVar21 * 1024.0);
          fVar15 = *pfVar4 + (pfVar4[1] + (pfVar4[2] + fVar20 * pfVar4[3]) * fVar20) * fVar20;
          if (iVar24 < 0) {
            iVar24 = 0;
LAB_00314bb0:
            iVar5 = iVar24 << 4;
            fVar20 = (float)VectorSignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar24 < 0x400) goto LAB_00314bb0;
            iVar5 = 0x3ff0;
            fVar20 = 1023.0;
          }
          pfVar4 = (float *)(iVar5 + (int)puVar12);
          fVar20 = fVar21 * 1024.0 - fVar20;
          fVar21 = *pfVar4 + (pfVar4[1] + (pfVar4[2] + fVar20 * pfVar4[3]) * fVar20) * fVar20;
        }
        iVar11 = iVar11 + 3;
        if (iVar9 == 4) {
          pfVar8[3] = 1.0;
        }
        *pfVar8 = fVar13;
        puVar7 = puVar7 + 0xc;
        pfVar8[1] = fVar15;
        pfVar8[2] = fVar21;
        pfVar8 = pfVar8 + iVar9;
      } while (iVar11 < iVar6);
      iVar9 = 0;
      pfVar8 = local_c68;
      if (iVar2 == 4) {
        do {
          while( true ) {
            uVar18 = VectorFloatToSigned((double)(*pfVar8 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = (undefined1)uVar18;
            if (0xff < uVar18) {
              if ((int)uVar18 < 1) {
                uVar10 = 0;
              }
              else {
                uVar10 = 0xff;
              }
            }
            fVar14 = pfVar8[1];
            *param_3 = uVar10;
            uVar18 = VectorFloatToSigned((double)(fVar14 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = (undefined1)uVar18;
            if (0xff < uVar18) {
              if ((int)uVar18 < 1) {
                uVar10 = 0;
              }
              else {
                uVar10 = 0xff;
              }
            }
            fVar14 = pfVar8[2];
            param_3[1] = uVar10;
            uVar18 = VectorFloatToSigned((double)(fVar14 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            if (uVar18 < 0x100) break;
            iVar9 = iVar9 + 3;
            uVar10 = 0xff;
            if ((int)uVar18 < 1) {
              uVar10 = 0;
            }
            param_3[2] = uVar10;
            param_3[3] = 0xff;
            param_3 = param_3 + 4;
            pfVar8 = pfVar8 + 3;
            if (iVar6 <= iVar9) goto LAB_00314d94;
          }
          iVar9 = iVar9 + 3;
          param_3[2] = (char)uVar18;
          param_3[3] = 0xff;
          param_3 = param_3 + 4;
          pfVar8 = pfVar8 + 3;
        } while (iVar9 < iVar6);
      }
      else {
        do {
          while( true ) {
            uVar18 = VectorFloatToSigned((double)(*pfVar8 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = (undefined1)uVar18;
            if (0xff < uVar18) {
              if ((int)uVar18 < 1) {
                uVar10 = 0;
              }
              else {
                uVar10 = 0xff;
              }
            }
            fVar14 = pfVar8[1];
            *param_3 = uVar10;
            uVar18 = VectorFloatToSigned((double)(fVar14 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = (undefined1)uVar18;
            if (0xff < uVar18) {
              if ((int)uVar18 < 1) {
                uVar10 = 0;
              }
              else {
                uVar10 = 0xff;
              }
            }
            fVar14 = pfVar8[2];
            param_3[1] = uVar10;
            uVar18 = VectorFloatToSigned((double)(fVar14 * 255.0),(byte)(in_fpscr >> 0x16) & 3);
            if (0xff < uVar18) break;
            iVar9 = iVar9 + 3;
            param_3[2] = (char)uVar18;
            pfVar8 = pfVar8 + 3;
            param_3 = param_3 + iVar2;
            if (iVar6 <= iVar9) goto LAB_00314d94;
          }
          iVar9 = iVar9 + 3;
          uVar10 = 0xff;
          if ((int)uVar18 < 1) {
            uVar10 = 0;
          }
          param_3[2] = uVar10;
          pfVar8 = pfVar8 + 3;
          param_3 = param_3 + iVar2;
        } while (iVar9 < iVar6);
      }
LAB_00314d94:
      local_c8c = local_c8c + -0x100;
      local_c90 = local_c90 + 0x300;
    } while (local_c90 != param_2 + ((param_4 - 1U >> 8) + 1) * 0x300);
  }
  return;
}

