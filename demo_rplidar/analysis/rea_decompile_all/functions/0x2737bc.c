// rea decompile_all
// name: FUN_002737bc
// address: 0x2737bc
// body: available
// range: 0x2737bc-0x273969 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002737bc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined2 *param_5
                 ,uint param_6,int *param_7,double *param_8)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  
  iVar5 = param_7[1];
  iVar8 = *param_7;
  if (iVar5 != 0) {
    fVar10 = (float)*param_8;
    fVar9 = (float)param_8[1];
    do {
      if (iVar8 + -3 < 1) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_1 + 0x3c;
        iVar7 = 0;
        puVar6 = param_5;
        do {
          fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + -0x3c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar11 + 0x8000U < 0x10000) {
            uVar2 = (undefined2)iVar11;
          }
          else if (iVar11 < 1) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = 0x7fff;
          }
          fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + -0x38),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar11 + 0x8000U < 0x10000) {
            uVar4 = (undefined2)iVar11;
          }
          else if (iVar11 < 1) {
            uVar4 = 0x8000;
          }
          else {
            uVar4 = 0x7fff;
          }
          uVar13 = *(undefined4 *)(iVar1 + -0x34);
          *puVar6 = uVar2;
          puVar6[1] = uVar4;
          fVar12 = (float)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
          iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar11 + 0x8000U < 0x10000) {
            uVar2 = (undefined2)iVar11;
          }
          else if (iVar11 < 1) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = 0x7fff;
          }
          HintPreloadData(iVar1);
          fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + -0x30),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar11 + 0x8000U < 0x10000) {
            uVar4 = (undefined2)iVar11;
          }
          else if (iVar11 < 1) {
            uVar4 = 0x8000;
          }
          else {
            uVar4 = 0x7fff;
          }
          iVar7 = iVar7 + 4;
          puVar6[2] = uVar2;
          puVar6[3] = uVar4;
          iVar1 = iVar1 + 0x10;
          puVar6 = puVar6 + 4;
        } while (iVar7 < iVar8 + -3);
        iVar1 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar1 < iVar8) {
        puVar3 = (undefined4 *)(param_1 + iVar1 * 4);
        puVar6 = param_5 + iVar1;
        do {
          uVar13 = *puVar3;
          puVar3 = puVar3 + 1;
          fVar12 = (float)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
          iVar1 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),(byte)(in_fpscr >> 0x16) & 3
                                     );
          uVar2 = (undefined2)iVar1;
          if (0xffff < iVar1 + 0x8000U) {
            if (iVar1 < 1) {
              uVar2 = 0x8000;
            }
            else {
              uVar2 = 0x7fff;
            }
          }
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        } while ((undefined4 *)(param_1 + iVar8 * 4) != puVar3);
      }
      iVar5 = iVar5 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (iVar5 != 0);
  }
  return;
}

