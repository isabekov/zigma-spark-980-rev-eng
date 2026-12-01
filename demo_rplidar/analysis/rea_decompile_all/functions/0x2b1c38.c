// rea decompile_all
// name: FUN_002b1c38
// address: 0x2b1c38
// body: available
// range: 0x2b1c38-0x2b1fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1c38(int param_1,uint param_2,int param_3,uint param_4,uint *param_5,uint param_6,
                 int *param_7,double *param_8)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar10;
  ushort *puVar9;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  int local_44;
  
  iVar6 = *param_7;
  local_44 = param_7[1];
  dVar19 = *param_8;
  if (local_44 != 0) {
    uVar7 = iVar6 - 4U >> 2;
    do {
      if (iVar6 < 4) {
        iVar11 = 0;
      }
      else {
        puVar15 = param_5 + 1;
        iVar11 = param_3 + 0xe;
        iVar13 = param_1 + 0xe;
        puVar14 = param_5;
        do {
          uVar8 = (uint)*(ushort *)(iVar11 + -0xe);
          if (uVar8 == 0) {
            HintPreloadData(iVar11);
            uVar2 = (uint)*(ushort *)(iVar11 + -0xc);
            uVar4 = (uint)*(ushort *)(iVar11 + -10);
            uVar3 = (uint)*(ushort *)(iVar11 + -8);
            uVar8 = 0;
LAB_002b1cba:
            uVar20 = 0;
            if (uVar2 != 0) {
              dVar17 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar13 + -0xc),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar20 = VectorFloatToSigned((dVar22 * dVar19) / dVar17,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar20 < 0x10000) {
                uVar20 = uVar20 & 0xffff;
              }
              else {
                uVar1 = 0xffff;
                if ((int)uVar20 < 1) {
                  uVar1 = 0;
                }
                uVar20 = (uint)uVar1;
              }
            }
            uVar2 = 0;
            if (uVar4 != 0) {
              dVar17 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar13 + -10),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar2 = VectorFloatToSigned((dVar22 * dVar19) / dVar17,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar2 < 0x10000) {
                uVar2 = uVar2 & 0xffff;
              }
              else {
                uVar1 = 0xffff;
                if ((int)uVar2 < 1) {
                  uVar1 = 0;
                }
                uVar2 = (uint)uVar1;
              }
            }
            uVar4 = 0;
            if (uVar3 != 0) {
              dVar17 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar13 + -8),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar4 = VectorFloatToSigned((dVar22 * dVar19) / dVar17,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar4 < 0x10000) {
                uVar4 = uVar4 & 0xffff;
              }
              else {
                uVar1 = 0xffff;
                if ((int)uVar4 < 1) {
                  uVar1 = 0;
                }
                uVar4 = (uint)uVar1;
              }
            }
            *puVar14 = uVar8 | uVar20 << 0x10;
            *puVar15 = uVar2 | uVar4 << 0x10;
          }
          else {
            uVar2 = (uint)*(ushort *)(iVar11 + -0xc);
            uVar4 = (uint)*(ushort *)(iVar11 + -10);
            uVar3 = (uint)*(ushort *)(iVar11 + -8);
            if (((uVar2 == 0) || (uVar4 == 0)) || (uVar3 == 0)) {
              dVar22 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
              dVar17 = (double)VectorSignedToFloat((uint)*(ushort *)(iVar13 + -0xe),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar8 = VectorFloatToSigned((dVar17 * dVar19) / dVar22,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar8 < 0x10000) {
                uVar8 = uVar8 & 0xffff;
              }
              else {
                uVar1 = 0xffff;
                if ((int)uVar8 < 1) {
                  uVar1 = 0;
                }
                uVar8 = (uint)uVar1;
              }
              goto LAB_002b1cba;
            }
            dVar16 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar22 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            dVar21 = (double)VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar23 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(iVar13 + -0xe),
                                        (byte)(in_fpscr >> 0x16) & 3);
            dVar17 = dVar19 / (dVar21 * dVar16 * dVar18 * dVar22);
            dVar18 = dVar18 * dVar22 * dVar17;
            dVar17 = dVar21 * dVar16 * dVar17;
            uVar2 = VectorFloatToSigned(dVar23 * dVar18 * dVar16,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar2 < 0x10000) {
              uVar2 = uVar2 & 0xffff;
            }
            else {
              uVar1 = 0xffff;
              if ((int)uVar2 < 1) {
                uVar1 = 0;
              }
              uVar2 = (uint)uVar1;
            }
            dVar16 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
            dVar21 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(iVar13 + -0xc),
                                        (byte)(in_fpscr >> 0x16) & 3);
            uVar8 = VectorFloatToSigned(dVar21 * dVar18 * dVar16,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar8 < 0x10000) {
              uVar8 = uVar8 & 0xffff;
            }
            else {
              uVar1 = 0xffff;
              if ((int)uVar8 < 1) {
                uVar1 = 0;
              }
              uVar8 = (uint)uVar1;
            }
            dVar16 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(iVar13 + -10),(byte)(in_fpscr >> 0x16) & 3
                                       );
            uVar3 = VectorFloatToSigned(dVar16 * dVar17 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar3 < 0x10000) {
              uVar3 = uVar3 & 0xffff;
            }
            else {
              uVar1 = 0xffff;
              if ((int)uVar3 < 1) {
                uVar1 = 0;
              }
              uVar3 = (uint)uVar1;
            }
            dVar22 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar13);
            dVar16 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(iVar13 + -8),(byte)(in_fpscr >> 0x16) & 3)
            ;
            uVar4 = VectorFloatToSigned(dVar16 * dVar17 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar4 < 0x10000) {
              uVar4 = uVar4 & 0xffff;
            }
            else {
              uVar1 = 0xffff;
              if ((int)uVar4 < 1) {
                uVar1 = 0;
              }
              uVar4 = (uint)uVar1;
            }
            *puVar14 = uVar2 | uVar8 << 0x10;
            HintPreloadData(puVar14 + 3);
            *puVar15 = uVar3 | uVar4 << 0x10;
          }
          iVar11 = iVar11 + 8;
          puVar14 = puVar14 + 2;
          puVar15 = puVar15 + 2;
          iVar13 = iVar13 + 8;
        } while (param_3 + uVar7 * 8 + 0x16 != iVar11);
        iVar11 = (uVar7 + 1) * 4;
      }
      if (iVar11 < iVar6) {
        iVar11 = iVar11 * 2;
        puVar5 = (ushort *)(iVar11 + param_1);
        puVar9 = (ushort *)(param_3 + iVar11);
        puVar12 = (ushort *)((int)param_5 + iVar11);
        do {
          puVar10 = puVar9 + 1;
          uVar1 = *puVar9;
          if (uVar1 != 0) {
            dVar22 = (double)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
            uVar8 = VectorFloatToSigned((dVar17 * dVar19) / dVar22,(byte)(in_fpscr >> 0x16) & 3);
            uVar1 = (ushort)uVar8;
            if ((0xffff < uVar8) && (uVar1 = 0xffff, (int)uVar8 < 1)) {
              uVar1 = 0;
            }
          }
          *puVar12 = uVar1;
          puVar5 = puVar5 + 1;
          puVar9 = puVar10;
          puVar12 = puVar12 + 1;
        } while (puVar10 != (ushort *)(param_3 + iVar6 * 2));
      }
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = param_3 + (param_4 & 0xfffffffe);
      param_5 = (uint *)((int)param_5 + (param_6 & 0xfffffffe));
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  return;
}

