// rea decompile_all
// name: FUN_0037283c
// address: 0x37283c
// body: available
// range: 0x37283c-0x372cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037283c(double *param_1,uint param_2)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  double *pdVar16;
  byte bVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double *local_1a8 [97];
  
  if (param_2 < 2) {
    return;
  }
  pdVar16 = param_1 + param_2 + 0x1fffffff;
  iVar15 = 0;
  local_1a8[0] = param_1;
  local_1a8[1] = pdVar16;
  do {
    iVar15 = iVar15 + -1;
    pdVar7 = param_1 + 1;
LAB_0037286c:
    iVar6 = ((int)pdVar16 - (int)param_1 >> 3) + 1;
    if (7 < iVar6) {
      do {
        pdVar3 = param_1 + (iVar6 >> 1);
        if (iVar6 < 0x29) {
          dVar20 = *param_1;
          dVar23 = *pdVar3;
          pdVar2 = pdVar16;
          pdVar5 = param_1;
          dVar21 = dVar20;
          dVar18 = *pdVar16;
LAB_0037289a:
          bVar17 = (byte)(((uint)(dVar18 < dVar23) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar18 == dVar23) << 0x1e) >> 0x18) |
                   (byte)(((uint)(NAN(dVar18) || NAN(dVar23)) << 0x1c) >> 0x18);
          dVar22 = dVar18;
          if (dVar21 < dVar23) goto LAB_003728aa;
LAB_00372c30:
          if (-1 < (char)bVar17) {
            pdVar3 = pdVar5;
            if (dVar21 < dVar22) goto LAB_00372c44;
            goto LAB_003728bc;
          }
        }
        else {
          iVar6 = iVar6 >> 3;
          dVar20 = *param_1;
          pdVar5 = param_1 + iVar6;
          dVar21 = *pdVar5;
          dVar23 = pdVar5[iVar6];
          if (dVar21 <= dVar20) {
            if (dVar21 <= dVar23) {
              if (dVar20 < dVar23) goto LAB_00372ca2;
LAB_00372bac:
              pdVar5 = pdVar5 + iVar6;
              dVar21 = dVar23;
            }
          }
          else if (dVar23 <= dVar21) {
            if (dVar20 < dVar23) goto LAB_00372bac;
LAB_00372ca2:
            pdVar5 = param_1;
            dVar21 = dVar20;
          }
          dVar23 = *pdVar3;
          dVar22 = pdVar3[-iVar6];
          dVar18 = pdVar3[iVar6];
          if (dVar23 <= dVar22) {
            if (dVar23 <= dVar18) {
              if (dVar22 < dVar18) goto LAB_00372c70;
LAB_00372be2:
              pdVar3 = pdVar3 + iVar6;
              dVar23 = dVar18;
            }
          }
          else if (dVar18 <= dVar23) {
            if (dVar22 < dVar18) goto LAB_00372be2;
LAB_00372c70:
            pdVar3 = pdVar3 + -iVar6;
            dVar23 = dVar22;
          }
          pdVar2 = pdVar16 + -iVar6;
          dVar18 = *pdVar2;
          dVar19 = pdVar16[iVar6 * -2];
          dVar22 = *pdVar16;
          if (dVar19 < dVar18) {
            if (dVar22 <= dVar18) {
              if (dVar19 < dVar22) goto LAB_00372c1a;
LAB_00372c8a:
              pdVar2 = pdVar16 + iVar6 * -2;
              dVar18 = dVar19;
            }
            goto LAB_0037289a;
          }
          if (dVar22 < dVar18) goto LAB_0037289a;
          if (dVar19 < dVar22) goto LAB_00372c8a;
LAB_00372c1a:
          bVar17 = (byte)(((uint)(dVar22 < dVar23) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar22 == dVar23) << 0x1e) >> 0x18) |
                   (byte)(((uint)(NAN(dVar22) || NAN(dVar23)) << 0x1c) >> 0x18);
          pdVar2 = pdVar16;
          if (dVar23 <= dVar21) goto LAB_00372c30;
LAB_003728aa:
          if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != (bVar17 >> 4 & 1)) {
            pdVar3 = pdVar5;
            if (dVar22 <= dVar21) {
LAB_00372c44:
              dVar23 = dVar21;
            }
            else {
LAB_003728bc:
              pdVar3 = pdVar2;
              dVar23 = dVar22;
            }
          }
        }
        if (param_1 != pdVar3) {
          *pdVar3 = dVar20;
          *param_1 = dVar23;
        }
        bVar1 = false;
        pdVar3 = pdVar7;
        pdVar5 = pdVar16;
        pdVar2 = pdVar16;
        pdVar9 = pdVar7;
        if (pdVar7 <= pdVar16) {
          do {
            dVar20 = *param_1;
            dVar21 = *pdVar3;
            HintPreloadData(pdVar3 + 4);
            if (dVar20 < dVar21) {
              dVar23 = *pdVar2;
              if (dVar20 <= dVar23) {
                do {
                  if (dVar23 <= dVar20) {
                    bVar1 = true;
                    if (pdVar2 < pdVar5) {
                      uVar11 = *(undefined4 *)pdVar5;
                      uVar13 = *(undefined4 *)((int)pdVar5 + 4);
                      *pdVar5 = dVar23;
                      *(undefined4 *)pdVar2 = uVar11;
                      *(undefined4 *)((int)pdVar2 + 4) = uVar13;
                    }
                    pdVar5 = pdVar5 + -1;
                  }
                  pdVar2 = pdVar2 + -1;
                  if (pdVar2 < pdVar3) goto LAB_00372916;
                  dVar23 = *pdVar2;
                  dVar20 = *param_1;
                } while (dVar20 <= dVar23);
                dVar21 = *pdVar3;
              }
              bVar1 = true;
              *pdVar3 = dVar23;
              *(int *)pdVar2 = SUB84(dVar21,0);
              *(int *)((int)pdVar2 + 4) = (int)((ulonglong)dVar21 >> 0x20);
              pdVar2 = pdVar2 + -1;
            }
            else if (dVar20 == dVar21) {
              if (pdVar9 < pdVar3) {
                uVar11 = *(undefined4 *)pdVar9;
                uVar13 = *(undefined4 *)((int)pdVar9 + 4);
                *pdVar9 = dVar21;
                *(undefined4 *)pdVar3 = uVar11;
                *(undefined4 *)((int)pdVar3 + 4) = uVar13;
              }
              pdVar9 = pdVar9 + 1;
              bVar1 = true;
            }
            pdVar3 = pdVar3 + 1;
          } while (pdVar3 <= pdVar2);
        }
LAB_00372916:
        if (!bVar1) break;
        iVar6 = (int)pdVar9 - (int)param_1 >> 3;
        iVar12 = (int)pdVar3 - (int)pdVar9 >> 3;
        if (iVar12 <= iVar6) {
          iVar6 = iVar12;
        }
        if (0 < iVar6) {
          if (iVar6 < 5) {
            iVar14 = 0;
          }
          else {
            iVar14 = 0;
            pdVar9 = param_1 + 0xd;
            pdVar10 = pdVar3 + -iVar6;
            do {
              iVar14 = iVar14 + 4;
              dVar21 = pdVar9[-0xd];
              HintPreloadData(pdVar9);
              pdVar8 = pdVar9 + 4;
              pdVar9[-0xd] = *pdVar10;
              *pdVar10 = dVar21;
              dVar21 = pdVar9[-0xc];
              pdVar9[-0xc] = pdVar10[1];
              pdVar10[1] = dVar21;
              dVar21 = pdVar9[-0xb];
              pdVar9[-0xb] = pdVar10[2];
              pdVar10[2] = dVar21;
              dVar21 = pdVar9[-10];
              pdVar9[-10] = pdVar10[3];
              pdVar10[3] = dVar21;
              pdVar9 = pdVar8;
              pdVar10 = pdVar10 + 4;
            } while (pdVar8 != param_1 + (iVar6 - 5U & 0xfffffffc) + 0x11);
          }
          pdVar10 = param_1 + iVar14;
          pdVar9 = pdVar3 + (iVar14 - iVar6);
          do {
            dVar21 = *pdVar10;
            iVar14 = iVar14 + 1;
            *pdVar10 = *pdVar9;
            pdVar10 = pdVar10 + 1;
            *pdVar9 = dVar21;
            pdVar9 = pdVar9 + 1;
          } while (iVar14 < iVar6);
        }
        iVar6 = (int)pdVar16 - (int)pdVar5 >> 3;
        iVar14 = (int)pdVar5 - (int)pdVar2 >> 3;
        if (iVar14 <= iVar6) {
          iVar6 = iVar14;
        }
        if (0 < iVar6) {
          if (iVar6 < 5) {
            iVar4 = 0;
          }
          else {
            iVar4 = 0;
            pdVar5 = pdVar3 + 0xc;
            pdVar2 = pdVar16 + -iVar6;
            do {
              dVar21 = pdVar5[-0xc];
              iVar4 = iVar4 + 4;
              HintPreloadData(pdVar5);
              pdVar5[-0xc] = pdVar2[1];
              pdVar2[1] = dVar21;
              dVar21 = pdVar5[-0xb];
              pdVar5[-0xb] = pdVar2[2];
              pdVar2[2] = dVar21;
              dVar21 = pdVar5[-10];
              pdVar5[-10] = pdVar2[3];
              pdVar2[3] = dVar21;
              dVar21 = pdVar5[-9];
              pdVar5[-9] = pdVar2[4];
              *(int *)(pdVar2 + 4) = SUB84(dVar21,0);
              *(int *)((int)pdVar2 + 0x24) = (int)((ulonglong)dVar21 >> 0x20);
              pdVar5 = pdVar5 + 4;
              pdVar2 = pdVar2 + 4;
            } while (iVar4 != (iVar6 - 5U & 0xfffffffc) + 4);
          }
          pdVar3 = pdVar3 + iVar4;
          pdVar5 = pdVar16 + (iVar4 - iVar6) + 1;
          do {
            uVar11 = *(undefined4 *)pdVar3;
            uVar13 = *(undefined4 *)((int)pdVar3 + 4);
            iVar4 = iVar4 + 1;
            *pdVar3 = *pdVar5;
            pdVar3 = pdVar3 + 1;
            *(undefined4 *)pdVar5 = uVar11;
            *(undefined4 *)((int)pdVar5 + 4) = uVar13;
            pdVar5 = pdVar5 + 1;
          } while (iVar4 < iVar6);
        }
        if (iVar12 < 2) {
          if (iVar14 < 2) goto LAB_00372b04;
          param_1 = pdVar16 + (1 - iVar14);
          pdVar7 = param_1 + 1;
          goto LAB_0037286c;
        }
        if (iVar14 < 2) {
          pdVar16 = param_1 + iVar12 + 0x1fffffff;
          goto LAB_0037286c;
        }
        if (iVar12 <= iVar14) goto LAB_00372caa;
        iVar15 = iVar15 + 1;
        local_1a8[iVar15 * 2] = param_1;
        pdVar3 = param_1 + iVar12 + 0x1fffffff;
        param_1 = pdVar16 + (1 - iVar14);
        pdVar7 = param_1 + 1;
        local_1a8[iVar15 * 2 + 1] = pdVar3;
        iVar6 = ((int)pdVar16 - (int)param_1 >> 3) + 1;
        if (iVar6 < 8) break;
      } while( true );
    }
    if (pdVar16 < pdVar7) goto LAB_00372b04;
    do {
      while (param_1 < pdVar7) {
        dVar21 = *pdVar7;
        dVar20 = pdVar7[-1];
        if (dVar20 <= dVar21) break;
        pdVar5 = pdVar7 + 1;
        pdVar3 = pdVar5;
        do {
          pdVar3 = pdVar3 + -1;
          *pdVar3 = dVar20;
          pdVar2 = pdVar7 + -1;
          *pdVar2 = dVar21;
          if (pdVar2 <= param_1) break;
          dVar20 = pdVar7[-2];
          pdVar7 = pdVar2;
        } while (dVar21 < dVar20);
        pdVar7 = pdVar5;
        if (pdVar16 < pdVar5) goto LAB_00372b04;
      }
      pdVar7 = pdVar7 + 1;
    } while (pdVar7 <= pdVar16);
LAB_00372b04:
    if (iVar15 == -1) {
      return;
    }
    param_1 = local_1a8[iVar15 * 2];
    pdVar16 = local_1a8[iVar15 * 2 + 1];
  } while( true );
LAB_00372caa:
  iVar15 = iVar15 + 1;
  local_1a8[iVar15 * 2 + 1] = pdVar16;
  local_1a8[iVar15 * 2] = pdVar16 + (1 - iVar14);
  pdVar16 = param_1 + iVar12 + 0x1fffffff;
  goto LAB_0037286c;
}

