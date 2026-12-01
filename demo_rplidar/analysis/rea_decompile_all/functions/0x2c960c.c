// rea decompile_all
// name: FUN_002c960c
// address: 0x2c960c
// body: available
// range: 0x2c960c-0x2c96a9 inclusive
// range: 0x2c96b0-0x2c9d57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c960c(int param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined4 uVar32;
  uint uVar33;
  bool bVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int local_80;
  float *local_78;
  int local_74;
  int local_70;
  int local_64;
  int local_60;
  int local_5c;
  float *local_54;
  uint local_50;
  float *local_4c;
  int local_48;
  
  param_2 = param_2 >> 2;
  param_5 = param_5 >> 2;
  if (param_3 < 1) {
    local_48 = 1;
LAB_002c9b46:
    if (((param_4 != 0) && (-1 < param_3 + -1)) && (0 < param_6)) {
      iVar10 = param_5 * 4;
      local_60 = param_2 * (param_3 + -1);
      iVar31 = iVar10 * (param_3 + 4);
      iVar9 = param_5 * -4 * param_3;
      local_70 = param_1 + (param_3 + 0xf + local_60) * 4;
      iVar30 = param_3 * iVar10 + iVar10;
      iVar11 = param_3 + -7;
      local_64 = param_3;
      do {
        iVar19 = iVar30 + param_5 * -8;
        iVar29 = iVar19 + param_5 * 0xc;
        iVar8 = iVar29 + iVar10;
        iVar25 = local_64 + 1;
        local_78 = (float *)(param_4 + iVar19);
        iVar16 = param_5 * 0x10 + iVar8;
        bVar35 = SBORROW4(param_3,-0x7ffffff9);
        iVar19 = param_3 + 0x7ffffff9;
        bVar34 = param_3 == -0x7ffffff9;
        if (-0x7ffffffa < param_3) {
          bVar35 = SBORROW4(iVar11,iVar25);
          iVar19 = iVar11 - iVar25;
          bVar34 = iVar11 == iVar25;
        }
        local_74 = 0;
        do {
          fVar40 = *local_78;
          if (local_64 < param_3) {
            iVar25 = local_64;
            if (!bVar34 && iVar19 < 0 == bVar35) {
              pfVar14 = local_78 + param_5;
              iVar18 = local_70;
              do {
                pfVar13 = (float *)(iVar18 + -0x3c);
                fVar36 = *pfVar14;
                pfVar20 = (float *)((int)pfVar14 + iVar9 + iVar30);
                pfVar17 = (float *)(iVar18 + -0x38);
                pfVar21 = (float *)((int)pfVar14 + iVar9 + iVar29);
                pfVar26 = (float *)((int)pfVar14 + iVar9 + iVar8);
                pfVar1 = (float *)(iVar18 + -0x34);
                pfVar22 = (float *)((int)pfVar14 + iVar9 + iVar31);
                pfVar2 = (float *)(iVar18 + -0x30);
                pfVar27 = (float *)((int)pfVar14 + iVar9 + iVar31 + iVar10);
                pfVar3 = (float *)(iVar18 + -0x2c);
                pfVar23 = (float *)((int)pfVar14 + iVar9 + iVar31 + iVar10 + iVar10);
                pfVar28 = (float *)((int)pfVar14 + iVar9 + iVar16);
                pfVar4 = (float *)(iVar18 + -0x28);
                pfVar14 = pfVar14 + param_5 * 8;
                pfVar5 = (float *)(iVar18 + -0x24);
                iVar24 = iVar25 + 9;
                iVar25 = iVar25 + 8;
                pfVar6 = (float *)(iVar18 + -0x20);
                HintPreloadData(iVar18);
                iVar18 = iVar18 + 0x20;
                fVar40 = (((((((fVar40 - *pfVar13 * fVar36) - *pfVar20 * *pfVar17) -
                             *pfVar21 * *pfVar1) - *pfVar26 * *pfVar2) - *pfVar22 * *pfVar3) -
                          *pfVar27 * *pfVar4) - *pfVar23 * *pfVar5) - *pfVar28 * *pfVar6;
              } while (iVar24 < iVar11);
            }
            pfVar14 = (float *)(param_1 + (iVar25 + local_60) * 4);
            pfVar13 = (float *)(param_4 + (iVar25 * param_5 + local_74) * 4);
            do {
              fVar38 = *pfVar13;
              iVar25 = iVar25 + 1;
              fVar36 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              pfVar13 = pfVar13 + param_5;
              fVar40 = fVar40 - fVar36 * fVar38;
            } while (iVar25 < param_3);
          }
          local_74 = local_74 + 1;
          *local_78 = *(float *)(local_70 + -0x40) * fVar40;
          local_78 = local_78 + 1;
        } while (param_6 != local_74);
        iVar9 = iVar9 + iVar10;
        local_60 = local_60 - param_2;
        local_70 = local_70 + ~param_2 * 4;
        iVar30 = param_5 * -0x1c + iVar16;
        iVar31 = iVar31 + param_5 * -4;
        local_64 = local_64 + -1;
      } while (local_64 != 0);
      return local_48;
    }
  }
  else {
    iVar11 = (param_2 + 1) * 4;
    iVar31 = (param_6 - 9U & 0xfffffff8) + 8;
    local_78 = (float *)(param_1 + 0x40);
    local_54 = (float *)(param_1 + iVar11 + -4);
    local_48 = 1;
    local_74 = 0;
    local_60 = 0;
    local_80 = 1;
    iVar9 = 0;
    local_5c = param_4 + 0x3c;
    local_50 = param_2;
    if (param_3 < 2) goto LAB_002c9b0a;
    while( true ) {
      fVar36 = *(float *)((int)local_78 + -0x40);
      local_4c = (float *)((int)local_78 + -0x40);
      iVar30 = iVar9;
      iVar10 = local_80;
      pfVar14 = local_54;
      uVar33 = local_50;
      fVar40 = fVar36;
      while( true ) {
        fVar37 = *pfVar14;
        iVar19 = iVar10 + 1;
        pfVar14 = pfVar14 + param_2;
        fVar39 = ABS(fVar37);
        fVar38 = ABS(fVar40);
        uVar7 = iVar30 * param_2;
        if (ABS(fVar40) < fVar39) {
          iVar30 = iVar10;
          fVar38 = fVar39;
          fVar40 = fVar37;
          uVar7 = uVar33;
        }
        uVar33 = uVar33 + param_2;
        if (param_3 == iVar19) break;
        iVar10 = iVar19;
      }
      if (fVar38 < 1.1920929e-07) break;
      if (iVar30 != iVar9) {
        if (iVar9 < param_3) {
          iVar25 = iVar9;
          if (local_80 < iVar10 + -6) {
            pfVar14 = local_78;
            iVar16 = param_1 + (iVar9 + 0x10 + uVar7) * 4;
            do {
              uVar32 = *(undefined4 *)((int)pfVar14 + -0x40);
              iVar29 = iVar25 + 9;
              HintPreloadData(iVar16);
              HintPreloadData(pfVar14);
              iVar25 = iVar25 + 8;
              *(undefined4 *)((int)pfVar14 + -0x40) = *(undefined4 *)(iVar16 + -0x40);
              *(undefined4 *)(iVar16 + -0x40) = uVar32;
              uVar32 = *(undefined4 *)((int)pfVar14 + -0x3c);
              *(undefined4 *)((int)pfVar14 + -0x3c) = *(undefined4 *)(iVar16 + -0x3c);
              *(undefined4 *)(iVar16 + -0x3c) = uVar32;
              uVar32 = *(undefined4 *)((int)pfVar14 + -0x38);
              *(undefined4 *)((int)pfVar14 + -0x38) = *(undefined4 *)(iVar16 + -0x38);
              *(undefined4 *)(iVar16 + -0x38) = uVar32;
              uVar32 = *(undefined4 *)((int)pfVar14 + -0x34);
              *(undefined4 *)((int)pfVar14 + -0x34) = *(undefined4 *)(iVar16 + -0x34);
              *(undefined4 *)(iVar16 + -0x34) = uVar32;
              uVar32 = *(undefined4 *)((int)pfVar14 + -0x30);
              *(undefined4 *)((int)pfVar14 + -0x30) = *(undefined4 *)(iVar16 + -0x30);
              *(undefined4 *)(iVar16 + -0x30) = uVar32;
              uVar32 = *(undefined4 *)((int)pfVar14 + -0x2c);
              *(undefined4 *)((int)pfVar14 + -0x2c) = *(undefined4 *)(iVar16 + -0x2c);
              *(undefined4 *)(iVar16 + -0x2c) = uVar32;
              uVar32 = *(undefined4 *)((int)pfVar14 + -0x28);
              *(undefined4 *)((int)pfVar14 + -0x28) = *(undefined4 *)(iVar16 + -0x28);
              *(undefined4 *)(iVar16 + -0x28) = uVar32;
              uVar32 = *(undefined4 *)((int)pfVar14 + -0x24);
              *(undefined4 *)((int)pfVar14 + -0x24) = *(undefined4 *)(iVar16 + -0x24);
              *(undefined4 *)(iVar16 + -0x24) = uVar32;
              pfVar14 = (float *)((int)pfVar14 + 0x20);
              iVar16 = iVar16 + 0x20;
            } while (iVar29 < iVar10 + -6);
          }
          puVar12 = (undefined4 *)(param_1 + (iVar25 + local_74) * 4);
          puVar15 = (undefined4 *)(param_1 + (uVar7 + iVar25) * 4);
          do {
            uVar32 = *puVar12;
            iVar25 = iVar25 + 1;
            *puVar12 = *puVar15;
            *puVar15 = uVar32;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
          } while (iVar25 < iVar19);
        }
        if ((param_4 != 0) && (0 < param_6)) {
          if (param_6 < 9) {
            iVar10 = 0;
          }
          else {
            iVar10 = 0;
            iVar19 = local_5c + 4;
            iVar25 = param_4 + (iVar30 * param_5 + 0x10) * 4;
            do {
              uVar32 = *(undefined4 *)(iVar19 + -0x40);
              iVar10 = iVar10 + 8;
              HintPreloadData(iVar25);
              HintPreloadData(iVar19);
              *(undefined4 *)(iVar19 + -0x40) = *(undefined4 *)(iVar25 + -0x40);
              *(undefined4 *)(iVar25 + -0x40) = uVar32;
              uVar32 = *(undefined4 *)(iVar19 + -0x3c);
              *(undefined4 *)(iVar19 + -0x3c) = *(undefined4 *)(iVar25 + -0x3c);
              *(undefined4 *)(iVar25 + -0x3c) = uVar32;
              uVar32 = *(undefined4 *)(iVar19 + -0x38);
              *(undefined4 *)(iVar19 + -0x38) = *(undefined4 *)(iVar25 + -0x38);
              *(undefined4 *)(iVar25 + -0x38) = uVar32;
              uVar32 = *(undefined4 *)(iVar19 + -0x34);
              *(undefined4 *)(iVar19 + -0x34) = *(undefined4 *)(iVar25 + -0x34);
              *(undefined4 *)(iVar25 + -0x34) = uVar32;
              uVar32 = *(undefined4 *)(iVar19 + -0x30);
              *(undefined4 *)(iVar19 + -0x30) = *(undefined4 *)(iVar25 + -0x30);
              *(undefined4 *)(iVar25 + -0x30) = uVar32;
              uVar32 = *(undefined4 *)(iVar19 + -0x2c);
              *(undefined4 *)(iVar19 + -0x2c) = *(undefined4 *)(iVar25 + -0x2c);
              *(undefined4 *)(iVar25 + -0x2c) = uVar32;
              uVar32 = *(undefined4 *)(iVar19 + -0x28);
              *(undefined4 *)(iVar19 + -0x28) = *(undefined4 *)(iVar25 + -0x28);
              *(undefined4 *)(iVar25 + -0x28) = uVar32;
              uVar32 = *(undefined4 *)(iVar19 + -0x24);
              *(undefined4 *)(iVar19 + -0x24) = *(undefined4 *)(iVar25 + -0x24);
              *(undefined4 *)(iVar25 + -0x24) = uVar32;
              iVar19 = iVar19 + 0x20;
              iVar25 = iVar25 + 0x20;
            } while (iVar10 != iVar31);
          }
          puVar12 = (undefined4 *)(param_4 + (iVar10 + local_60) * 4);
          puVar15 = (undefined4 *)(param_4 + (iVar30 * param_5 + iVar10) * 4);
          do {
            uVar32 = *puVar12;
            iVar10 = iVar10 + 1;
            *puVar12 = *puVar15;
            *puVar15 = uVar32;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
          } while (iVar10 < param_6);
        }
        local_48 = -local_48;
        fVar36 = *(float *)((int)local_78 + -0x40);
      }
      while( true ) {
        fVar36 = -1.0 / fVar36;
        if (iVar9 == param_3 + -1) {
          *local_4c = -fVar36;
          goto LAB_002c9b46;
        }
        iVar16 = param_5 + local_60;
        iVar25 = local_5c + param_5 * 4;
        pfVar14 = local_54;
        iVar30 = local_80;
        iVar10 = iVar25;
        uVar33 = local_50;
        iVar19 = iVar16;
        do {
          fVar40 = fVar36 * *pfVar14;
          iVar29 = local_80;
          if (iVar9 + 2 < param_3 + -7) {
            pfVar13 = local_78;
            pfVar17 = pfVar14 + 0x10;
            do {
              iVar8 = iVar29 + 9;
              HintPreloadData(pfVar13);
              iVar29 = iVar29 + 8;
              HintPreloadData(pfVar17);
              pfVar17[-0xf] = pfVar17[-0xf] + fVar40 * *(float *)((int)pfVar13 + -0x3c);
              pfVar17[-0xe] = pfVar17[-0xe] + fVar40 * *(float *)((int)pfVar13 + -0x38);
              pfVar17[-0xd] = pfVar17[-0xd] + fVar40 * *(float *)((int)pfVar13 + -0x34);
              pfVar17[-0xc] = pfVar17[-0xc] + fVar40 * *(float *)((int)pfVar13 + -0x30);
              pfVar17[-0xb] = pfVar17[-0xb] + fVar40 * *(float *)((int)pfVar13 + -0x2c);
              pfVar17[-10] = pfVar17[-10] + fVar40 * *(float *)((int)pfVar13 + -0x28);
              pfVar17[-9] = pfVar17[-9] + fVar40 * *(float *)((int)pfVar13 + -0x24);
              pfVar17[-8] = pfVar17[-8] + fVar40 * *(float *)((int)pfVar13 + -0x20);
              pfVar13 = (float *)((int)pfVar13 + 0x20);
              pfVar17 = pfVar17 + 8;
            } while (iVar8 < param_3 + -7);
          }
          pfVar17 = (float *)(param_1 + (iVar29 + uVar33) * 4);
          pfVar13 = (float *)(param_1 + (iVar29 + local_74) * 4);
          do {
            fVar38 = *pfVar13;
            pfVar13 = pfVar13 + 1;
            iVar29 = iVar29 + 1;
            *pfVar17 = *pfVar17 + fVar40 * fVar38;
            pfVar17 = pfVar17 + 1;
          } while (iVar29 < param_3);
          if ((param_4 != 0) && (0 < param_6)) {
            if (param_6 < 9) {
              iVar29 = 0;
            }
            else {
              iVar29 = 0;
              iVar8 = local_5c;
              iVar18 = iVar10;
              do {
                iVar29 = iVar29 + 8;
                HintPreloadData(iVar8);
                HintPreloadData(iVar18);
                *(float *)(iVar18 + -0x3c) =
                     *(float *)(iVar18 + -0x3c) + fVar40 * *(float *)(iVar8 + -0x3c);
                *(float *)(iVar18 + -0x38) =
                     *(float *)(iVar18 + -0x38) + fVar40 * *(float *)(iVar8 + -0x38);
                *(float *)(iVar18 + -0x34) =
                     *(float *)(iVar18 + -0x34) + fVar40 * *(float *)(iVar8 + -0x34);
                *(float *)(iVar18 + -0x30) =
                     *(float *)(iVar18 + -0x30) + fVar40 * *(float *)(iVar8 + -0x30);
                *(float *)(iVar18 + -0x2c) =
                     *(float *)(iVar18 + -0x2c) + fVar40 * *(float *)(iVar8 + -0x2c);
                *(float *)(iVar18 + -0x28) =
                     *(float *)(iVar18 + -0x28) + fVar40 * *(float *)(iVar8 + -0x28);
                *(float *)(iVar18 + -0x24) =
                     *(float *)(iVar18 + -0x24) + fVar40 * *(float *)(iVar8 + -0x24);
                *(float *)(iVar18 + -0x20) =
                     *(float *)(iVar18 + -0x20) + fVar40 * *(float *)(iVar8 + -0x20);
                iVar8 = iVar8 + 0x20;
                iVar18 = iVar18 + 0x20;
              } while (iVar29 != iVar31);
            }
            pfVar17 = (float *)(param_4 + (iVar29 + iVar19) * 4);
            pfVar13 = (float *)(param_4 + (iVar29 + local_60) * 4);
            do {
              fVar38 = *pfVar13;
              pfVar13 = pfVar13 + 1;
              iVar29 = iVar29 + 1;
              *pfVar17 = *pfVar17 + fVar40 * fVar38;
              pfVar17 = pfVar17 + 1;
            } while (iVar29 < param_6);
          }
          iVar30 = iVar30 + 1;
          pfVar14 = pfVar14 + param_2;
          iVar19 = iVar19 + param_5;
          iVar10 = iVar10 + param_5 * 4;
          uVar33 = uVar33 + param_2;
        } while (param_3 != iVar30);
        local_54 = local_54 + param_2 + 1;
        local_50 = local_50 + param_2;
        local_78 = (float *)((int)local_78 + iVar11);
        *local_4c = -fVar36;
        local_74 = local_74 + param_2;
        iVar30 = local_80 + 1;
        iVar9 = local_80;
        local_80 = iVar30;
        local_60 = iVar16;
        local_5c = iVar25;
        if (iVar30 < param_3) break;
LAB_002c9b0a:
        fVar36 = *(float *)((int)local_78 + -0x40);
        local_4c = (float *)((int)local_78 + -0x40);
        if (ABS(fVar36) < 1.1920929e-07) goto LAB_002c9b26;
      }
    }
LAB_002c9b26:
    local_48 = 0;
  }
  return local_48;
}

