// rea decompile_all
// name: FUN_003722b8
// address: 0x3722b8
// body: available
// range: 0x3722b8-0x37283b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003722b8(undefined4 *param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  double *pdVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  double *pdVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  double *pdVar13;
  double *pdVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  double *pdVar18;
  undefined4 *puVar19;
  double *pdVar20;
  int iVar21;
  byte bVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  uint local_1a8 [97];
  
  if (param_2 < 2) {
    return;
  }
  puVar11 = param_1 + param_2 + 0x3fffffff;
  iVar21 = 0;
  do {
    puVar19 = param_1 + 1;
    iVar21 = iVar21 + -1;
LAB_003722e4:
    iVar7 = ((int)puVar11 - (int)param_1 >> 2) + 1;
    if (7 < iVar7) {
      do {
        puVar3 = param_1 + (iVar7 >> 1);
        if (iVar7 < 0x29) {
          pdVar13 = (double *)param_1[iVar7 >> 1];
          pdVar14 = (double *)*param_1;
          dVar26 = *pdVar13;
          dVar24 = *pdVar14;
          pdVar9 = (double *)*puVar11;
          puVar6 = puVar11;
          puVar8 = param_1;
          pdVar4 = pdVar14;
          dVar27 = *(double *)*puVar11;
LAB_00372316:
          bVar22 = (byte)(((uint)(dVar27 < dVar26) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar27 == dVar26) << 0x1e) >> 0x18) |
                   (byte)(((uint)(NAN(dVar27) || NAN(dVar26)) << 0x1c) >> 0x18);
          pdVar20 = pdVar9;
          dVar25 = dVar27;
          if (dVar26 <= dVar24) goto LAB_00372774;
LAB_00372326:
          if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != (bVar22 >> 4 & 1)) {
            puVar3 = puVar6;
            pdVar13 = pdVar4;
            if (dVar25 <= dVar24) goto LAB_00372788;
            goto LAB_00372338;
          }
        }
        else {
          iVar7 = iVar7 >> 3;
          pdVar14 = (double *)*param_1;
          pdVar4 = (double *)param_1[iVar7];
          dVar27 = *pdVar14;
          puVar8 = param_1 + iVar7;
          dVar24 = *pdVar4;
          puVar6 = puVar8 + iVar7;
          dVar26 = *(double *)*puVar6;
          if (dVar24 <= dVar27) {
            if (dVar24 <= dVar26) {
              if (dVar27 < dVar26) goto LAB_003727f0;
LAB_003726d4:
              puVar8 = puVar8 + iVar7;
              pdVar4 = (double *)*puVar6;
              dVar24 = dVar26;
            }
          }
          else if (dVar26 <= dVar24) {
            if (dVar27 < dVar26) goto LAB_003726d4;
LAB_003727f0:
            puVar8 = param_1;
            pdVar4 = pdVar14;
            dVar24 = dVar27;
          }
          pdVar13 = (double *)*puVar3;
          puVar12 = puVar3 + -iVar7;
          puVar6 = puVar3 + iVar7;
          dVar26 = *pdVar13;
          dVar25 = *(double *)*puVar12;
          dVar27 = *(double *)*puVar6;
          if (dVar26 <= dVar25) {
            if (dVar26 <= dVar27) {
              if (dVar25 < dVar27) goto LAB_003727b6;
LAB_00372718:
              puVar3 = puVar3 + iVar7;
              pdVar13 = (double *)*puVar6;
              dVar26 = dVar27;
            }
          }
          else if (dVar27 <= dVar26) {
            if (dVar25 < dVar27) goto LAB_00372718;
LAB_003727b6:
            puVar3 = puVar3 + -iVar7;
            pdVar13 = (double *)*puVar12;
            dVar26 = dVar25;
          }
          pdVar9 = (double *)puVar11[-iVar7];
          pdVar18 = (double *)puVar11[iVar7 * -2];
          puVar6 = puVar11 + -iVar7;
          pdVar20 = (double *)*puVar11;
          dVar27 = *pdVar9;
          dVar23 = *pdVar18;
          dVar25 = *pdVar20;
          if (dVar23 < dVar27) {
            if (dVar25 <= dVar27) {
              if (dVar23 < dVar25) goto LAB_0037275c;
LAB_003727d2:
              pdVar9 = pdVar18;
              puVar6 = puVar11 + iVar7 * -2;
              dVar27 = dVar23;
            }
            goto LAB_00372316;
          }
          if (dVar25 < dVar27) goto LAB_00372316;
          if (dVar23 < dVar25) goto LAB_003727d2;
LAB_0037275c:
          bVar22 = (byte)(((uint)(dVar25 < dVar26) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar25 == dVar26) << 0x1e) >> 0x18) |
                   (byte)(((uint)(NAN(dVar25) || NAN(dVar26)) << 0x1c) >> 0x18);
          puVar6 = puVar11;
          if (dVar24 < dVar26) goto LAB_00372326;
LAB_00372774:
          if (-1 < (char)bVar22) {
            puVar3 = puVar6;
            pdVar13 = pdVar4;
            if (dVar24 < dVar25) {
LAB_00372788:
              puVar3 = puVar8;
            }
            else {
LAB_00372338:
              pdVar13 = pdVar20;
            }
          }
        }
        if (param_1 != puVar3) {
          *puVar3 = pdVar14;
        }
        bVar2 = false;
        puVar6 = puVar11;
        puVar8 = puVar11;
        puVar12 = puVar19;
        puVar15 = puVar19;
        if (param_1 != puVar3) {
          *param_1 = pdVar13;
        }
        for (; puVar12 <= puVar8; puVar12 = puVar12 + 1) {
          pdVar4 = (double *)*puVar12;
          dVar24 = *(double *)*param_1;
          puVar3 = puVar15;
          if (dVar24 < *pdVar4) {
            pdVar14 = (double *)*puVar8;
            dVar26 = *pdVar14;
            puVar5 = puVar6;
            if (dVar24 <= dVar26) {
              do {
                puVar6 = puVar5;
                if (dVar26 <= dVar24) {
                  bVar2 = true;
                  puVar6 = puVar5 + -1;
                  if (puVar8 < puVar5) {
                    uVar10 = *puVar5;
                    *puVar5 = pdVar14;
                    *puVar8 = uVar10;
                    puVar6 = puVar5 + -1;
                  }
                }
                puVar8 = puVar8 + -1;
                if (puVar8 < puVar12) goto LAB_0037235a;
                pdVar14 = (double *)*puVar8;
                dVar26 = *pdVar14;
                dVar24 = *(double *)*param_1;
                puVar5 = puVar6;
              } while (dVar24 <= dVar26);
              pdVar4 = (double *)*puVar12;
            }
            *puVar12 = pdVar14;
            bVar2 = true;
            puVar5 = puVar8 + -1;
            *puVar8 = pdVar4;
          }
          else {
            puVar5 = puVar8;
            if (dVar24 == *pdVar4) {
              bVar2 = true;
              puVar3 = puVar15 + 1;
              if (puVar15 < puVar12) {
                uVar10 = *puVar15;
                *puVar15 = pdVar4;
                *puVar12 = uVar10;
                puVar3 = puVar15 + 1;
              }
            }
          }
          puVar8 = puVar5;
          puVar15 = puVar3;
        }
LAB_0037235a:
        if (!bVar2) break;
        iVar7 = (int)puVar15 - (int)param_1 >> 2;
        iVar1 = (int)puVar12 - (int)puVar15 >> 2;
        if (iVar1 <= iVar7) {
          iVar7 = iVar1;
        }
        if (0 < iVar7) {
          if (iVar7 < 9) {
            iVar17 = 0;
          }
          else {
            iVar17 = 0;
            puVar3 = param_1 + 0x11;
            puVar15 = puVar12 + (0x11 - iVar7);
            do {
              iVar17 = iVar17 + 8;
              uVar10 = puVar3[-0x11];
              HintPreloadData(puVar15);
              puVar3[-0x11] = puVar15[-0x11];
              HintPreloadData(puVar3);
              puVar5 = puVar3 + 8;
              puVar15[-0x11] = uVar10;
              uVar10 = puVar3[-0x10];
              puVar3[-0x10] = puVar15[-0x10];
              puVar15[-0x10] = uVar10;
              uVar10 = puVar3[-0xf];
              puVar3[-0xf] = puVar15[-0xf];
              puVar15[-0xf] = uVar10;
              uVar10 = puVar3[-0xe];
              puVar3[-0xe] = puVar15[-0xe];
              puVar15[-0xe] = uVar10;
              uVar10 = puVar3[-0xd];
              puVar3[-0xd] = puVar15[-0xd];
              puVar15[-0xd] = uVar10;
              uVar10 = puVar3[-0xc];
              puVar3[-0xc] = puVar15[-0xc];
              puVar15[-0xc] = uVar10;
              uVar10 = puVar3[-0xb];
              puVar3[-0xb] = puVar15[-0xb];
              puVar15[-0xb] = uVar10;
              uVar10 = puVar3[-10];
              puVar3[-10] = puVar15[-10];
              puVar15[-10] = uVar10;
              puVar3 = puVar5;
              puVar15 = puVar15 + 8;
            } while (puVar5 != param_1 + (iVar7 - 9U & 0xfffffff8) + 0x19);
          }
          puVar3 = puVar12 + (iVar17 - iVar7);
          puVar15 = param_1 + iVar17;
          do {
            uVar10 = *puVar15;
            iVar17 = iVar17 + 1;
            *puVar15 = *puVar3;
            *puVar3 = uVar10;
            puVar3 = puVar3 + 1;
            puVar15 = puVar15 + 1;
          } while (iVar17 < iVar7);
        }
        iVar17 = (int)puVar11 - (int)puVar6 >> 2;
        iVar7 = (int)puVar6 - (int)puVar8 >> 2;
        if (iVar7 <= iVar17) {
          iVar17 = iVar7;
        }
        if (0 < iVar17) {
          if (iVar17 < 9) {
            iVar16 = 0;
          }
          else {
            iVar16 = 0;
            puVar3 = puVar11 + (0x11 - iVar17);
            puVar6 = puVar12 + 0x10;
            do {
              uVar10 = puVar6[-0x10];
              iVar16 = iVar16 + 8;
              HintPreloadData(puVar3);
              HintPreloadData(puVar6);
              puVar6[-0x10] = puVar3[-0x10];
              puVar3[-0x10] = uVar10;
              uVar10 = puVar6[-0xf];
              puVar6[-0xf] = puVar3[-0xf];
              puVar3[-0xf] = uVar10;
              uVar10 = puVar6[-0xe];
              puVar6[-0xe] = puVar3[-0xe];
              puVar3[-0xe] = uVar10;
              uVar10 = puVar6[-0xd];
              puVar6[-0xd] = puVar3[-0xd];
              puVar3[-0xd] = uVar10;
              uVar10 = puVar6[-0xc];
              puVar6[-0xc] = puVar3[-0xc];
              puVar3[-0xc] = uVar10;
              uVar10 = puVar6[-0xb];
              puVar6[-0xb] = puVar3[-0xb];
              puVar3[-0xb] = uVar10;
              uVar10 = puVar6[-10];
              puVar6[-10] = puVar3[-10];
              puVar3[-10] = uVar10;
              uVar10 = puVar6[-9];
              puVar6[-9] = puVar3[-9];
              puVar3[-9] = uVar10;
              puVar3 = puVar3 + 8;
              puVar6 = puVar6 + 8;
            } while (iVar16 != (iVar17 - 9U & 0xfffffff8) + 8);
          }
          puVar3 = puVar11 + (iVar16 - iVar17);
          puVar6 = puVar12 + iVar16;
          do {
            uVar10 = *puVar6;
            iVar16 = iVar16 + 1;
            *puVar6 = puVar3[1];
            puVar3 = puVar3 + 1;
            *puVar3 = uVar10;
            puVar6 = puVar6 + 1;
          } while (iVar16 < iVar17);
        }
        if (iVar1 < 2) {
          if (iVar7 < 2) goto LAB_003725e8;
          param_1 = puVar11 + (1 - iVar7);
          puVar19 = param_1 + 1;
          goto LAB_003722e4;
        }
        if (iVar7 < 2) {
          puVar11 = param_1 + iVar1 + 0x3fffffff;
          goto LAB_003722e4;
        }
        if (iVar1 <= iVar7) goto LAB_003727fa;
        iVar21 = iVar21 + 1;
        local_1a8[iVar21 * 2] = (uint)param_1;
        puVar3 = param_1 + iVar1 + 0x3fffffff;
        param_1 = puVar11 + (1 - iVar7);
        puVar19 = param_1 + 1;
        local_1a8[iVar21 * 2 + 1] = (uint)puVar3;
        iVar7 = ((int)puVar11 - (int)param_1 >> 2) + 1;
        if (iVar7 < 8) break;
      } while( true );
    }
    if (puVar19 <= puVar11) {
      puVar3 = puVar19 + -1;
      do {
        if (param_1 < puVar19) {
          pdVar14 = (double *)*puVar19;
          pdVar4 = (double *)*puVar3;
          dVar24 = *pdVar14;
          dVar26 = *pdVar4;
          puVar6 = puVar3;
          puVar8 = puVar19;
          while (dVar24 < dVar26) {
            *puVar8 = pdVar4;
            *puVar6 = pdVar14;
            if (puVar8 + -1 <= param_1) break;
            puVar6 = puVar6 + -1;
            pdVar4 = (double *)*puVar6;
            puVar8 = puVar8 + -1;
            dVar26 = *pdVar4;
          }
        }
        puVar19 = puVar19 + 1;
        puVar3 = puVar3 + 1;
      } while (puVar19 <= puVar11);
    }
LAB_003725e8:
    if (iVar21 == -1) {
      return;
    }
    param_1 = (undefined4 *)local_1a8[iVar21 * 2];
    puVar11 = (undefined4 *)local_1a8[iVar21 * 2 + 1];
  } while( true );
LAB_003727fa:
  iVar21 = iVar21 + 1;
  local_1a8[iVar21 * 2] = (uint)(puVar11 + (1 - iVar7));
  local_1a8[iVar21 * 2 + 1] = (uint)puVar11;
  puVar11 = param_1 + iVar1 + 0x3fffffff;
  goto LAB_003722e4;
}

