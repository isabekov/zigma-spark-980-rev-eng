// rea decompile_all
// name: FUN_002702d4
// address: 0x2702d4
// body: available
// range: 0x2702d4-0x270495 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002702d4(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5,int param_6,int *param_7,double *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  
  iVar5 = param_7[1];
  iVar6 = *param_7;
  if (iVar5 == 0) {
    return;
  }
  fVar11 = (float)*param_8;
  fVar10 = (float)param_8[1];
  iVar9 = (iVar6 - 4U & 0xfffffffc) + 4;
  do {
    iVar5 = iVar5 + -1;
    if (iVar6 < 4) {
      iVar8 = 0;
    }
    else {
      pbVar1 = param_1;
      puVar7 = param_5;
      do {
        while( true ) {
          fVar13 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) {
            uVar4 = (undefined1)uVar12;
          }
          else if ((int)uVar12 < 1) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0xff;
          }
          fVar13 = (float)VectorSignedToFloat((uint)pbVar1[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) {
            uVar3 = (undefined1)uVar12;
          }
          else if ((int)uVar12 < 1) {
            uVar3 = 0;
          }
          else {
            uVar3 = 0xff;
          }
          *puVar7 = uVar4;
          puVar7[1] = uVar3;
          fVar13 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) {
            uVar4 = (undefined1)uVar12;
          }
          else if ((int)uVar12 < 1) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0xff;
          }
          fVar13 = (float)VectorSignedToFloat((uint)pbVar1[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) break;
          pbVar1 = pbVar1 + 4;
          uVar3 = 0xff;
          if ((int)uVar12 < 1) {
            uVar3 = 0;
          }
          puVar7[3] = uVar3;
          puVar7[2] = uVar4;
          puVar7 = puVar7 + 4;
          if (pbVar1 == param_1 + iVar9) goto LAB_0027040a;
        }
        pbVar1 = pbVar1 + 4;
        puVar7[2] = uVar4;
        puVar7[3] = (char)uVar12;
        puVar7 = puVar7 + 4;
      } while (param_1 + iVar9 != pbVar1);
LAB_0027040a:
      iVar8 = iVar9;
    }
    if (iVar8 < iVar6) {
      pbVar1 = param_1 + iVar8;
      puVar7 = param_5 + iVar8;
      do {
        while( true ) {
          pbVar2 = pbVar1 + 1;
          fVar13 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          pbVar1 = pbVar2;
          if (uVar12 < 0x100) break;
          uVar4 = 0xff;
          if ((int)uVar12 < 1) {
            uVar4 = 0;
          }
          *puVar7 = uVar4;
          puVar7 = puVar7 + 1;
          if (param_1 + iVar6 == pbVar2) goto joined_r0x00270476;
        }
        *puVar7 = (char)uVar12;
        puVar7 = puVar7 + 1;
      } while (param_1 + iVar6 != pbVar2);
    }
joined_r0x00270476:
    param_5 = param_5 + param_6;
    param_1 = param_1 + param_2;
    if (iVar5 == 0) {
      return;
    }
  } while( true );
}

