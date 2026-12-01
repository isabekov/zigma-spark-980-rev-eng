// rea decompile_all
// name: FUN_002b6804
// address: 0x2b6804
// body: available
// range: 0x2b6804-0x2b6ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6804(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  uint uVar1;
  ushort *puVar3;
  ushort *puVar2;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint in_fpscr;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint uVar20;
  double dVar21;
  
  iVar8 = param_7[1];
  dVar17 = *param_8;
  iVar13 = *param_7;
  if (iVar8 != 0) {
    uVar5 = iVar13 - 4U >> 2;
    do {
      if (iVar13 < 4) {
        iVar11 = 0;
      }
      else {
        puVar12 = param_5 + 1;
        iVar11 = param_3 + 0x16;
        puVar14 = param_5;
        do {
          uVar9 = (uint)*(ushort *)(iVar11 + -0x16);
          if (uVar9 == 0) {
            HintPreloadData(iVar11);
            uVar6 = (uint)*(ushort *)(iVar11 + -0x14);
            uVar1 = (uint)*(ushort *)(iVar11 + -0x12);
            uVar7 = (uint)*(ushort *)(iVar11 + -0x10);
            uVar9 = 0;
LAB_002b687e:
            uVar20 = 0;
            if (uVar6 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
              uVar20 = VectorFloatToSigned(dVar17 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar20 < 0x10000) {
                uVar20 = uVar20 & 0xffff;
              }
              else {
                uVar4 = 0xffff;
                if ((int)uVar20 < 1) {
                  uVar4 = 0;
                }
                uVar20 = (uint)uVar4;
              }
            }
            uVar6 = 0;
            if (uVar1 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
              uVar6 = VectorFloatToSigned(dVar17 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar6 < 0x10000) {
                uVar6 = uVar6 & 0xffff;
              }
              else {
                uVar4 = 0xffff;
                if ((int)uVar6 < 1) {
                  uVar4 = 0;
                }
                uVar6 = (uint)uVar4;
              }
            }
            uVar1 = 0;
            if (uVar7 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
              uVar1 = VectorFloatToSigned(dVar17 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar1 < 0x10000) {
                uVar1 = uVar1 & 0xffff;
              }
              else {
                uVar4 = 0xffff;
                if ((int)uVar1 < 1) {
                  uVar4 = 0;
                }
                uVar1 = (uint)uVar4;
              }
            }
            *puVar14 = uVar9 | uVar20 << 0x10;
            *puVar12 = uVar6 | uVar1 << 0x10;
          }
          else {
            uVar6 = (uint)*(ushort *)(iVar11 + -0x14);
            uVar1 = (uint)*(ushort *)(iVar11 + -0x12);
            uVar7 = (uint)*(ushort *)(iVar11 + -0x10);
            if (((uVar6 == 0) || (uVar1 == 0)) || (uVar7 == 0)) {
              dVar18 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
              uVar9 = VectorFloatToSigned(dVar17 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar9 < 0x10000) {
                uVar9 = uVar9 & 0xffff;
              }
              else {
                uVar4 = 0xffff;
                if ((int)uVar9 < 1) {
                  uVar4 = 0;
                }
                uVar9 = (uint)uVar4;
              }
              goto LAB_002b687e;
            }
            dVar19 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            dVar21 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = dVar17 / (dVar16 * dVar19 * dVar21 * dVar15);
            dVar21 = dVar21 * dVar15 * dVar18;
            dVar18 = dVar16 * dVar19 * dVar18;
            uVar6 = VectorFloatToSigned(dVar19 * dVar21,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar6 < 0x10000) {
              uVar6 = uVar6 & 0xffff;
            }
            else {
              uVar4 = 0xffff;
              if ((int)uVar6 < 1) {
                uVar4 = 0;
              }
              uVar6 = (uint)uVar4;
            }
            dVar16 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar16 * dVar21,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar9 < 0x10000) {
              uVar9 = uVar9 & 0xffff;
            }
            else {
              uVar4 = 0xffff;
              if ((int)uVar9 < 1) {
                uVar4 = 0;
              }
              uVar9 = (uint)uVar4;
            }
            uVar7 = VectorFloatToSigned(dVar15 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar7 < 0x10000) {
              uVar7 = uVar7 & 0xffff;
            }
            else {
              uVar4 = 0xffff;
              if ((int)uVar7 < 1) {
                uVar4 = 0;
              }
              uVar7 = (uint)uVar4;
            }
            dVar15 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
            uVar1 = VectorFloatToSigned(dVar15 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar1 < 0x10000) {
              uVar1 = uVar1 & 0xffff;
            }
            else {
              uVar4 = 0xffff;
              if ((int)uVar1 < 1) {
                uVar4 = 0;
              }
              uVar1 = (uint)uVar4;
            }
            *puVar14 = uVar6 | uVar9 << 0x10;
            HintPreloadData(puVar14 + 5);
            *puVar12 = uVar7 | uVar1 << 0x10;
          }
          iVar11 = iVar11 + 8;
          puVar14 = puVar14 + 2;
          puVar12 = puVar12 + 2;
        } while (iVar11 != param_3 + uVar5 * 8 + 0x1e);
        iVar11 = (uVar5 + 1) * 4;
      }
      if (iVar11 < iVar13) {
        puVar2 = (ushort *)(param_3 + iVar11 * 2);
        puVar10 = (ushort *)(iVar11 * 2 + (int)param_5);
        do {
          puVar3 = puVar2 + 1;
          uVar4 = *puVar2;
          if (uVar4 != 0) {
            dVar18 = (double)VectorSignedToFloat((uint)uVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar17 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
            uVar4 = (ushort)uVar9;
            if ((0xffff < uVar9) && (uVar4 = 0xffff, (int)uVar9 < 1)) {
              uVar4 = 0;
            }
          }
          *puVar10 = uVar4;
          puVar2 = puVar3;
          puVar10 = puVar10 + 1;
        } while ((ushort *)(param_3 + iVar13 * 2) != puVar3);
      }
      iVar8 = iVar8 + -1;
      param_3 = param_3 + (param_4 & 0xfffffffe);
      param_5 = (uint *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (iVar8 != 0);
  }
  return;
}

