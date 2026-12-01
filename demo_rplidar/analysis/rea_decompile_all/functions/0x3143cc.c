// rea decompile_all
// name: FUN_003143cc
// address: 0x3143cc
// body: available
// range: 0x3143cc-0x314589 inclusive
// range: 0x3145c8-0x3148db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003143cc(int *param_1,byte *param_2,undefined1 *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 uVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  float fVar24;
  uint uVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int local_c94;
  undefined1 *local_c90;
  float local_c60 [8];
  undefined1 auStack_c40 [48];
  undefined1 auStack_c10 [2996];
  
  iVar5 = *param_1;
  if (0 < param_4) {
    fVar20 = 1023.0;
    local_c94 = param_4;
    local_c90 = param_3;
    do {
      iVar9 = local_c94;
      if (0xff < local_c94) {
        iVar9 = 0x100;
      }
      iVar9 = iVar9 * 3;
      if (iVar9 < 7) {
        iVar6 = 0;
      }
      else {
        pbVar12 = param_2 + iVar5;
        iVar6 = 0;
        pfVar10 = local_c60;
        do {
          pbVar1 = param_2 + 1;
          bVar3 = *param_2;
          HintPreloadData(pfVar10 + 0x26);
          pbVar2 = param_2 + 2;
          param_2 = param_2 + iVar5 * 2;
          fVar18 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
          iVar14 = iVar6 + 9;
          fVar17 = (float)VectorSignedToFloat((uint)bVar3,(byte)(in_fpscr >> 0x16) & 3);
          iVar6 = iVar6 + 6;
          fVar19 = (float)VectorSignedToFloat((uint)*pbVar2,(byte)(in_fpscr >> 0x16) & 3);
          bVar3 = pbVar12[1];
          fVar21 = (float)VectorSignedToFloat((uint)*pbVar12,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar10 = fVar17 * 0.003921569;
          bVar4 = pbVar12[2];
          pbVar12 = pbVar12 + iVar5 * 2;
          fVar17 = (float)VectorSignedToFloat((uint)bVar3,(byte)(in_fpscr >> 0x16) & 3);
          pfVar10[1] = fVar18 * 0.003921569;
          fVar18 = (float)VectorSignedToFloat((uint)bVar4,(byte)(in_fpscr >> 0x16) & 3);
          pfVar10[2] = fVar19 * 0.003921569;
          pfVar10[3] = fVar21 * 0.003921569;
          pfVar10[4] = fVar17 * 0.003921569;
          pfVar10[5] = fVar18 * 0.003921569;
          pfVar10 = pfVar10 + 6;
        } while (iVar14 < iVar9 + -3);
      }
      pfVar10 = local_c60 + iVar6;
      do {
        iVar6 = iVar6 + 3;
        pbVar12 = param_2 + 1;
        fVar17 = (float)VectorSignedToFloat((uint)*param_2,(byte)(in_fpscr >> 0x16) & 3);
        pbVar1 = param_2 + 2;
        param_2 = param_2 + iVar5;
        fVar18 = (float)VectorSignedToFloat((uint)*pbVar12,(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar10 = fVar17 * 0.003921569;
        pfVar10[1] = fVar18 * 0.003921569;
        pfVar10[2] = fVar19 * 0.003921569;
        pfVar10 = pfVar10 + 3;
      } while (iVar6 < iVar9);
      iVar6 = param_1[1];
      puVar15 = (undefined4 *)0x0;
      if ((char)param_1[0xd] != '\0') {
        puVar15 = &DAT_004ed060;
      }
      iVar14 = 0;
      fVar19 = (float)param_1[0xb];
      fVar21 = (float)param_1[0xc];
      fVar33 = (float)param_1[3];
      fVar32 = (float)param_1[4];
      fVar31 = (float)param_1[5];
      fVar30 = (float)param_1[6];
      fVar29 = (float)param_1[7];
      fVar28 = (float)param_1[8];
      fVar17 = (float)param_1[9];
      fVar18 = (float)param_1[10];
      fVar34 = (float)param_1[2];
      puVar11 = auStack_c40;
      pfVar10 = local_c60;
      do {
        fVar36 = *pfVar10;
        fVar27 = pfVar10[1];
        fVar35 = pfVar10[2];
        if (puVar15 != (undefined4 *)0x0) {
          iVar23 = (int)(fVar36 * 1024.0);
          if (iVar23 < 0) {
            iVar23 = 0;
LAB_003146a6:
            iVar7 = iVar23 << 4;
            fVar24 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar23 < 0x400) goto LAB_003146a6;
            iVar7 = 0x3ff0;
            fVar24 = fVar20;
          }
          pfVar8 = (float *)(iVar7 + (int)puVar15);
          fVar24 = fVar36 * 1024.0 - fVar24;
          iVar23 = (int)(fVar27 * 1024.0);
          fVar36 = *pfVar8 + (pfVar8[1] + (pfVar8[2] + fVar24 * pfVar8[3]) * fVar24) * fVar24;
          if (iVar23 < 0) {
            iVar23 = 0;
LAB_003146fa:
            iVar7 = iVar23 << 4;
            fVar24 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar23 < 0x400) goto LAB_003146fa;
            iVar7 = 0x3ff0;
            fVar24 = fVar20;
          }
          pfVar8 = (float *)(iVar7 + (int)puVar15);
          fVar24 = fVar27 * 1024.0 - fVar24;
          iVar23 = (int)(fVar35 * 1024.0);
          fVar27 = *pfVar8 + (pfVar8[1] +
                             ((float)*(undefined8 *)(pfVar8 + 2) +
                             fVar24 * (float)((ulonglong)*(undefined8 *)(pfVar8 + 2) >> 0x20)) *
                             fVar24) * fVar24;
          if (iVar23 < 0) {
            iVar23 = 0;
LAB_00314750:
            iVar7 = iVar23 << 4;
            fVar24 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            if (iVar23 < 0x400) goto LAB_00314750;
            iVar7 = 0x3ff0;
            fVar24 = fVar20;
          }
          pfVar8 = (float *)(iVar7 + (int)puVar15);
          fVar24 = fVar35 * 1024.0 - fVar24;
          fVar35 = *pfVar8 + (pfVar8[1] + (pfVar8[2] + fVar24 * pfVar8[3]) * fVar24) * fVar24;
        }
        fVar24 = fVar30 * fVar27 + fVar31 * fVar36 + fVar29 * fVar35;
        fVar37 = fVar33 * fVar27 + fVar34 * fVar36 + fVar32 * fVar35;
        iVar23 = (int)(fVar24 * 682.6667);
        if (iVar23 < 0) {
          iVar23 = 0;
LAB_003145c8:
          iVar7 = iVar23 << 4;
          fVar22 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
        }
        else {
          if (iVar23 < 0x400) goto LAB_003145c8;
          iVar7 = 0x3ff0;
          fVar22 = fVar20;
        }
        fVar22 = fVar24 * 682.6667 - fVar22;
        iVar14 = iVar14 + 3;
        pfVar10 = pfVar10 + iVar6;
        HintPreloadData(puVar11);
        fVar27 = fVar37 + fVar24 * 15.0 +
                 (fVar17 * fVar27 + fVar28 * fVar36 + fVar18 * fVar35) * 3.0;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar27 < 1.1920929e-07) {
          fVar27 = 4.362076e+08;
        }
        else {
          fVar27 = 52.0 / fVar27;
        }
        fVar35 = (*(float *)((int)&DAT_004e7860 + iVar7) +
                 (*(float *)((int)&DAT_004e7864 + iVar7) +
                 (*(float *)((int)&DAT_004e7868 + iVar7) +
                 fVar22 * *(float *)((int)&DAT_004e786c + iVar7)) * fVar22) * fVar22) * 116.0 - 16.0
        ;
        *(float *)(puVar11 + -0x20) = fVar35;
        *(float *)(puVar11 + -0x1c) = (fVar37 * fVar27 - fVar19 * 13.0) * fVar35;
        *(float *)(puVar11 + -0x18) = (fVar24 * 2.25 * fVar27 - fVar21 * 13.0) * fVar35;
        puVar11 = puVar11 + 0xc;
      } while (iVar14 < iVar9);
      iVar6 = 0;
      puVar11 = auStack_c10;
      puVar13 = local_c90;
      do {
        uVar25 = VectorFloatToSigned((double)(*(float *)(puVar11 + -0x50) * 2.55),
                                     (byte)(in_fpscr >> 0x16) & 3);
        uVar16 = (undefined1)uVar25;
        if (0xff < uVar25) {
          if ((int)uVar25 < 1) {
            uVar16 = 0;
          }
          else {
            uVar16 = 0xff;
          }
        }
        fVar17 = *(float *)(puVar11 + -0x4c);
        *puVar13 = uVar16;
        uVar25 = VectorFloatToSigned((double)(fVar17 * 0.720339 + 96.52542),
                                     (byte)(in_fpscr >> 0x16) & 3);
        uVar16 = (undefined1)uVar25;
        if (0xff < uVar25) {
          if ((int)uVar25 < 1) {
            uVar16 = 0;
          }
          else {
            uVar16 = 0xff;
          }
        }
        fVar17 = *(float *)(puVar11 + -0x48);
        puVar13[1] = uVar16;
        HintPreloadData(puVar11);
        uVar26 = VectorFloatToSigned((double)(fVar17 * 0.97328246 + 136.25954),
                                     (byte)(in_fpscr >> 0x16) & 3);
        uVar25 = uVar26;
        if ((0xff < uVar26) && (uVar25 = 0xffffffff, (int)uVar26 < 1)) {
          uVar25 = 0;
        }
        iVar6 = iVar6 + 3;
        puVar13[2] = (char)uVar25;
        puVar11 = puVar11 + 0xc;
        puVar13 = puVar13 + 3;
      } while (iVar6 < iVar9);
      local_c94 = local_c94 + -0x100;
      local_c90 = local_c90 + 0x300;
    } while (local_c90 != param_3 + ((param_4 - 1U >> 8) + 1) * 0x300);
  }
  return;
}

