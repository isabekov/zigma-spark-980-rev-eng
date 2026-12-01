// rea decompile_all
// name: FUN_00270664
// address: 0x270664
// body: available
// range: 0x270664-0x270837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00270664(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5
                 ,int param_6,int *param_7,double *param_8)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  
  iVar1 = param_7[1];
  iVar7 = *param_7;
  if (iVar1 == 0) {
    return;
  }
  fVar12 = (float)*param_8;
  uVar6 = iVar7 - 4U >> 2;
  fVar11 = (float)param_8[1];
  do {
    if (iVar7 < 4) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x26;
      iVar10 = param_1 + uVar6 * 8 + 0x2e;
      puVar8 = param_5;
      do {
        while( true ) {
          fVar14 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x26),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)ABS(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x100) {
            uVar5 = (undefined1)uVar13;
          }
          else if ((int)uVar13 < 1) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0xff;
          }
          fVar14 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x24),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)ABS(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x100) {
            uVar4 = (undefined1)uVar13;
          }
          else if ((int)uVar13 < 1) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0xff;
          }
          *puVar8 = uVar5;
          puVar8[1] = uVar4;
          fVar14 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x22),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)ABS(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x100) {
            uVar5 = (undefined1)uVar13;
          }
          else if ((int)uVar13 < 1) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0xff;
          }
          HintPreloadData(iVar2);
          fVar14 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x20),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)ABS(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x100) break;
          iVar2 = iVar2 + 8;
          uVar4 = 0xff;
          if ((int)uVar13 < 1) {
            uVar4 = 0;
          }
          puVar8[3] = uVar4;
          puVar8[2] = uVar5;
          puVar8 = puVar8 + 4;
          if (iVar2 == iVar10) goto LAB_002707b0;
        }
        iVar2 = iVar2 + 8;
        puVar8[2] = uVar5;
        puVar8[3] = (char)uVar13;
        puVar8 = puVar8 + 4;
      } while (iVar10 != iVar2);
LAB_002707b0:
      iVar2 = (uVar6 + 1) * 4;
    }
    if (iVar2 < iVar7) {
      puVar8 = param_5 + iVar2;
      puVar9 = (ushort *)(param_1 + iVar2 * 2);
      do {
        while( true ) {
          fVar14 = (float)VectorSignedToFloat((uint)*puVar9,(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)ABS(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x100) break;
          uVar5 = 0xff;
          if ((int)uVar13 < 1) {
            uVar5 = 0;
          }
          puVar3 = puVar8 + 1;
          *puVar8 = uVar5;
          puVar8 = puVar3;
          puVar9 = puVar9 + 1;
          if (puVar3 == param_5 + iVar7) goto joined_r0x00270818;
        }
        puVar3 = puVar8 + 1;
        *puVar8 = (char)uVar13;
        puVar8 = puVar3;
        puVar9 = puVar9 + 1;
      } while (param_5 + iVar7 != puVar3);
    }
joined_r0x00270818:
    param_5 = param_5 + param_6;
    param_1 = param_1 + (param_2 & 0xfffffffe);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return;
    }
  } while( true );
}

