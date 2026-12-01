// rea decompile_all
// name: FUN_002c9d58
// address: 0x2c9d58
// body: available
// range: 0x2c9d58-0x2c9df9 inclusive
// range: 0x2c9e08-0x2ca30d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c9d58(int param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  double *pdVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  double *pdVar18;
  int iVar19;
  int iVar20;
  double *pdVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  bool bVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined8 uVar34;
  int local_7c;
  int local_78;
  int local_74;
  double *local_68;
  int local_60;
  int local_5c;
  int local_54;
  double *local_50;
  uint local_4c;
  int local_48;
  
  param_2 = param_2 >> 3;
  param_5 = param_5 >> 3;
  if (param_3 < 1) {
    local_48 = 1;
LAB_002ca19c:
    if (((param_4 != 0) && (-1 < param_3 + -1)) && (0 < param_6)) {
      iVar23 = param_3 + -3;
      local_74 = param_2 * (param_3 + -1);
      iVar14 = param_5 * 8;
      iVar20 = param_3 * param_5 * -8;
      local_7c = param_1 + (param_3 + 0xd + local_74) * 8;
      iVar26 = param_3 * iVar14 + iVar14;
      local_78 = param_3;
      do {
        iVar22 = 0;
        iVar12 = iVar26 + param_5 * -0x10;
        iVar25 = iVar12 + param_5 * 0x18;
        iVar17 = iVar25 + iVar14;
        iVar19 = local_78 + 1;
        pdVar21 = (double *)(iVar12 + param_4);
        bVar28 = SBORROW4(param_3,-0x7ffffffd);
        iVar12 = param_3 + 0x7ffffffd;
        bVar27 = param_3 == -0x7ffffffd;
        if (-0x7ffffffe < param_3) {
          bVar28 = SBORROW4(iVar23,iVar19);
          iVar12 = iVar23 - iVar19;
          bVar27 = iVar23 == iVar19;
        }
        do {
          HintPreloadData(pdVar21 + 2);
          dVar29 = *pdVar21;
          if (local_78 < param_3) {
            iVar19 = local_78;
            if (!bVar27 && iVar12 < 0 == bVar28) {
              pdVar13 = pdVar21 + param_5;
              iVar6 = local_7c;
              do {
                pdVar18 = (double *)(iVar6 + -0x68);
                dVar30 = *pdVar13;
                pdVar7 = (double *)((int)pdVar13 + iVar20 + iVar26);
                pdVar1 = (double *)(iVar6 + -0x60);
                pdVar8 = (double *)((int)pdVar13 + iVar20 + iVar25);
                pdVar9 = (double *)((int)pdVar13 + iVar20 + iVar17);
                pdVar2 = (double *)(iVar6 + -0x58);
                pdVar13 = pdVar13 + param_5 * 4;
                pdVar3 = (double *)(iVar6 + -0x50);
                iVar10 = iVar19 + 5;
                HintPreloadData(iVar6);
                iVar19 = iVar19 + 4;
                iVar6 = iVar6 + 0x20;
                dVar29 = (((dVar29 - *pdVar18 * dVar30) - *pdVar7 * *pdVar1) - *pdVar8 * *pdVar2) -
                         *pdVar9 * *pdVar3;
              } while (iVar10 < iVar23);
            }
            pdVar13 = (double *)(param_1 + (iVar19 + local_74) * 8);
            pdVar18 = (double *)(param_4 + (iVar19 * param_5 + iVar22) * 8);
            do {
              dVar33 = *pdVar18;
              iVar19 = iVar19 + 1;
              dVar30 = *pdVar13;
              pdVar13 = pdVar13 + 1;
              pdVar18 = pdVar18 + param_5;
              dVar29 = dVar29 - dVar30 * dVar33;
            } while (iVar19 < param_3);
          }
          iVar22 = iVar22 + 1;
          *pdVar21 = *(double *)(local_7c + -0x70) * dVar29;
          pdVar21 = pdVar21 + 1;
        } while (param_6 != iVar22);
        iVar20 = iVar20 + iVar14;
        local_74 = local_74 - param_2;
        local_7c = local_7c + ~param_2 * 8;
        iVar26 = iVar17 + param_5 * -0x18;
        local_78 = local_78 + -1;
      } while (local_78 != 0);
      return local_48;
    }
  }
  else {
    iVar14 = (param_2 + 1) * 8;
    iVar26 = (param_6 - 5U & 0xfffffffc) + 4;
    local_54 = param_1 + 0x60;
    local_50 = (double *)(param_1 + iVar14 + -8);
    local_48 = 1;
    local_78 = 0;
    local_60 = 0;
    local_7c = 1;
    iVar20 = 0;
    local_5c = param_4 + 0x60;
    local_4c = param_2;
    if (param_3 < 2) goto LAB_002ca15c;
    while( true ) {
      dVar30 = *(double *)(local_54 + -0x60);
      local_68 = (double *)(local_54 + -0x60);
      iVar23 = iVar20;
      iVar12 = local_7c;
      pdVar21 = local_50;
      uVar24 = local_4c;
      dVar29 = dVar30;
      while( true ) {
        dVar31 = *pdVar21;
        iVar19 = iVar12 + 1;
        pdVar21 = pdVar21 + param_2;
        dVar32 = ABS(dVar31);
        dVar33 = ABS(dVar29);
        uVar4 = iVar23 * param_2;
        if (ABS(dVar29) < dVar32) {
          iVar23 = iVar12;
          dVar33 = dVar32;
          dVar29 = dVar31;
          uVar4 = uVar24;
        }
        uVar24 = uVar24 + param_2;
        if (param_3 == iVar19) break;
        iVar12 = iVar19;
      }
      if (dVar33 < 2.220446049250313e-16) break;
      if (iVar23 != iVar20) {
        if (iVar20 < param_3) {
          iVar22 = iVar20;
          if (local_7c < iVar12 + -2) {
            iVar17 = local_54;
            puVar16 = (undefined8 *)(param_1 + (uVar4 + iVar20) * 8);
            do {
              uVar34 = *(undefined8 *)(iVar17 + -0x60);
              iVar25 = iVar22 + 5;
              HintPreloadData(iVar17);
              iVar22 = iVar22 + 4;
              *(undefined8 *)(iVar17 + -0x60) = *puVar16;
              *puVar16 = uVar34;
              uVar34 = *(undefined8 *)(iVar17 + -0x58);
              *(undefined8 *)(iVar17 + -0x58) = puVar16[1];
              puVar16[1] = uVar34;
              uVar34 = *(undefined8 *)(iVar17 + -0x50);
              *(undefined8 *)(iVar17 + -0x50) = puVar16[2];
              puVar16[2] = uVar34;
              uVar34 = *(undefined8 *)(iVar17 + -0x48);
              *(undefined8 *)(iVar17 + -0x48) = puVar16[3];
              puVar16[3] = uVar34;
              iVar17 = iVar17 + 0x20;
              puVar16 = puVar16 + 4;
            } while (iVar25 < iVar12 + -2);
          }
          puVar15 = (undefined8 *)(param_1 + (iVar22 + local_78) * 8);
          puVar16 = (undefined8 *)(param_1 + (uVar4 + iVar22) * 8);
          do {
            uVar5 = *(undefined4 *)puVar15;
            uVar11 = *(undefined4 *)((int)puVar15 + 4);
            iVar22 = iVar22 + 1;
            *puVar15 = *puVar16;
            puVar15 = puVar15 + 1;
            *(undefined4 *)puVar16 = uVar5;
            *(undefined4 *)((int)puVar16 + 4) = uVar11;
            puVar16 = puVar16 + 1;
          } while (iVar22 < iVar19);
        }
        if ((param_4 != 0) && (0 < param_6)) {
          if (param_6 < 5) {
            iVar12 = 0;
          }
          else {
            iVar12 = 0;
            puVar16 = (undefined8 *)(param_4 + iVar23 * param_5 * 8);
            iVar19 = local_5c;
            do {
              uVar5 = *(undefined4 *)(iVar19 + -0x60);
              uVar11 = *(undefined4 *)(iVar19 + -0x5c);
              iVar12 = iVar12 + 4;
              HintPreloadData(iVar19);
              *(undefined8 *)(iVar19 + -0x60) = *puVar16;
              *(undefined4 *)puVar16 = uVar5;
              *(undefined4 *)((int)puVar16 + 4) = uVar11;
              uVar5 = *(undefined4 *)(iVar19 + -0x58);
              uVar11 = *(undefined4 *)(iVar19 + -0x54);
              *(undefined8 *)(iVar19 + -0x58) = puVar16[1];
              *(undefined4 *)(puVar16 + 1) = uVar5;
              *(undefined4 *)((int)puVar16 + 0xc) = uVar11;
              uVar5 = *(undefined4 *)(iVar19 + -0x50);
              uVar11 = *(undefined4 *)(iVar19 + -0x4c);
              *(undefined8 *)(iVar19 + -0x50) = puVar16[2];
              *(undefined4 *)(puVar16 + 2) = uVar5;
              *(undefined4 *)((int)puVar16 + 0x14) = uVar11;
              uVar5 = *(undefined4 *)(iVar19 + -0x48);
              uVar11 = *(undefined4 *)(iVar19 + -0x44);
              *(undefined8 *)(iVar19 + -0x48) = puVar16[3];
              *(undefined4 *)(puVar16 + 3) = uVar5;
              *(undefined4 *)((int)puVar16 + 0x1c) = uVar11;
              puVar16 = puVar16 + 4;
              iVar19 = iVar19 + 0x20;
            } while (iVar12 != iVar26);
          }
          puVar15 = (undefined8 *)(param_4 + (iVar12 + local_60) * 8);
          puVar16 = (undefined8 *)(param_4 + (iVar23 * param_5 + iVar12) * 8);
          do {
            uVar5 = *(undefined4 *)puVar15;
            uVar11 = *(undefined4 *)((int)puVar15 + 4);
            iVar12 = iVar12 + 1;
            *puVar15 = *puVar16;
            puVar15 = puVar15 + 1;
            *(undefined4 *)puVar16 = uVar5;
            *(undefined4 *)((int)puVar16 + 4) = uVar11;
            puVar16 = puVar16 + 1;
          } while (iVar12 < param_6);
        }
        local_48 = -local_48;
        dVar30 = *(double *)(local_54 + -0x60);
      }
      while( true ) {
        dVar30 = -1.0 / dVar30;
        if (iVar20 == param_3 + -1) {
          *local_68 = -dVar30;
          goto LAB_002ca19c;
        }
        iVar17 = param_5 + local_60;
        iVar22 = local_5c + param_5 * 8;
        pdVar21 = local_50;
        iVar23 = local_7c;
        iVar12 = iVar17;
        iVar19 = iVar22;
        uVar24 = local_4c;
        do {
          dVar29 = dVar30 * *pdVar21;
          iVar25 = local_7c;
          if (iVar20 + 2 < param_3 + -3) {
            pdVar13 = local_68;
            pdVar18 = pdVar21 + 0xd;
            do {
              iVar6 = iVar25 + 5;
              iVar25 = iVar25 + 4;
              HintPreloadData(pdVar18);
              pdVar18[-0xc] = pdVar18[-0xc] + dVar29 * pdVar13[1];
              pdVar18[-0xb] = pdVar18[-0xb] + dVar29 * pdVar13[2];
              pdVar18[-10] = pdVar18[-10] + dVar29 * pdVar13[3];
              pdVar18[-9] = pdVar18[-9] + dVar29 * pdVar13[4];
              pdVar13 = pdVar13 + 4;
              pdVar18 = pdVar18 + 4;
            } while (iVar6 < param_3 + -3);
          }
          pdVar18 = (double *)(param_1 + (iVar25 + uVar24) * 8);
          pdVar13 = (double *)(param_1 + (iVar25 + local_78) * 8);
          do {
            dVar33 = *pdVar13;
            pdVar13 = pdVar13 + 1;
            iVar25 = iVar25 + 1;
            *pdVar18 = *pdVar18 + dVar29 * dVar33;
            pdVar18 = pdVar18 + 1;
          } while (iVar25 < param_3);
          if ((param_4 != 0) && (0 < param_6)) {
            if (param_6 < 5) {
              iVar25 = 0;
            }
            else {
              iVar25 = 0;
              pdVar13 = (double *)(local_5c + -0x60);
              iVar6 = iVar19;
              do {
                iVar25 = iVar25 + 4;
                HintPreloadData(iVar6);
                *(double *)(iVar6 + -0x60) = *(double *)(iVar6 + -0x60) + dVar29 * *pdVar13;
                *(double *)(iVar6 + -0x58) = *(double *)(iVar6 + -0x58) + dVar29 * pdVar13[1];
                *(double *)(iVar6 + -0x50) = *(double *)(iVar6 + -0x50) + dVar29 * pdVar13[2];
                *(double *)(iVar6 + -0x48) = *(double *)(iVar6 + -0x48) + dVar29 * pdVar13[3];
                pdVar13 = pdVar13 + 4;
                iVar6 = iVar6 + 0x20;
              } while (iVar25 != iVar26);
            }
            pdVar18 = (double *)(param_4 + (iVar25 + iVar12) * 8);
            pdVar13 = (double *)(param_4 + (iVar25 + local_60) * 8);
            do {
              dVar33 = *pdVar13;
              pdVar13 = pdVar13 + 1;
              iVar25 = iVar25 + 1;
              *pdVar18 = *pdVar18 + dVar29 * dVar33;
              pdVar18 = pdVar18 + 1;
            } while (iVar25 < param_6);
          }
          iVar23 = iVar23 + 1;
          pdVar21 = pdVar21 + param_2;
          iVar12 = iVar12 + param_5;
          iVar19 = iVar19 + param_5 * 8;
          uVar24 = uVar24 + param_2;
        } while (param_3 != iVar23);
        local_50 = local_50 + param_2 + 1;
        local_4c = local_4c + param_2;
        local_78 = local_78 + param_2;
        *local_68 = -dVar30;
        local_54 = local_54 + iVar14;
        iVar23 = local_7c + 1;
        iVar20 = local_7c;
        local_7c = iVar23;
        local_60 = iVar17;
        local_5c = iVar22;
        if (iVar23 < param_3) break;
LAB_002ca15c:
        dVar30 = *(double *)(local_54 + -0x60);
        local_68 = (double *)(local_54 + -0x60);
        if (ABS(dVar30) < 2.220446049250313e-16) goto LAB_002ca178;
      }
    }
LAB_002ca178:
    local_48 = 0;
  }
  return local_48;
}

