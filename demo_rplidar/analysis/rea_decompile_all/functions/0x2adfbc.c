// rea decompile_all
// name: FUN_002adfbc
// address: 0x2adfbc
// body: available
// range: 0x2adfbc-0x2ae1e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002adfbc(byte *param_1,int param_2,byte *param_3,int param_4,undefined1 *param_5,
                 int param_6,int *param_7,double *param_8)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  uint uVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  
  iVar1 = param_7[1];
  dVar10 = *param_8;
  dVar13 = param_8[1];
  dVar15 = param_8[2];
  param_7[1] = iVar1 + -1;
  if (iVar1 != 0) {
    fVar11 = (float)dVar10;
    fVar8 = (float)dVar15;
    fVar9 = (float)dVar13;
    iVar1 = *param_7;
    do {
      if (iVar1 < 4) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        puVar2 = param_5;
        pbVar3 = param_3;
        pbVar5 = param_1;
        do {
          while( true ) {
            fVar14 = *(float *)(&DAT_003f5aec + (uint)pbVar3[1] * 4);
            fVar16 = *(float *)(&DAT_003f5aec + (uint)pbVar5[1] * 4);
            uVar12 = VectorFloatToSigned((double)(fVar9 * *(float *)(&DAT_003f5aec +
                                                                    (uint)*pbVar3 * 4) +
                                                  fVar11 * *(float *)(&DAT_003f5aec +
                                                                     (uint)*pbVar5 * 4) + fVar8),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar12 < 0x100) {
              uVar6 = (undefined1)uVar12;
            }
            else if ((int)uVar12 < 1) {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xff;
            }
            *puVar2 = uVar6;
            uVar12 = VectorFloatToSigned((double)(fVar9 * fVar14 + fVar11 * fVar16 + fVar8),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar12 < 0x100) {
              uVar6 = (undefined1)uVar12;
            }
            else if ((int)uVar12 < 1) {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xff;
            }
            puVar2[1] = uVar6;
            fVar14 = *(float *)(&DAT_003f5aec + (uint)pbVar3[3] * 4);
            fVar16 = *(float *)(&DAT_003f5aec + (uint)pbVar5[3] * 4);
            uVar12 = VectorFloatToSigned((double)(fVar9 * *(float *)(&DAT_003f5aec +
                                                                    (uint)pbVar3[2] * 4) +
                                                  fVar11 * *(float *)(&DAT_003f5aec +
                                                                     (uint)pbVar5[2] * 4) + fVar8),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar12 < 0x100) {
              uVar6 = (undefined1)uVar12;
            }
            else if ((int)uVar12 < 1) {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xff;
            }
            puVar2[2] = uVar6;
            uVar12 = VectorFloatToSigned((double)(fVar9 * fVar14 + fVar11 * fVar16 + fVar8),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (0xff < uVar12) break;
            puVar2[3] = (char)uVar12;
            iVar7 = iVar7 + 4;
            iVar1 = *param_7;
            pbVar5 = pbVar5 + 4;
            pbVar3 = pbVar3 + 4;
            puVar2 = puVar2 + 4;
            if (iVar1 + -3 <= iVar7) goto LAB_002ae14a;
          }
          uVar6 = 0xff;
          if ((int)uVar12 < 1) {
            uVar6 = 0;
          }
          iVar7 = iVar7 + 4;
          puVar2[3] = uVar6;
          pbVar5 = pbVar5 + 4;
          iVar1 = *param_7;
          pbVar3 = pbVar3 + 4;
          puVar2 = puVar2 + 4;
        } while (iVar7 < iVar1 + -3);
      }
LAB_002ae14a:
      if (iVar7 < iVar1) {
        puVar2 = param_5 + iVar7;
        pbVar3 = param_1 + iVar7;
        pbVar5 = param_3 + iVar7;
        do {
          while( true ) {
            pbVar4 = pbVar3 + 1;
            uVar12 = VectorFloatToSigned((double)(fVar9 * *(float *)(&DAT_003f5aec +
                                                                    (uint)*pbVar5 * 4) +
                                                  fVar11 * *(float *)(&DAT_003f5aec +
                                                                     (uint)*pbVar3 * 4) + fVar8),
                                         (byte)(in_fpscr >> 0x16) & 3);
            pbVar3 = pbVar4;
            if (uVar12 < 0x100) break;
            uVar6 = 0xff;
            if ((int)uVar12 < 1) {
              uVar6 = 0;
            }
            *puVar2 = uVar6;
            iVar1 = *param_7;
            puVar2 = puVar2 + 1;
            pbVar5 = pbVar5 + 1;
            if (iVar1 <= (int)pbVar4 - (int)param_1) goto LAB_002ae1ae;
          }
          *puVar2 = (char)uVar12;
          iVar1 = *param_7;
          puVar2 = puVar2 + 1;
          pbVar5 = pbVar5 + 1;
        } while ((int)pbVar4 - (int)param_1 < iVar1);
      }
LAB_002ae1ae:
      param_3 = param_3 + param_4;
      iVar7 = param_7[1];
      param_1 = param_1 + param_2;
      param_5 = param_5 + param_6;
      param_7[1] = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}

