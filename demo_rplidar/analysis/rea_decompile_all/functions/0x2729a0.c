// rea decompile_all
// name: FUN_002729a0
// address: 0x2729a0
// body: available
// range: 0x2729a0-0x272b75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002729a0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined2 *param_5
                 ,uint param_6,int *param_7,double *param_8)

{
  undefined2 *puVar1;
  int iVar2;
  ushort *puVar4;
  ushort *puVar3;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  
  iVar9 = param_7[1];
  iVar10 = *param_7;
  if (iVar9 == 0) {
    return;
  }
  fVar13 = (float)*param_8;
  uVar6 = iVar10 - 4U >> 2;
  fVar12 = (float)param_8[1];
  do {
    if (iVar10 < 4) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x26;
      iVar7 = param_1 + uVar6 * 8 + 0x2e;
      puVar1 = param_5;
      do {
        while( true ) {
          fVar15 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x26),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar14 = VectorFloatToSigned((double)(fVar12 + fVar15 * fVar13),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar14 < 0x10000) {
            uVar11 = (undefined2)uVar14;
          }
          else {
            uVar11 = 0xffff;
            if ((int)uVar14 < 1) {
              uVar11 = 0;
            }
          }
          fVar15 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x24),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar14 = VectorFloatToSigned((double)(fVar12 + fVar15 * fVar13),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar14 < 0x10000) {
            uVar5 = (undefined2)uVar14;
          }
          else {
            uVar5 = 0xffff;
            if ((int)uVar14 < 1) {
              uVar5 = 0;
            }
          }
          *puVar1 = uVar11;
          puVar1[1] = uVar5;
          fVar15 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x22),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar14 = VectorFloatToSigned((double)(fVar12 + fVar15 * fVar13),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar14 < 0x10000) {
            uVar11 = (undefined2)uVar14;
          }
          else {
            uVar11 = 0xffff;
            if ((int)uVar14 < 1) {
              uVar11 = 0;
            }
          }
          HintPreloadData(iVar2);
          fVar15 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x20),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar14 = VectorFloatToSigned((double)(fVar12 + fVar15 * fVar13),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar14 < 0x10000) break;
          iVar2 = iVar2 + 8;
          uVar5 = 0xffff;
          if ((int)uVar14 < 1) {
            uVar5 = 0;
          }
          puVar1[3] = uVar5;
          puVar1[2] = uVar11;
          puVar1 = puVar1 + 4;
          if (iVar2 == iVar7) goto LAB_00272af2;
        }
        iVar2 = iVar2 + 8;
        puVar1[2] = uVar11;
        puVar1[3] = (short)uVar14;
        puVar1 = puVar1 + 4;
      } while (iVar7 != iVar2);
LAB_00272af2:
      iVar2 = (uVar6 + 1) * 4;
    }
    if (iVar2 < iVar10) {
      puVar8 = (ushort *)(param_1 + iVar10 * 2);
      puVar1 = param_5 + iVar2;
      puVar3 = (ushort *)(param_1 + iVar2 * 2);
      do {
        while( true ) {
          puVar4 = puVar3 + 1;
          fVar15 = (float)VectorSignedToFloat((uint)*puVar3,(byte)(in_fpscr >> 0x16) & 3);
          uVar14 = VectorFloatToSigned((double)(fVar12 + fVar15 * fVar13),
                                       (byte)(in_fpscr >> 0x16) & 3);
          puVar3 = puVar4;
          if (uVar14 < 0x10000) break;
          uVar11 = 0xffff;
          if ((int)uVar14 < 1) {
            uVar11 = 0;
          }
          *puVar1 = uVar11;
          puVar1 = puVar1 + 1;
          if (puVar8 == puVar4) goto joined_r0x00272b58;
        }
        *puVar1 = (short)uVar14;
        puVar1 = puVar1 + 1;
      } while (puVar8 != puVar4);
    }
joined_r0x00272b58:
    param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    param_1 = param_1 + (param_2 & 0xfffffffe);
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      return;
    }
  } while( true );
}

