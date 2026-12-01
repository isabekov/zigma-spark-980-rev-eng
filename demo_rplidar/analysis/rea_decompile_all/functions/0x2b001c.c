// rea decompile_all
// name: FUN_002b001c
// address: 0x2b001c
// body: available
// range: 0x2b001c-0x2b06ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b001c(int param_1,uint param_2,ushort *param_3,uint param_4,undefined2 *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  uint uVar1;
  int iVar2;
  ushort *puVar4;
  ushort *puVar3;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  ushort *local_4c;
  int local_48;
  
  fVar18 = (float)*param_8;
  iVar15 = *param_7;
  local_48 = param_7[1];
  uVar1 = in_fpscr & 0xfffffff;
  if (fVar18 == 1.0) {
    if (local_48 != 0) {
      iVar2 = iVar15 + -0xf;
      local_4c = param_3;
      do {
        if (iVar15 + -3 < 1) {
          iVar10 = 0;
        }
        else {
          if (iVar15 < 0x14) {
            iVar10 = 0;
          }
          else {
            iVar10 = 0;
            puVar6 = param_5 + 0x17;
            puVar3 = local_4c + 0x17;
            iVar5 = param_1 + 0x2e;
            do {
              iVar10 = iVar10 + 0x10;
              HintPreloadData(iVar5);
              iVar13 = (uint)puVar3[-0x16] * (uint)*(ushort *)(iVar5 + -0x2c);
              HintPreloadData(puVar3);
              HintPreloadData(puVar6);
              iVar12 = (uint)puVar3[-0x17] * (uint)*(ushort *)(iVar5 + -0x2e);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0x16] = (short)iVar13;
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              puVar6[-0x17] = (short)iVar12;
              iVar13 = (uint)puVar3[-0x14] * (uint)*(ushort *)(iVar5 + -0x28);
              iVar12 = (uint)puVar3[-0x15] * (uint)*(ushort *)(iVar5 + -0x2a);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0x14] = (short)iVar13;
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              puVar6[-0x15] = (short)iVar12;
              iVar13 = (uint)puVar3[-0x12] * (uint)*(ushort *)(iVar5 + -0x24);
              iVar12 = (uint)puVar3[-0x13] * (uint)*(ushort *)(iVar5 + -0x26);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0x12] = (short)iVar13;
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              puVar6[-0x13] = (short)iVar12;
              iVar13 = (uint)puVar3[-0x10] * (uint)*(ushort *)(iVar5 + -0x20);
              iVar12 = (uint)puVar3[-0x11] * (uint)*(ushort *)(iVar5 + -0x22);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0x10] = (short)iVar13;
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              puVar6[-0x11] = (short)iVar12;
              iVar13 = (uint)puVar3[-0xf] * (uint)*(ushort *)(iVar5 + -0x1e);
              iVar12 = (uint)puVar3[-0xe] * (uint)*(ushort *)(iVar5 + -0x1c);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0xf] = (short)iVar13;
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              puVar6[-0xe] = (short)iVar12;
              iVar13 = (uint)puVar3[-0xc] * (uint)*(ushort *)(iVar5 + -0x18);
              iVar12 = (uint)puVar3[-0xd] * (uint)*(ushort *)(iVar5 + -0x1a);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0xc] = (short)iVar13;
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              puVar6[-0xd] = (short)iVar12;
              iVar13 = (uint)puVar3[-10] * (uint)*(ushort *)(iVar5 + -0x14);
              iVar12 = (uint)puVar3[-0xb] * (uint)*(ushort *)(iVar5 + -0x16);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-10] = (short)iVar13;
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              puVar6[-0xb] = (short)iVar12;
              iVar13 = (uint)puVar3[-8] * (uint)*(ushort *)(iVar5 + -0x10);
              iVar12 = (uint)puVar3[-9] * (uint)*(ushort *)(iVar5 + -0x12);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-8] = (short)iVar13;
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              puVar6[-9] = (short)iVar12;
              puVar6 = puVar6 + 0x10;
              puVar3 = puVar3 + 0x10;
              iVar5 = iVar5 + 0x20;
            } while (iVar10 != (iVar15 - 0x14U & 0xfffffff0) + 0x10);
          }
          puVar6 = param_5 + iVar10;
          puVar3 = local_4c + iVar10;
          puVar9 = (ushort *)(param_1 + iVar10 * 2);
          do {
            iVar10 = iVar10 + 4;
            iVar12 = (uint)puVar3[1] * (uint)puVar9[1];
            iVar5 = (uint)*puVar3 * (uint)*puVar9;
            if (0xfffe < iVar12) {
              iVar12 = 0xffff;
            }
            puVar6[1] = (short)iVar12;
            if (0xfffe < iVar5) {
              iVar5 = 0xffff;
            }
            *puVar6 = (short)iVar5;
            iVar12 = (uint)puVar3[3] * (uint)puVar9[3];
            iVar5 = (uint)puVar3[2] * (uint)puVar9[2];
            if (0xfffe < iVar12) {
              iVar12 = 0xffff;
            }
            puVar6[3] = (short)iVar12;
            if (0xfffe < iVar5) {
              iVar5 = 0xffff;
            }
            puVar6[2] = (short)iVar5;
            puVar6 = puVar6 + 4;
            puVar3 = puVar3 + 4;
            puVar9 = puVar9 + 4;
          } while (iVar10 < iVar15 + -3);
          iVar10 = (iVar15 - 4U & 0xfffffffc) + 4;
        }
        if (iVar10 < iVar15) {
          iVar12 = iVar10 + 1;
          bVar17 = SBORROW4(iVar15,-0x7ffffff1);
          iVar5 = iVar15 + 0x7ffffff1;
          bVar16 = iVar15 == -0x7ffffff1;
          if (-0x7ffffff2 < iVar15) {
            bVar17 = SBORROW4(iVar2,iVar12);
            iVar5 = iVar2 - iVar12;
            bVar16 = iVar2 == iVar12;
          }
          if (!bVar16 && iVar5 < 0 == bVar17) {
            iVar5 = iVar10 + 0x11;
            puVar6 = param_5 + iVar5;
            puVar3 = local_4c + iVar5;
            iVar5 = param_1 + iVar5 * 2;
            do {
              iVar12 = iVar10;
              iVar10 = iVar12 + 0x10;
              HintPreloadData(iVar5);
              HintPreloadData(puVar3);
              HintPreloadData(puVar6);
              iVar13 = (uint)puVar3[-0x11] * (uint)*(ushort *)(iVar5 + -0x22);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0x11] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x20) * (uint)puVar3[-0x10];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0x10] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x1e) * (uint)puVar3[-0xf];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0xf] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x1c) * (uint)puVar3[-0xe];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0xe] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x1a) * (uint)puVar3[-0xd];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0xd] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x18) * (uint)puVar3[-0xc];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0xc] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x16) * (uint)puVar3[-0xb];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-0xb] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x14) * (uint)puVar3[-10];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-10] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x12) * (uint)puVar3[-9];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-9] = (short)iVar13;
              iVar13 = (uint)*(ushort *)(iVar5 + -0x10) * (uint)puVar3[-8];
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-8] = (short)iVar13;
              iVar13 = (uint)puVar3[-7] * (uint)*(ushort *)(iVar5 + -0xe);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-7] = (short)iVar13;
              iVar13 = (uint)puVar3[-6] * (uint)*(ushort *)(iVar5 + -0xc);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-6] = (short)iVar13;
              iVar13 = (uint)puVar3[-5] * (uint)*(ushort *)(iVar5 + -10);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-5] = (short)iVar13;
              iVar13 = (uint)puVar3[-4] * (uint)*(ushort *)(iVar5 + -8);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-4] = (short)iVar13;
              iVar13 = (uint)puVar3[-3] * (uint)*(ushort *)(iVar5 + -6);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-3] = (short)iVar13;
              iVar13 = (uint)puVar3[-2] * (uint)*(ushort *)(iVar5 + -4);
              if (0xfffe < iVar13) {
                iVar13 = 0xffff;
              }
              puVar6[-2] = (short)iVar13;
              puVar6 = puVar6 + 0x10;
              puVar3 = puVar3 + 0x10;
              iVar5 = iVar5 + 0x20;
            } while (iVar12 + 0x11 < iVar2);
            iVar12 = iVar12 + 0x11;
          }
          puVar6 = param_5 + iVar10;
          puVar3 = local_4c + iVar10;
          puVar9 = (ushort *)(param_1 + iVar10 * 2);
          do {
            iVar10 = (uint)*puVar9 * (uint)*puVar3;
            if (0xfffe < iVar10) {
              iVar10 = 0xffff;
            }
            *puVar6 = (short)iVar10;
            bVar16 = iVar12 < iVar15;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
            puVar3 = puVar3 + 1;
            puVar9 = puVar9 + 1;
          } while (bVar16);
        }
        param_1 = param_1 + (param_2 & 0xfffffffe);
        local_4c = (ushort *)((int)local_4c + (param_4 & 0xfffffffe));
        param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
        local_48 = local_48 + -1;
      } while (local_48 != 0);
      return;
    }
  }
  else if (local_48 != 0) {
    uVar8 = iVar15 - 4U >> 2;
LAB_002b0074:
    do {
      if (iVar15 < 4) {
        iVar2 = 0;
      }
      else {
        iVar2 = param_1 + 0x1e;
        iVar10 = param_1 + uVar8 * 8 + 0x26;
        puVar6 = param_5;
        puVar3 = param_3;
        do {
          while( true ) {
            fVar19 = (float)VectorUnsignedToFloat
                                      ((uint)*(ushort *)(iVar2 + -0x1e),(byte)(uVar1 >> 0x16) & 3);
            fVar21 = (float)VectorSignedToFloat((uint)*puVar3,(byte)(uVar1 >> 0x16) & 3);
            uVar20 = VectorFloatToSigned((double)(fVar19 * fVar18 * fVar21),
                                         (byte)(uVar1 >> 0x16) & 3);
            if (uVar20 < 0x10000) {
              uVar14 = (undefined2)uVar20;
            }
            else {
              uVar14 = 0xffff;
              if ((int)uVar20 < 1) {
                uVar14 = 0;
              }
            }
            fVar19 = (float)VectorUnsignedToFloat
                                      ((uint)*(ushort *)(iVar2 + -0x1c),(byte)(uVar1 >> 0x16) & 3);
            fVar21 = (float)VectorSignedToFloat((uint)puVar3[1],(byte)(uVar1 >> 0x16) & 3);
            uVar20 = VectorFloatToSigned((double)(fVar19 * fVar18 * fVar21),
                                         (byte)(uVar1 >> 0x16) & 3);
            if (uVar20 < 0x10000) {
              uVar7 = (undefined2)uVar20;
            }
            else {
              uVar7 = 0xffff;
              if ((int)uVar20 < 1) {
                uVar7 = 0;
              }
            }
            *puVar6 = uVar14;
            puVar6[1] = uVar7;
            fVar19 = (float)VectorUnsignedToFloat
                                      ((uint)*(ushort *)(iVar2 + -0x1a),(byte)(uVar1 >> 0x16) & 3);
            fVar21 = (float)VectorSignedToFloat((uint)puVar3[2],(byte)(uVar1 >> 0x16) & 3);
            uVar20 = VectorFloatToSigned((double)(fVar19 * fVar18 * fVar21),
                                         (byte)(uVar1 >> 0x16) & 3);
            if (uVar20 < 0x10000) {
              uVar14 = (undefined2)uVar20;
            }
            else {
              uVar14 = 0xffff;
              if ((int)uVar20 < 1) {
                uVar14 = 0;
              }
            }
            HintPreloadData(iVar2);
            fVar19 = (float)VectorUnsignedToFloat
                                      ((uint)*(ushort *)(iVar2 + -0x18),(byte)(uVar1 >> 0x16) & 3);
            fVar21 = (float)VectorSignedToFloat((uint)puVar3[3],(byte)(uVar1 >> 0x16) & 3);
            uVar20 = VectorFloatToSigned((double)(fVar19 * fVar18 * fVar21),
                                         (byte)(uVar1 >> 0x16) & 3);
            if (uVar20 < 0x10000) break;
            iVar2 = iVar2 + 8;
            uVar7 = 0xffff;
            if ((int)uVar20 < 1) {
              uVar7 = 0;
            }
            puVar6[3] = uVar7;
            puVar6[2] = uVar14;
            puVar3 = puVar3 + 4;
            puVar6 = puVar6 + 4;
            if (iVar2 == iVar10) goto LAB_002b01b8;
          }
          iVar2 = iVar2 + 8;
          puVar6[2] = uVar14;
          puVar6[3] = (short)uVar20;
          puVar3 = puVar3 + 4;
          puVar6 = puVar6 + 4;
        } while (iVar2 != iVar10);
LAB_002b01b8:
        iVar2 = (uVar8 + 1) * 4;
      }
      if (iVar15 <= iVar2) {
LAB_002b0210:
        local_48 = local_48 + -1;
        param_1 = param_1 + (param_2 & 0xfffffffe);
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
        if (local_48 == 0) {
          return;
        }
        goto LAB_002b0074;
      }
      puVar11 = (ushort *)(param_1 + iVar15 * 2);
      puVar3 = (ushort *)(param_1 + iVar2 * 2);
      puVar6 = param_5 + iVar2;
      puVar9 = param_3 + iVar2;
      do {
        while( true ) {
          puVar4 = puVar3 + 1;
          fVar19 = (float)VectorUnsignedToFloat((uint)*puVar3,(byte)(uVar1 >> 0x16) & 3);
          fVar21 = (float)VectorSignedToFloat((uint)*puVar9,(byte)(uVar1 >> 0x16) & 3);
          uVar20 = VectorFloatToSigned((double)(fVar19 * fVar18 * fVar21),(byte)(uVar1 >> 0x16) & 3)
          ;
          puVar3 = puVar4;
          if (uVar20 < 0x10000) break;
          uVar14 = 0xffff;
          if ((int)uVar20 < 1) {
            uVar14 = 0;
          }
          *puVar6 = uVar14;
          puVar6 = puVar6 + 1;
          puVar9 = puVar9 + 1;
          if (puVar4 == puVar11) goto LAB_002b0210;
        }
        *puVar6 = (short)uVar20;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      } while (puVar4 != puVar11);
      local_48 = local_48 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (local_48 != 0);
  }
  return;
}

