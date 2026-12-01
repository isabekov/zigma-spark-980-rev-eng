// rea decompile_all
// name: FUN_002b7cc0
// address: 0x2b7cc0
// body: available
// range: 0x2b7cc0-0x2b7f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b7cc0(int param_1,uint param_2,float *param_3,uint param_4,float *param_5,uint param_6,
                 int *param_7)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  
  iVar6 = param_7[1];
  param_7[1] = iVar6 + -1;
  if (iVar6 != 0) {
    iVar8 = *param_7;
    iVar6 = iVar6 + -2;
    do {
      if (iVar8 + -3 < 1) {
        iVar7 = 0;
      }
      else {
        if (iVar8 < 0xc) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          pfVar2 = param_5;
          iVar3 = param_1 + 0x6c;
          pfVar5 = param_3;
          do {
            iVar7 = iVar7 + 8;
            fVar10 = *(float *)(iVar3 + -0x6c);
            fVar11 = *pfVar5;
            HintPreloadData(iVar3);
            pfVar2[1] = *(float *)(iVar3 + -0x68) + pfVar5[1];
            *pfVar2 = fVar10 + fVar11;
            fVar10 = *(float *)(iVar3 + -100);
            fVar11 = pfVar5[2];
            pfVar2[3] = *(float *)(iVar3 + -0x60) + pfVar5[3];
            pfVar2[2] = fVar10 + fVar11;
            fVar10 = *(float *)(iVar3 + -0x5c);
            fVar11 = pfVar5[4];
            pfVar2[5] = *(float *)(iVar3 + -0x58) + pfVar5[5];
            pfVar2[4] = fVar10 + fVar11;
            fVar10 = *(float *)(iVar3 + -0x54);
            fVar11 = pfVar5[6];
            pfVar2[7] = *(float *)(iVar3 + -0x50) + pfVar5[7];
            pfVar2[6] = fVar10 + fVar11;
            pfVar2 = pfVar2 + 8;
            iVar3 = iVar3 + 0x20;
            pfVar5 = pfVar5 + 8;
          } while (iVar7 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar2 = param_3 + iVar7;
        pfVar5 = param_5 + iVar7;
        pfVar4 = (float *)(param_1 + iVar7 * 4);
        do {
          iVar7 = iVar7 + 4;
          fVar10 = *pfVar4;
          fVar11 = *pfVar2;
          pfVar5[1] = pfVar4[1] + pfVar2[1];
          *pfVar5 = fVar10 + fVar11;
          fVar10 = pfVar4[2];
          fVar11 = pfVar2[2];
          pfVar5[3] = pfVar4[3] + pfVar2[3];
          pfVar5[2] = fVar10 + fVar11;
          pfVar2 = pfVar2 + 4;
          pfVar5 = pfVar5 + 4;
          pfVar4 = pfVar4 + 4;
        } while (iVar7 < iVar8 + -3);
        iVar7 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar7 < iVar8) {
        iVar3 = iVar7 + 1;
        if (-0x7ffffffa < iVar8 && iVar3 < iVar8 + -7) {
          iVar1 = param_1 + (iVar7 + 0x13) * 4;
          pfVar2 = param_3 + iVar7 + 0x13;
          pfVar5 = param_5 + iVar7;
          do {
            iVar3 = iVar7;
            HintPreloadData(iVar1);
            HintPreloadData(pfVar2);
            iVar7 = iVar3 + 8;
            *pfVar5 = *(float *)(iVar1 + -0x4c) + pfVar2[-0x13];
            pfVar5[1] = pfVar2[-0x12] + *(float *)(iVar1 + -0x48);
            pfVar5[2] = pfVar2[-0x11] + *(float *)(iVar1 + -0x44);
            pfVar5[3] = pfVar2[-0x10] + *(float *)(iVar1 + -0x40);
            pfVar5[4] = *(float *)(iVar1 + -0x3c) + pfVar2[-0xf];
            pfVar5[5] = *(float *)(iVar1 + -0x38) + pfVar2[-0xe];
            pfVar5[6] = *(float *)(iVar1 + -0x34) + pfVar2[-0xd];
            pfVar5[7] = *(float *)(iVar1 + -0x30) + pfVar2[-0xc];
            iVar1 = iVar1 + 0x20;
            pfVar2 = pfVar2 + 8;
            pfVar5 = pfVar5 + 8;
          } while (iVar3 + 9 < iVar8 + -7);
          iVar3 = iVar3 + 9;
        }
        pfVar5 = (float *)(param_1 + iVar7 * 4);
        pfVar2 = param_3 + iVar7;
        pfVar4 = param_5 + iVar7;
        do {
          fVar11 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          fVar10 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          *pfVar4 = fVar10 + fVar11;
          pfVar4 = pfVar4 + 1;
          bVar9 = iVar3 < iVar8;
          iVar3 = iVar3 + 1;
        } while (bVar9);
      }
      bVar9 = iVar6 != -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = (float *)((int)param_3 + (param_4 & 0xfffffffc));
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
      param_7[1] = iVar6;
      iVar6 = iVar6 + -1;
    } while (bVar9);
  }
  return;
}

