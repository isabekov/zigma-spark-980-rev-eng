// rea decompile_all
// name: FUN_00273cb4
// address: 0x273cb4
// body: available
// range: 0x273cb4-0x2740a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00273cb4(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar4 = param_7[1];
  iVar8 = *param_7;
  if (iVar4 != 0) {
    fVar13 = (float)*param_8;
    fVar12 = (float)param_8[1];
    do {
      if (iVar8 + -3 < 1) {
        iVar6 = 0;
      }
      else {
        if (iVar8 < 0xc) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          pbVar1 = param_1;
          iVar2 = param_5 + 0x5c;
          do {
            iVar6 = iVar6 + 8;
            HintPreloadData(iVar2);
            fVar10 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
            fVar11 = (float)VectorSignedToFloat((uint)pbVar1[1],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x5c) = uVar9;
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar11 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x58) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
            fVar11 = (float)VectorSignedToFloat((uint)pbVar1[3],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x54) = uVar9;
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar11 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x50) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[4],(byte)(in_fpscr >> 0x16) & 3);
            fVar11 = (float)VectorSignedToFloat((uint)pbVar1[5],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x4c) = uVar9;
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar11 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x48) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[6],(byte)(in_fpscr >> 0x16) & 3);
            fVar11 = (float)VectorSignedToFloat((uint)pbVar1[7],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x44) = uVar9;
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar11 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x40) = uVar9;
            pbVar1 = pbVar1 + 8;
            iVar2 = iVar2 + 0x20;
          } while (iVar6 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        puVar3 = (undefined4 *)(param_5 + iVar6 * 4);
        pbVar1 = param_1 + iVar6;
        do {
          iVar6 = iVar6 + 4;
          fVar10 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
          fVar11 = (float)VectorSignedToFloat((uint)pbVar1[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                      (byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar9;
          uVar9 = VectorFloatToSigned((double)(fVar12 + fVar11 * fVar13),
                                      (byte)(in_fpscr >> 0x16) & 3);
          puVar3[1] = uVar9;
          fVar10 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
          fVar11 = (float)VectorSignedToFloat((uint)pbVar1[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                      (byte)(in_fpscr >> 0x16) & 3);
          puVar3[2] = uVar9;
          uVar9 = VectorFloatToSigned((double)(fVar12 + fVar11 * fVar13),
                                      (byte)(in_fpscr >> 0x16) & 3);
          puVar3[3] = uVar9;
          puVar3 = puVar3 + 4;
          pbVar1 = pbVar1 + 4;
        } while (iVar6 < iVar8 + -3);
        iVar6 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar6 < iVar8) {
        if (-0x7ffffffa < iVar8 && iVar6 + 1 < iVar8 + -7) {
          iVar2 = param_5 + (iVar6 + 0x10) * 4;
          pbVar1 = param_1 + iVar6 + 0x10;
          do {
            iVar7 = iVar6 + 9;
            HintPreloadData(pbVar1);
            HintPreloadData(iVar2);
            iVar6 = iVar6 + 8;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[-0x10],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x40) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[-0xf],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x3c) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[-0xe],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x38) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[-0xd],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x34) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[-0xc],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x30) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[-0xb],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x2c) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[-10],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x28) = uVar9;
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[-9],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar2 + -0x24) = uVar9;
            iVar2 = iVar2 + 0x20;
            pbVar1 = pbVar1 + 8;
          } while (iVar7 < iVar8 + -7);
        }
        puVar3 = (undefined4 *)(param_5 + iVar6 * 4);
        pbVar1 = param_1 + iVar6;
        do {
          pbVar5 = pbVar1 + 1;
          fVar10 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar9 = VectorFloatToSigned((double)(fVar12 + fVar10 * fVar13),
                                      (byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar9;
          puVar3 = puVar3 + 1;
          pbVar1 = pbVar5;
        } while ((int)pbVar5 - (int)param_1 < iVar8);
      }
      iVar4 = iVar4 + -1;
      param_1 = param_1 + param_2;
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar4 != 0);
  }
  return;
}

