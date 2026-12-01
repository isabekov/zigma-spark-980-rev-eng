// rea decompile_all
// name: FUN_003a4c80
// address: 0x3a4c80
// body: available
// range: 0x3a4c80-0x3a5157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a4c80(int *param_1,ushort *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  ushort *puVar21;
  uint uVar22;
  undefined1 uVar23;
  bool bVar24;
  bool bVar25;
  int local_484;
  int local_468;
  char acStack_429 [257];
  undefined1 local_328 [772];
  
  uVar14 = param_1[4];
  uVar7 = param_1[6];
  uVar10 = uVar14 & 0x21;
  uVar11 = (uint)(uVar10 == 0x21);
  if (0xff < uVar7) {
    uVar7 = 0x100;
  }
  if ((uVar14 & 0x10) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 2;
  }
  memset(acStack_429 + 1,0xff,0x100);
  memset(local_328,0,0x300);
  if (uVar7 == 0) {
    FUN_003a3504(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],local_328,0);
  }
  else {
    uVar13 = (uVar14 & 3) + 1;
    iVar16 = (uVar14 & 3) << 1;
    uVar5 = uVar12 ^ 2;
    if (uVar10 == 0x21) {
      iVar16 = 0;
      iVar8 = 0;
    }
    else {
      iVar8 = 3;
    }
    iVar18 = 0;
    iVar19 = uVar13 + uVar11 + (int)param_2;
    local_484 = 0;
    puVar20 = (undefined1 *)((int)param_2 + uVar11);
    puVar15 = local_328;
    iVar17 = 1;
    puVar21 = param_2;
    do {
      if ((uVar14 & 4) == 0) {
        if (uVar13 != 3) {
          if (uVar13 != 4) {
            if (uVar13 == 2) {
              cVar1 = *(char *)((int)param_2 + (uint)(uVar10 != 0x21) + iVar18);
              if (cVar1 != -1) {
                local_484 = iVar17;
              }
              acStack_429[iVar17] = cVar1;
            }
            uVar23 = *puVar20;
            HintPreloadData(iVar19);
            puVar15[1] = uVar23;
            *puVar15 = uVar23;
            puVar15[2] = uVar23;
            goto LAB_003a4e16;
          }
          cVar1 = *(char *)((int)param_2 + iVar18 + iVar8);
          HintPreloadData((int)param_2 + iVar8 + 4 + iVar18);
          acStack_429[iVar17] = cVar1;
          if (cVar1 != -1) {
            local_484 = iVar17;
          }
        }
        HintPreloadData(iVar19 + 1);
        HintPreloadData(iVar19 + uVar12);
        puVar15[2] = *(undefined1 *)((int)param_2 + uVar5 + uVar11 + iVar18);
        puVar15[1] = puVar20[1];
        *puVar15 = puVar20[uVar12];
      }
      else if ((uVar13 & 1) == 0) {
        uVar2 = *(ushort *)((int)param_2 + iVar18 * 2 + iVar16);
        uVar22 = (uint)uVar2;
        uVar9 = uVar22 * 0xff + 0x807f;
        if (((uVar9 >> 0x10 & 0xff) - 1 & 0xff) < 0xfe) {
          local_468 = __aeabi_idiv((uVar2 >> 1) + 0x7f7f8080,uVar22);
        }
        else {
          local_468 = 0;
        }
        if (uVar9 >> 0x10 != 0xff) {
          local_484 = iVar17;
        }
        acStack_429[iVar17] = (char)(uVar9 >> 0x10);
        if (uVar13 < 3) {
          uVar9 = (uint)param_2[uVar11 + iVar18];
          bVar25 = 0x7e < uVar22;
          bVar24 = uVar22 == 0x7f;
          if (0x7f < uVar22) {
            bVar25 = uVar9 <= uVar22;
            bVar24 = uVar22 == uVar9;
          }
          if (!bVar25 || bVar24) {
            uVar23 = 0xff;
          }
          else {
            uVar23 = 0;
            if (uVar9 != 0) {
              if (uVar22 < 0xff7f) {
                uVar9 = uVar9 * local_468 + 0x40 >> 7;
              }
              else {
                uVar9 = uVar9 * 0xff;
              }
              uVar23 = (undefined1)
                       ((uint)(ushort)(&DAT_00414374)[uVar9 >> 0xf] +
                        ((uint)(byte)(&DAT_00414174)[uVar9 >> 0xf] * (uVar9 & 0x7fff) >> 0xc) >> 8);
            }
          }
          puVar15[1] = uVar23;
          *puVar15 = uVar23;
          puVar15[2] = uVar23;
        }
        else {
          uVar9 = (uVar5 + uVar11) * 2;
          if (0x7f < uVar22) {
            uVar9 = 0;
          }
          uVar6 = (uint)param_2[uVar5 + uVar11 + iVar18];
          if (uVar22 < 0x80) {
            uVar9 = 1;
          }
          bVar25 = 0x7e < uVar22;
          bVar24 = uVar22 == 0x7f;
          if (0x7f < uVar22) {
            bVar25 = uVar6 <= uVar22;
            bVar24 = uVar22 == uVar6;
          }
          if (!bVar25 || bVar24) {
            uVar23 = 0xff;
          }
          else if (uVar6 == 0) {
            uVar23 = 0;
          }
          else {
            if (uVar22 < 0xff7f) {
              uVar6 = local_468 * uVar6 + 0x40 >> 7;
            }
            else {
              uVar6 = uVar6 * 0xff;
            }
            uVar23 = (undefined1)
                     ((uint)(ushort)(&DAT_00414374)[uVar6 >> 0xf] +
                      ((uint)(byte)(&DAT_00414174)[uVar6 >> 0xf] * (uVar6 & 0x7fff) >> 0xc) >> 8);
          }
          puVar15[2] = uVar23;
          uVar23 = 0xff;
          uVar6 = (uint)param_2[uVar11 + 1 + iVar18];
          uVar4 = uVar9;
          if (uVar22 <= uVar6) {
            uVar4 = uVar9 | 1;
          }
          if (uVar4 == 0) {
            if (uVar6 == 0) {
              uVar23 = 0;
            }
            else {
              if (uVar22 < 0xff7f) {
                uVar6 = local_468 * uVar6 + 0x40 >> 7;
              }
              else {
                uVar6 = uVar6 * 0xff;
              }
              uVar23 = (undefined1)
                       ((uint)(ushort)(&DAT_00414374)[uVar6 >> 0xf] +
                        ((uint)(byte)(&DAT_00414174)[uVar6 >> 0xf] * (uVar6 & 0x7fff) >> 0xc) >> 8);
            }
          }
          puVar15[1] = uVar23;
          uVar6 = (uint)param_2[uVar12 + uVar11 + iVar18];
          if (uVar22 <= uVar6) {
            uVar9 = uVar9 | 1;
          }
          if (uVar9 == 0) {
            uVar23 = 0;
            if (uVar6 != 0) {
              if (uVar22 < 0xff7f) {
                uVar6 = uVar6 * local_468 + 0x40 >> 7;
              }
              else {
                uVar6 = uVar6 * 0xff;
              }
              uVar23 = (undefined1)
                       ((uint)(ushort)(&DAT_00414374)[uVar6 >> 0xf] +
                        ((uint)(byte)(&DAT_00414174)[uVar6 >> 0xf] * (uVar6 & 0x7fff) >> 0xc) >> 8);
            }
            *puVar15 = uVar23;
          }
          else {
            *puVar15 = 0xff;
          }
        }
      }
      else if (uVar13 < 3) {
        iVar3 = (int)((uint)*puVar21 * 0xff) >> 0xf;
        uVar23 = (undefined1)
                 ((uint)(ushort)(&DAT_00414374)[iVar3] +
                  ((int)((uint)(byte)(&DAT_00414174)[iVar3] * ((uint)*puVar21 * 0x1fe0000 >> 0x11))
                  >> 0xc) >> 8);
        puVar15[1] = uVar23;
        *puVar15 = uVar23;
        puVar15[2] = uVar23;
      }
      else {
        iVar3 = (int)((uint)param_2[uVar5 + iVar18] * 0xff) >> 0xf;
        puVar15[2] = (char)((uint)(ushort)(&DAT_00414374)[iVar3] +
                            ((int)((uint)(byte)(&DAT_00414174)[iVar3] *
                                  ((uint)param_2[uVar5 + iVar18] * 0x1fe0000 >> 0x11)) >> 0xc) >> 8)
        ;
        iVar3 = (int)((uint)puVar21[1] * 0xff) >> 0xf;
        puVar15[1] = (char)((uint)(ushort)(&DAT_00414374)[iVar3] +
                            ((int)((uint)(byte)(&DAT_00414174)[iVar3] *
                                  ((uint)puVar21[1] * 0x1fe0000 >> 0x11)) >> 0xc) >> 8);
        iVar3 = (int)((uint)param_2[uVar12 + iVar18] * 0xff) >> 0xf;
        *puVar15 = (char)((uint)(ushort)(&DAT_00414374)[iVar3] +
                          ((int)((uint)(byte)(&DAT_00414174)[iVar3] *
                                ((uint)param_2[uVar12 + iVar18] * 0x1fe0000 >> 0x11)) >> 0xc) >> 8);
      }
LAB_003a4e16:
      puVar15 = puVar15 + 3;
      iVar19 = iVar19 + uVar13;
      puVar20 = puVar20 + uVar13;
      iVar18 = iVar18 + uVar13;
      puVar21 = puVar21 + uVar13;
      bVar24 = iVar17 < (int)uVar7;
      iVar17 = iVar17 + 1;
    } while (bVar24);
    FUN_003a3504(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],local_328,uVar7);
    if (local_484 != 0) {
      FUN_003a3a38(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],acStack_429 + 1,local_484,0);
    }
  }
  param_1[6] = uVar7;
  return;
}

