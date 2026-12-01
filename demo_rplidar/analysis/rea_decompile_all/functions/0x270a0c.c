// rea decompile_all
// name: FUN_00270a0c
// address: 0x270a0c
// body: available
// range: 0x270a0c-0x270bb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00270a0c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5
                 ,int param_6,int *param_7,double *param_8)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  undefined4 uVar14;
  
  iVar6 = param_7[1];
  iVar7 = *param_7;
  if (iVar6 == 0) {
    return;
  }
  fVar11 = (float)*param_8;
  fVar10 = (float)param_8[1];
  iVar8 = (iVar7 - 4U & 0xfffffffc) + 4;
  do {
    if (iVar7 < 4) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x4c;
      puVar1 = param_5;
      do {
        while( true ) {
          fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x4c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) {
            uVar9 = (undefined1)uVar12;
          }
          else if ((int)uVar12 < 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 0xff;
          }
          fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x48),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) {
            uVar5 = (undefined1)uVar12;
          }
          else if ((int)uVar12 < 1) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0xff;
          }
          puVar1[1] = uVar5;
          *puVar1 = uVar9;
          fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x44),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) {
            uVar9 = (undefined1)uVar12;
          }
          else if ((int)uVar12 < 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 0xff;
          }
          HintPreloadData(iVar3);
          fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x40),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) break;
          uVar5 = 0xff;
          if ((int)uVar12 < 1) {
            uVar5 = 0;
          }
          puVar1[2] = uVar9;
          puVar1[3] = uVar5;
          puVar1 = puVar1 + 4;
          iVar3 = iVar3 + 0x10;
          if (puVar1 == param_5 + iVar8) goto LAB_00270b3a;
        }
        puVar1[2] = uVar9;
        puVar4 = puVar1 + 4;
        puVar1[3] = (char)uVar12;
        iVar3 = iVar3 + 0x10;
        puVar1 = puVar4;
      } while (param_5 + iVar8 != puVar4);
LAB_00270b3a:
      iVar3 = iVar8;
    }
    if (iVar3 < iVar7) {
      puVar2 = (undefined4 *)(param_1 + iVar3 * 4);
      puVar1 = param_5 + iVar3;
      do {
        while( true ) {
          uVar14 = *puVar2;
          puVar2 = puVar2 + 1;
          fVar13 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorFloatToSigned((double)ABS(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x100) break;
          uVar9 = 0xff;
          if ((int)uVar12 < 1) {
            uVar9 = 0;
          }
          puVar4 = puVar1 + 1;
          *puVar1 = uVar9;
          puVar1 = puVar4;
          if (puVar4 == param_5 + iVar7) goto joined_r0x00270b9c;
        }
        puVar4 = puVar1 + 1;
        *puVar1 = (char)uVar12;
        puVar1 = puVar4;
      } while (param_5 + iVar7 != puVar4);
    }
joined_r0x00270b9c:
    param_5 = param_5 + param_6;
    param_1 = param_1 + (param_2 & 0xfffffffc);
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}

