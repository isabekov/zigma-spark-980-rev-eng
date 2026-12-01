// rea decompile_all
// name: FUN_002afa2c
// address: 0x2afa2c
// body: available
// range: 0x2afa2c-0x2afcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002afa2c(byte *param_1,int param_2,byte *param_3,int param_4,undefined1 *param_5,
                 int param_6,int *param_7,double *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  
  fVar12 = (float)*param_8;
  iVar9 = *param_7;
  iVar5 = param_7[1];
  uVar3 = in_fpscr & 0xfffffff;
  if (fVar12 == 1.0) {
    iVar11 = iVar5 + -1;
    if (iVar5 != 0) {
      iVar5 = (iVar9 - 4U & 0xfffffffc) + 4;
      do {
        if (iVar9 < 4) {
          iVar7 = 0;
        }
        else {
          pbVar1 = param_1;
          puVar6 = param_5;
          pbVar8 = param_3;
          do {
            pbVar2 = pbVar1 + 4;
            uVar3 = (int)(short)(ushort)pbVar1[1] * (int)(short)(ushort)pbVar8[1];
            uVar14 = (int)(short)(ushort)*pbVar1 * (int)(short)(ushort)*pbVar8;
            if (0xfe < uVar3) {
              uVar3 = 0xff;
            }
            puVar6[1] = (char)uVar3;
            if (0xfe < uVar14) {
              uVar14 = 0xff;
            }
            *puVar6 = (char)uVar14;
            uVar3 = (int)(short)(ushort)pbVar1[3] * (int)(short)(ushort)pbVar8[3];
            uVar14 = (int)(short)(ushort)pbVar1[2] * (int)(short)(ushort)pbVar8[2];
            if (0xfe < uVar3) {
              uVar3 = 0xff;
            }
            puVar6[3] = (char)uVar3;
            if (0xfe < uVar14) {
              uVar14 = 0xff;
            }
            puVar6[2] = (char)uVar14;
            pbVar1 = pbVar2;
            puVar6 = puVar6 + 4;
            pbVar8 = pbVar8 + 4;
          } while (param_1 + iVar5 != pbVar2);
          iVar7 = iVar5;
        }
        if (iVar7 < iVar9) {
          pbVar1 = param_1 + iVar7;
          puVar6 = param_5 + iVar7;
          pbVar8 = param_3 + iVar7;
          do {
            pbVar2 = pbVar1 + 1;
            uVar3 = (int)(short)(ushort)*pbVar1 * (int)(short)(ushort)*pbVar8;
            if (0xfe < uVar3) {
              uVar3 = 0xff;
            }
            *puVar6 = (char)uVar3;
            pbVar1 = pbVar2;
            puVar6 = puVar6 + 1;
            pbVar8 = pbVar8 + 1;
          } while (param_1 + iVar9 != pbVar2);
        }
        iVar11 = iVar11 + -1;
        param_1 = param_1 + param_2;
        param_3 = param_3 + param_4;
        param_5 = param_5 + param_6;
      } while (iVar11 != -1);
      return;
    }
  }
  else if (iVar5 != 0) {
    iVar11 = (iVar9 - 4U & 0xfffffffc) + 4;
    do {
      iVar5 = iVar5 + -1;
      if (iVar9 < 4) {
        iVar7 = 0;
      }
      else {
        pbVar1 = param_1;
        puVar6 = param_5;
        pbVar8 = param_3;
        do {
          while( true ) {
            fVar13 = (float)VectorUnsignedToFloat((uint)*pbVar1,(byte)(uVar3 >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((uint)*pbVar8,(byte)(uVar3 >> 0x16) & 3);
            uVar14 = VectorFloatToSigned((double)(fVar13 * fVar12 * fVar15),
                                         (byte)(uVar3 >> 0x16) & 3);
            if (uVar14 < 0x100) {
              uVar4 = (undefined1)uVar14;
            }
            else if ((int)uVar14 < 1) {
              uVar4 = 0;
            }
            else {
              uVar4 = 0xff;
            }
            fVar13 = (float)VectorUnsignedToFloat((uint)pbVar1[1],(byte)(uVar3 >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((uint)pbVar8[1],(byte)(uVar3 >> 0x16) & 3);
            uVar14 = VectorFloatToSigned((double)(fVar13 * fVar12 * fVar15),
                                         (byte)(uVar3 >> 0x16) & 3);
            if (uVar14 < 0x100) {
              uVar10 = (undefined1)uVar14;
            }
            else if ((int)uVar14 < 1) {
              uVar10 = 0;
            }
            else {
              uVar10 = 0xff;
            }
            *puVar6 = uVar4;
            puVar6[1] = uVar10;
            fVar13 = (float)VectorUnsignedToFloat((uint)pbVar1[2],(byte)(uVar3 >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((uint)pbVar8[2],(byte)(uVar3 >> 0x16) & 3);
            uVar14 = VectorFloatToSigned((double)(fVar13 * fVar12 * fVar15),
                                         (byte)(uVar3 >> 0x16) & 3);
            if (uVar14 < 0x100) {
              uVar4 = (undefined1)uVar14;
            }
            else if ((int)uVar14 < 1) {
              uVar4 = 0;
            }
            else {
              uVar4 = 0xff;
            }
            fVar13 = (float)VectorUnsignedToFloat((uint)pbVar1[3],(byte)(uVar3 >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((uint)pbVar8[3],(byte)(uVar3 >> 0x16) & 3);
            uVar14 = VectorFloatToSigned((double)(fVar13 * fVar12 * fVar15),
                                         (byte)(uVar3 >> 0x16) & 3);
            if (uVar14 < 0x100) break;
            pbVar1 = pbVar1 + 4;
            uVar10 = 0xff;
            if ((int)uVar14 < 1) {
              uVar10 = 0;
            }
            puVar6[3] = uVar10;
            puVar6[2] = uVar4;
            pbVar8 = pbVar8 + 4;
            puVar6 = puVar6 + 4;
            if (pbVar1 == param_1 + iVar11) goto LAB_002afb9a;
          }
          pbVar1 = pbVar1 + 4;
          puVar6[2] = uVar4;
          puVar6[3] = (char)uVar14;
          pbVar8 = pbVar8 + 4;
          puVar6 = puVar6 + 4;
        } while (param_1 + iVar11 != pbVar1);
LAB_002afb9a:
        iVar7 = iVar11;
      }
      if (iVar7 < iVar9) {
        pbVar1 = param_1 + iVar7;
        puVar6 = param_5 + iVar7;
        pbVar8 = param_3 + iVar7;
        do {
          while( true ) {
            pbVar2 = pbVar1 + 1;
            fVar13 = (float)VectorUnsignedToFloat((uint)*pbVar1,(byte)(uVar3 >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((uint)*pbVar8,(byte)(uVar3 >> 0x16) & 3);
            uVar14 = VectorFloatToSigned((double)(fVar13 * fVar12 * fVar15),
                                         (byte)(uVar3 >> 0x16) & 3);
            pbVar1 = pbVar2;
            if (uVar14 < 0x100) break;
            uVar4 = 0xff;
            if ((int)uVar14 < 1) {
              uVar4 = 0;
            }
            *puVar6 = uVar4;
            puVar6 = puVar6 + 1;
            pbVar8 = pbVar8 + 1;
            if (param_1 + iVar9 == pbVar2) goto LAB_002afbf0;
          }
          *puVar6 = (char)uVar14;
          puVar6 = puVar6 + 1;
          pbVar8 = pbVar8 + 1;
        } while (param_1 + iVar9 != pbVar2);
      }
LAB_002afbf0:
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
    } while (iVar5 != 0);
  }
  return;
}

