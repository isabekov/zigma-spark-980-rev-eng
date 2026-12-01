// rea decompile_all
// name: FUN_002735fc
// address: 0x2735fc
// body: available
// range: 0x2735fc-0x2737b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002735fc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined2 *param_5
                 ,uint param_6,int *param_7,double *param_8)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  ushort *puVar6;
  ushort *puVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  
  iVar8 = param_7[1];
  iVar9 = *param_7;
  if (iVar8 != 0) {
    uVar4 = iVar9 - 4U >> 2;
    fVar11 = (float)*param_8;
    fVar10 = (float)param_8[1];
    do {
      if (iVar9 < 4) {
        iVar7 = 0;
      }
      else {
        iVar7 = param_1 + 0x26;
        puVar2 = param_5;
        do {
          fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x26),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar12 + 0x8000U < 0x10000) {
            uVar1 = (undefined2)iVar12;
          }
          else if (iVar12 < 1) {
            uVar1 = 0x8000;
          }
          else {
            uVar1 = 0x7fff;
          }
          fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x24),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar12 + 0x8000U < 0x10000) {
            uVar3 = (undefined2)iVar12;
          }
          else if (iVar12 < 1) {
            uVar3 = 0x8000;
          }
          else {
            uVar3 = 0x7fff;
          }
          *puVar2 = uVar1;
          puVar2[1] = uVar3;
          fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x22),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar12 + 0x8000U < 0x10000) {
            uVar1 = (undefined2)iVar12;
          }
          else if (iVar12 < 1) {
            uVar1 = 0x8000;
          }
          else {
            uVar1 = 0x7fff;
          }
          HintPreloadData(iVar7);
          fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar7 + -0x20),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar12 + 0x8000U < 0x10000) {
            uVar3 = (undefined2)iVar12;
          }
          else if (iVar12 < 1) {
            uVar3 = 0x8000;
          }
          else {
            uVar3 = 0x7fff;
          }
          iVar7 = iVar7 + 8;
          puVar2[2] = uVar1;
          puVar2[3] = uVar3;
          puVar2 = puVar2 + 4;
        } while (param_1 + uVar4 * 8 + 0x2e != iVar7);
        iVar7 = (uVar4 + 1) * 4;
      }
      if (iVar7 < iVar9) {
        puVar2 = param_5 + iVar7;
        puVar5 = (ushort *)(param_1 + iVar7 * 2);
        do {
          puVar6 = puVar5 + 1;
          fVar13 = (float)VectorSignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
          iVar7 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),
                                      (byte)(in_fpscr >> 0x16) & 3);
          uVar1 = (undefined2)iVar7;
          if (0xffff < iVar7 + 0x8000U) {
            if (iVar7 < 1) {
              uVar1 = 0x8000;
            }
            else {
              uVar1 = 0x7fff;
            }
          }
          *puVar2 = uVar1;
          puVar2 = puVar2 + 1;
          puVar5 = puVar6;
        } while ((ushort *)(param_1 + iVar9 * 2) != puVar6);
      }
      iVar8 = iVar8 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (iVar8 != 0);
  }
  return;
}

