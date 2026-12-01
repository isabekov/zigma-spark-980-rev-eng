// rea decompile_all
// name: FUN_002753e8
// address: 0x2753e8
// body: available
// range: 0x2753e8-0x2756e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002753e8(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  byte *pbVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar4 = param_7[1];
  iVar8 = *param_7;
  if (iVar4 != 0) {
    fVar12 = (float)*param_8;
    fVar11 = (float)param_8[1];
    do {
      if (iVar8 + -3 < 1) {
        iVar5 = 0;
      }
      else {
        if (iVar8 < 0xc) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          pbVar1 = param_1;
          iVar2 = param_5 + 0x6c;
          do {
            iVar5 = iVar5 + 8;
            HintPreloadData(iVar2);
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[1],(byte)(in_fpscr >> 0x16) & 3);
            fVar10 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x68) = fVar11 + fVar9 * fVar12;
            *(float *)(iVar2 + -0x6c) = fVar11 + fVar10 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[3],(byte)(in_fpscr >> 0x16) & 3);
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x60) = fVar11 + fVar9 * fVar12;
            *(float *)(iVar2 + -100) = fVar11 + fVar10 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[5],(byte)(in_fpscr >> 0x16) & 3);
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[4],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x58) = fVar11 + fVar9 * fVar12;
            *(float *)(iVar2 + -0x5c) = fVar11 + fVar10 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[7],(byte)(in_fpscr >> 0x16) & 3);
            fVar10 = (float)VectorSignedToFloat((uint)pbVar1[6],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x50) = fVar11 + fVar9 * fVar12;
            *(float *)(iVar2 + -0x54) = fVar11 + fVar10 * fVar12;
            pbVar1 = pbVar1 + 8;
            iVar2 = iVar2 + 0x20;
          } while (iVar5 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar3 = (float *)(param_5 + iVar5 * 4);
        pbVar1 = param_1 + iVar5;
        do {
          iVar5 = iVar5 + 4;
          fVar9 = (float)VectorSignedToFloat((uint)pbVar1[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar10 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
          pfVar3[1] = fVar11 + fVar9 * fVar12;
          *pfVar3 = fVar11 + fVar10 * fVar12;
          fVar9 = (float)VectorSignedToFloat((uint)pbVar1[3],(byte)(in_fpscr >> 0x16) & 3);
          fVar10 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
          pfVar3[3] = fVar11 + fVar9 * fVar12;
          pfVar3[2] = fVar11 + fVar10 * fVar12;
          pfVar3 = pfVar3 + 4;
          pbVar1 = pbVar1 + 4;
        } while (iVar5 < iVar8 + -3);
        iVar5 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar5 < iVar8) {
        if (-0x7ffffffa < iVar8 && iVar5 + 1 < iVar8 + -7) {
          iVar2 = param_5 + (iVar5 + 0x13) * 4;
          pbVar1 = param_1 + iVar5 + 0x13;
          do {
            HintPreloadData(pbVar1);
            HintPreloadData(iVar2);
            iVar7 = iVar5 + 9;
            iVar5 = iVar5 + 8;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[-0x13],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x4c) = fVar11 + fVar9 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[-0x12],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x48) = fVar11 + fVar9 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[-0x11],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x44) = fVar11 + fVar9 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[-0x10],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x40) = fVar11 + fVar9 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[-0xf],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x3c) = fVar11 + fVar9 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[-0xe],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x38) = fVar11 + fVar9 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[-0xd],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x34) = fVar11 + fVar9 * fVar12;
            fVar9 = (float)VectorSignedToFloat((uint)pbVar1[-0xc],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar2 + -0x30) = fVar11 + fVar9 * fVar12;
            iVar2 = iVar2 + 0x20;
            pbVar1 = pbVar1 + 8;
          } while (iVar7 < iVar8 + -7);
        }
        pfVar3 = (float *)(param_5 + iVar5 * 4);
        pbVar1 = param_1 + iVar5;
        do {
          pbVar6 = pbVar1 + 1;
          fVar9 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar3 = fVar11 + fVar9 * fVar12;
          pfVar3 = pfVar3 + 1;
          pbVar1 = pbVar6;
        } while ((int)pbVar6 - (int)param_1 < iVar8);
      }
      iVar4 = iVar4 + -1;
      param_1 = param_1 + param_2;
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar4 != 0);
  }
  return;
}

