// rea decompile_all
// name: FUN_002afd00
// address: 0x2afd00
// body: available
// range: 0x2afd00-0x2b0019 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002afd00(char *param_1,int param_2,char *param_3,int param_4,undefined1 *param_5,
                 int param_6,int *param_7,double *param_8)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  
  iVar3 = param_7[1];
  iVar8 = *param_7;
  fVar11 = (float)*param_8;
  iVar9 = iVar3 + -1;
  uVar1 = in_fpscr & 0xfffffff;
  if (fVar11 == 1.0) {
    if (iVar3 != 0) {
      iVar3 = (iVar8 - 4U & 0xfffffffc) + 4;
      do {
        if (iVar8 < 4) {
          iVar13 = 0;
        }
        else {
          pcVar6 = param_1;
          puVar7 = param_5;
          pcVar10 = param_3;
          do {
            iVar13 = (int)(short)*pcVar6 * (int)(short)*pcVar10;
            if (iVar13 + 0x80U < 0x100) {
              uVar4 = (undefined1)iVar13;
            }
            else if (iVar13 < 1) {
              uVar4 = 0x80;
            }
            else {
              uVar4 = 0x7f;
            }
            iVar13 = (int)(short)pcVar6[1] * (int)(short)pcVar10[1];
            if (iVar13 + 0x80U < 0x100) {
              uVar2 = (undefined1)iVar13;
            }
            else if (iVar13 < 1) {
              uVar2 = 0x80;
            }
            else {
              uVar2 = 0x7f;
            }
            *puVar7 = uVar4;
            puVar7[1] = uVar2;
            iVar13 = (int)(short)pcVar6[2] * (int)(short)pcVar10[2];
            if (iVar13 + 0x80U < 0x100) {
              uVar4 = (undefined1)iVar13;
            }
            else if (iVar13 < 1) {
              uVar4 = 0x80;
            }
            else {
              uVar4 = 0x7f;
            }
            iVar13 = (int)(short)pcVar6[3] * (int)(short)pcVar10[3];
            if (iVar13 + 0x80U < 0x100) {
              uVar2 = (undefined1)iVar13;
            }
            else if (iVar13 < 1) {
              uVar2 = 0x80;
            }
            else {
              uVar2 = 0x7f;
            }
            pcVar6 = pcVar6 + 4;
            puVar7[2] = uVar4;
            puVar7[3] = uVar2;
            pcVar10 = pcVar10 + 4;
            puVar7 = puVar7 + 4;
          } while (param_1 + iVar3 != pcVar6);
          iVar13 = iVar3;
        }
        if (iVar13 < iVar8) {
          pcVar6 = param_1 + iVar13;
          puVar7 = param_5 + iVar13;
          pcVar10 = param_3 + iVar13;
          do {
            pcVar5 = pcVar6 + 1;
            iVar13 = (int)(short)*pcVar6 * (int)(short)*pcVar10;
            uVar4 = (undefined1)iVar13;
            if (0xff < iVar13 + 0x80U) {
              if (iVar13 < 1) {
                uVar4 = 0x80;
              }
              else {
                uVar4 = 0x7f;
              }
            }
            *puVar7 = uVar4;
            pcVar6 = pcVar5;
            puVar7 = puVar7 + 1;
            pcVar10 = pcVar10 + 1;
          } while (param_1 + iVar8 != pcVar5);
        }
        iVar9 = iVar9 + -1;
        param_1 = param_1 + param_2;
        param_3 = param_3 + param_4;
        param_5 = param_5 + param_6;
      } while (iVar9 != -1);
      return;
    }
  }
  else if (iVar3 != 0) {
    iVar3 = (iVar8 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar8 < 4) {
        iVar13 = 0;
      }
      else {
        pcVar6 = param_1;
        puVar7 = param_5;
        pcVar10 = param_3;
        do {
          fVar12 = (float)VectorSignedToFloat((int)*pcVar6,(byte)(uVar1 >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat((int)*pcVar10,(byte)(uVar1 >> 0x16) & 3);
          iVar13 = VectorFloatToSigned((double)(fVar12 * fVar11 * fVar14),(byte)(uVar1 >> 0x16) & 3)
          ;
          if (iVar13 + 0x80U < 0x100) {
            uVar4 = (undefined1)iVar13;
          }
          else if (iVar13 < 1) {
            uVar4 = 0x80;
          }
          else {
            uVar4 = 0x7f;
          }
          fVar12 = (float)VectorSignedToFloat((int)pcVar6[1],(byte)(uVar1 >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat((int)pcVar10[1],(byte)(uVar1 >> 0x16) & 3);
          iVar13 = VectorFloatToSigned((double)(fVar12 * fVar11 * fVar14),(byte)(uVar1 >> 0x16) & 3)
          ;
          if (iVar13 + 0x80U < 0x100) {
            uVar2 = (undefined1)iVar13;
          }
          else if (iVar13 < 1) {
            uVar2 = 0x80;
          }
          else {
            uVar2 = 0x7f;
          }
          *puVar7 = uVar4;
          puVar7[1] = uVar2;
          fVar12 = (float)VectorSignedToFloat((int)pcVar6[2],(byte)(uVar1 >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat((int)pcVar10[2],(byte)(uVar1 >> 0x16) & 3);
          iVar13 = VectorFloatToSigned((double)(fVar12 * fVar11 * fVar14),(byte)(uVar1 >> 0x16) & 3)
          ;
          if (iVar13 + 0x80U < 0x100) {
            uVar4 = (undefined1)iVar13;
          }
          else if (iVar13 < 1) {
            uVar4 = 0x80;
          }
          else {
            uVar4 = 0x7f;
          }
          fVar12 = (float)VectorSignedToFloat((int)pcVar6[3],(byte)(uVar1 >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat((int)pcVar10[3],(byte)(uVar1 >> 0x16) & 3);
          iVar13 = VectorFloatToSigned((double)(fVar12 * fVar11 * fVar14),(byte)(uVar1 >> 0x16) & 3)
          ;
          if (iVar13 + 0x80U < 0x100) {
            uVar2 = (undefined1)iVar13;
          }
          else if (iVar13 < 1) {
            uVar2 = 0x80;
          }
          else {
            uVar2 = 0x7f;
          }
          pcVar6 = pcVar6 + 4;
          puVar7[2] = uVar4;
          puVar7[3] = uVar2;
          pcVar10 = pcVar10 + 4;
          puVar7 = puVar7 + 4;
        } while (param_1 + iVar3 != pcVar6);
        iVar13 = iVar3;
      }
      if (iVar13 < iVar8) {
        pcVar6 = param_1 + iVar13;
        puVar7 = param_5 + iVar13;
        pcVar10 = param_3 + iVar13;
        do {
          pcVar5 = pcVar6 + 1;
          fVar12 = (float)VectorSignedToFloat((int)*pcVar6,(byte)(uVar1 >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat((int)*pcVar10,(byte)(uVar1 >> 0x16) & 3);
          iVar13 = VectorFloatToSigned((double)(fVar12 * fVar11 * fVar14),(byte)(uVar1 >> 0x16) & 3)
          ;
          uVar4 = (undefined1)iVar13;
          if (0xff < iVar13 + 0x80U) {
            if (iVar13 < 1) {
              uVar4 = 0x80;
            }
            else {
              uVar4 = 0x7f;
            }
          }
          *puVar7 = uVar4;
          pcVar6 = pcVar5;
          puVar7 = puVar7 + 1;
          pcVar10 = pcVar10 + 1;
        } while (param_1 + iVar8 != pcVar5);
      }
      iVar9 = iVar9 + -1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
    } while (iVar9 != -1);
  }
  return;
}

