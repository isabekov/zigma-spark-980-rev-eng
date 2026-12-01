// rea decompile_all
// name: FUN_002b2be4
// address: 0x2b2be4
// body: available
// range: 0x2b2be4-0x2b2e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2be4(int param_1,uint param_2,ushort *param_3,uint param_4,undefined2 *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  undefined2 uVar11;
  int iVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  
  iVar8 = param_7[1];
  iVar12 = *param_7;
  if (iVar8 != 0) {
    uVar6 = iVar12 - 4U >> 2;
    fVar15 = (float)*param_8;
    fVar14 = (float)param_8[1];
    fVar13 = (float)param_8[2];
LAB_002b2c40:
    do {
      if (iVar12 < 4) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_1 + 0x1e;
        iVar9 = param_1 + uVar6 * 8 + 0x26;
        puVar5 = param_5;
        puVar2 = param_3;
        do {
          while( true ) {
            fVar16 = (float)VectorSignedToFloat((uint)*puVar2,(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar1 + -0x1e),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar17 = VectorFloatToSigned((double)(fVar16 * fVar14 + fVar18 * fVar15 + fVar13),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar17 < 0x10000) {
              uVar11 = (undefined2)uVar17;
            }
            else {
              uVar11 = 0xffff;
              if ((int)uVar17 < 1) {
                uVar11 = 0;
              }
            }
            fVar16 = (float)VectorSignedToFloat((uint)puVar2[1],(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar1 + -0x1c),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar17 = VectorFloatToSigned((double)(fVar16 * fVar14 + fVar18 * fVar15 + fVar13),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar17 < 0x10000) {
              uVar4 = (undefined2)uVar17;
            }
            else {
              uVar4 = 0xffff;
              if ((int)uVar17 < 1) {
                uVar4 = 0;
              }
            }
            *puVar5 = uVar11;
            puVar5[1] = uVar4;
            fVar16 = (float)VectorSignedToFloat((uint)puVar2[2],(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar1 + -0x1a),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar17 = VectorFloatToSigned((double)(fVar16 * fVar14 + fVar18 * fVar15 + fVar13),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar17 < 0x10000) {
              uVar11 = (undefined2)uVar17;
            }
            else {
              uVar11 = 0xffff;
              if ((int)uVar17 < 1) {
                uVar11 = 0;
              }
            }
            HintPreloadData(iVar1);
            fVar16 = (float)VectorSignedToFloat((uint)puVar2[3],(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar1 + -0x18),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar17 = VectorFloatToSigned((double)(fVar16 * fVar14 + fVar18 * fVar15 + fVar13),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar17 < 0x10000) break;
            iVar1 = iVar1 + 8;
            uVar4 = 0xffff;
            if ((int)uVar17 < 1) {
              uVar4 = 0;
            }
            puVar5[3] = uVar4;
            puVar5[2] = uVar11;
            puVar2 = puVar2 + 4;
            puVar5 = puVar5 + 4;
            if (iVar1 == iVar9) goto LAB_002b2d92;
          }
          iVar1 = iVar1 + 8;
          puVar5[2] = uVar11;
          puVar5[3] = (short)uVar17;
          puVar2 = puVar2 + 4;
          puVar5 = puVar5 + 4;
        } while (iVar9 != iVar1);
LAB_002b2d92:
        iVar1 = (uVar6 + 1) * 4;
      }
      if (iVar12 <= iVar1) {
LAB_002b2dec:
        iVar8 = iVar8 + -1;
        param_1 = param_1 + (param_2 & 0xfffffffe);
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
        if (iVar8 == 0) {
          return;
        }
        goto LAB_002b2c40;
      }
      puVar10 = (ushort *)(param_1 + iVar12 * 2);
      puVar2 = (ushort *)(param_1 + iVar1 * 2);
      puVar5 = param_5 + iVar1;
      puVar7 = param_3 + iVar1;
      do {
        while( true ) {
          puVar3 = puVar2 + 1;
          fVar16 = (float)VectorSignedToFloat((uint)*puVar7,(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = (float)VectorSignedToFloat((uint)*puVar2,(byte)(in_fpscr >> 0x16) & 3);
          uVar17 = VectorFloatToSigned((double)(fVar16 * fVar14 + fVar18 * fVar15 + fVar13),
                                       (byte)(in_fpscr >> 0x16) & 3);
          puVar2 = puVar3;
          if (uVar17 < 0x10000) break;
          uVar11 = 0xffff;
          if ((int)uVar17 < 1) {
            uVar11 = 0;
          }
          *puVar5 = uVar11;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
          if (puVar10 == puVar3) goto LAB_002b2dec;
        }
        *puVar5 = (short)uVar17;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (puVar10 != puVar3);
      iVar8 = iVar8 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (iVar8 != 0);
  }
  return;
}

