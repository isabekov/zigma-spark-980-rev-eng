// rea decompile_all
// name: FUN_002b6d60
// address: 0x2b6d60
// body: available
// range: 0x2b6d60-0x2b6fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6d60(byte *param_1,int param_2,uint *param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar9;
  byte *pbVar8;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  uint in_fpscr;
  double in_d0;
  double dVar13;
  double dVar14;
  uint uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  iVar1 = param_5[1];
  param_5[1] = iVar1 + -1;
  if (iVar1 != 0) {
    iVar1 = *param_5;
    do {
      if (iVar1 < 4) {
        iVar3 = 0;
      }
      else {
        iVar12 = 3;
        puVar10 = param_3;
        pbVar11 = param_1;
        do {
          uVar7 = (uint)*pbVar11;
          uVar4 = (uint)pbVar11[1];
          uVar6 = (uint)pbVar11[2];
          uVar2 = (uint)pbVar11[3];
          uVar15 = 0;
          if (uVar7 == 0) {
LAB_002b6e9e:
            uVar7 = 0;
            if (uVar4 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
              uVar7 = VectorFloatToSigned(in_d0 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar7 < 0x100) {
                uVar7 = uVar7 & 0xff;
              }
              else if ((int)uVar7 < 1) {
                uVar7 = 0;
              }
              else {
                uVar7 = 0xff;
              }
            }
            uVar4 = 0;
            if (uVar6 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
              uVar4 = VectorFloatToSigned(in_d0 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar4 < 0x100) {
                uVar4 = uVar4 & 0xff;
              }
              else if ((int)uVar4 < 1) {
                uVar4 = 0;
              }
              else {
                uVar4 = 0xff;
              }
            }
            uVar6 = 0;
            if (uVar2 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
              uVar6 = VectorFloatToSigned(in_d0 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar6 < 0x100) {
                uVar6 = uVar6 & 0xff;
              }
              else if ((int)uVar6 < 1) {
                uVar6 = 0;
              }
              else {
                uVar6 = 0xff;
              }
            }
            *puVar10 = uVar15 | uVar7 << 8 | uVar4 << 0x10 | uVar6 << 0x18;
          }
          else {
            if (((uVar4 == 0) || (uVar6 == 0)) || (uVar2 == 0)) {
              dVar18 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
              uVar15 = VectorFloatToSigned(in_d0 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar15 < 0x100) {
                uVar15 = uVar15 & 0xff;
              }
              else if ((int)uVar15 < 1) {
                uVar15 = 0;
              }
              else {
                uVar15 = 0xff;
              }
              goto LAB_002b6e9e;
            }
            dVar13 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = in_d0 / (dVar16 * dVar17 * dVar14 * dVar13);
            dVar14 = dVar14 * dVar13 * dVar18;
            dVar18 = dVar16 * dVar17 * dVar18;
            uVar15 = VectorFloatToSigned(dVar17 * dVar14,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar15 < 0x100) {
              uVar15 = uVar15 & 0xff;
            }
            else if ((int)uVar15 < 1) {
              uVar15 = 0;
            }
            else {
              uVar15 = 0xff;
            }
            dVar16 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
            uVar2 = VectorFloatToSigned(dVar16 * dVar14,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar2 < 0x100) {
              uVar2 = uVar2 & 0xff;
            }
            else if ((int)uVar2 < 1) {
              uVar2 = 0;
            }
            else {
              uVar2 = 0xff;
            }
            uVar4 = VectorFloatToSigned(dVar13 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar4 < 0x100) {
              uVar4 = uVar4 & 0xff;
            }
            else if ((int)uVar4 < 1) {
              uVar4 = 0;
            }
            else {
              uVar4 = 0xff;
            }
            dVar13 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
            uVar6 = VectorFloatToSigned(dVar13 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar6 < 0x100) {
              uVar6 = uVar6 & 0xff;
            }
            else if ((int)uVar6 < 1) {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xff;
            }
            *puVar10 = uVar15 | uVar2 << 8 | uVar4 << 0x10 | uVar6 << 0x18;
          }
          iVar1 = *param_5;
          iVar3 = iVar12 + 1;
          pbVar11 = pbVar11 + 4;
          puVar10 = puVar10 + 1;
          iVar12 = iVar12 + 4;
        } while (iVar3 < iVar1 + -3);
      }
      if (iVar3 < iVar1) {
        pbVar11 = (byte *)((int)param_3 + iVar3);
        pbVar9 = param_1 + iVar3;
        do {
          pbVar8 = pbVar9 + 1;
          bVar5 = *pbVar9;
          if (bVar5 != 0) {
            dVar18 = (double)VectorSignedToFloat((uint)bVar5,(byte)(in_fpscr >> 0x16) & 3);
            uVar15 = VectorFloatToSigned(in_d0 / dVar18,(byte)(in_fpscr >> 0x16) & 3);
            bVar5 = (byte)uVar15;
            if (0xff < uVar15) {
              if ((int)uVar15 < 1) {
                bVar5 = 0;
              }
              else {
                bVar5 = 0xff;
              }
            }
          }
          *pbVar11 = bVar5;
          iVar1 = *param_5;
          pbVar11 = pbVar11 + 1;
          pbVar9 = pbVar8;
        } while ((int)pbVar8 - (int)param_1 < iVar1);
      }
      iVar12 = param_5[1];
      param_1 = param_1 + param_2;
      param_3 = (uint *)((int)param_3 + param_4);
      param_5[1] = iVar12 + -1;
    } while (iVar12 != 0);
  }
  return;
}

