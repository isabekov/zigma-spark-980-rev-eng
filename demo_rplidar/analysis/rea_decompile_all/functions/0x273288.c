// rea decompile_all
// name: FUN_00273288
// address: 0x273288
// body: available
// range: 0x273288-0x27343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00273288(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  undefined2 uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 *puVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  
  iVar6 = param_7[1];
  iVar9 = *param_7;
  if (iVar6 != 0) {
    fVar11 = (float)*param_8;
    uVar3 = iVar9 - 4U >> 2;
    fVar10 = (float)param_8[1];
    do {
      if (iVar9 < 4) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_5 + 0x26;
        pbVar7 = param_1;
        do {
          fVar13 = (float)VectorSignedToFloat((uint)*pbVar7,(byte)(in_fpscr >> 0x16) & 3);
          iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar12 + 0x8000U < 0x10000) {
            uVar5 = (undefined2)iVar12;
          }
          else if (iVar12 < 1) {
            uVar5 = 0x8000;
          }
          else {
            uVar5 = 0x7fff;
          }
          fVar13 = (float)VectorSignedToFloat((uint)pbVar7[1],(byte)(in_fpscr >> 0x16) & 3);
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
          *(undefined2 *)(iVar4 + -0x26) = uVar5;
          *(undefined2 *)(iVar4 + -0x24) = uVar1;
          fVar13 = (float)VectorSignedToFloat((uint)pbVar7[2],(byte)(in_fpscr >> 0x16) & 3);
          iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar12 + 0x8000U < 0x10000) {
            uVar5 = (undefined2)iVar12;
          }
          else if (iVar12 < 1) {
            uVar5 = 0x8000;
          }
          else {
            uVar5 = 0x7fff;
          }
          fVar13 = (float)VectorSignedToFloat((uint)pbVar7[3],(byte)(in_fpscr >> 0x16) & 3);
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
          *(undefined2 *)(iVar4 + -0x22) = uVar5;
          pbVar7 = pbVar7 + 4;
          *(undefined2 *)(iVar4 + -0x20) = uVar1;
          HintPreloadData(iVar4);
          iVar4 = iVar4 + 8;
        } while (param_5 + uVar3 * 8 + 0x2e != iVar4);
        iVar4 = (uVar3 + 1) * 4;
      }
      if (iVar4 < iVar9) {
        pbVar7 = param_1 + iVar4;
        puVar8 = (undefined2 *)(param_5 + iVar4 * 2);
        do {
          pbVar2 = pbVar7 + 1;
          fVar13 = (float)VectorSignedToFloat((uint)*pbVar7,(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),
                                      (byte)(in_fpscr >> 0x16) & 3);
          uVar5 = (undefined2)iVar4;
          if (0xffff < iVar4 + 0x8000U) {
            if (iVar4 < 1) {
              uVar5 = 0x8000;
            }
            else {
              uVar5 = 0x7fff;
            }
          }
          *puVar8 = uVar5;
          pbVar7 = pbVar2;
          puVar8 = puVar8 + 1;
        } while (param_1 + iVar9 != pbVar2);
      }
      iVar6 = iVar6 + -1;
      param_1 = param_1 + param_2;
      param_5 = param_5 + (param_6 & 0xfffffffe);
    } while (iVar6 != 0);
  }
  return;
}

