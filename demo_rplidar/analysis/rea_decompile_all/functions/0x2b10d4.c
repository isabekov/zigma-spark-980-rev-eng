// rea decompile_all
// name: FUN_002b10d4
// address: 0x2b10d4
// body: available
// range: 0x2b10d4-0x2b1601 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b10d4(int param_1,uint param_2,float *param_3,uint param_4,float *param_5,uint param_6,
                 int *param_7,double *param_8)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar12 = (float)*param_8;
  iVar9 = *param_7;
  iVar5 = param_7[1];
  if (fVar12 == 1.0) {
    if (iVar5 != 0) {
      do {
        if (iVar9 + -3 < 1) {
          iVar8 = 0;
        }
        else {
          if (iVar9 < 0xc) {
            iVar8 = 0;
          }
          else {
            iVar8 = 0;
            pfVar3 = param_5;
            iVar4 = param_1 + 0x6c;
            pfVar6 = param_3;
            do {
              iVar8 = iVar8 + 8;
              fVar12 = *(float *)(iVar4 + -0x6c);
              fVar10 = *pfVar6;
              HintPreloadData(iVar4);
              pfVar3[1] = *(float *)(iVar4 + -0x68) * pfVar6[1];
              *pfVar3 = fVar12 * fVar10;
              fVar12 = *(float *)(iVar4 + -100);
              fVar10 = pfVar6[2];
              pfVar3[3] = *(float *)(iVar4 + -0x60) * pfVar6[3];
              pfVar3[2] = fVar12 * fVar10;
              fVar12 = *(float *)(iVar4 + -0x5c);
              fVar10 = pfVar6[4];
              pfVar3[5] = *(float *)(iVar4 + -0x58) * pfVar6[5];
              pfVar3[4] = fVar12 * fVar10;
              fVar12 = *(float *)(iVar4 + -0x54);
              fVar10 = pfVar6[6];
              pfVar3[7] = *(float *)(iVar4 + -0x50) * pfVar6[7];
              pfVar3[6] = fVar12 * fVar10;
              pfVar3 = pfVar3 + 8;
              iVar4 = iVar4 + 0x20;
              pfVar6 = pfVar6 + 8;
            } while (iVar8 != (iVar9 - 0xcU & 0xfffffff8) + 8);
          }
          pfVar3 = param_3 + iVar8;
          pfVar6 = param_5 + iVar8;
          pfVar7 = (float *)(param_1 + iVar8 * 4);
          do {
            iVar8 = iVar8 + 4;
            fVar12 = *pfVar3;
            fVar10 = *pfVar7;
            pfVar6[1] = pfVar7[1] * pfVar3[1];
            *pfVar6 = fVar12 * fVar10;
            fVar12 = pfVar7[2];
            fVar10 = pfVar3[2];
            pfVar6[3] = pfVar7[3] * pfVar3[3];
            pfVar6[2] = fVar12 * fVar10;
            pfVar3 = pfVar3 + 4;
            pfVar6 = pfVar6 + 4;
            pfVar7 = pfVar7 + 4;
          } while (iVar8 < iVar9 + -3);
          iVar8 = (iVar9 - 4U & 0xfffffffc) + 4;
        }
        if (iVar8 < iVar9) {
          iVar4 = iVar8 + 1;
          if (-0x7ffffffa < iVar9 && iVar4 < iVar9 + -7) {
            iVar2 = param_1 + (iVar8 + 0x13) * 4;
            pfVar3 = param_3 + iVar8 + 0x13;
            pfVar6 = param_5 + iVar8;
            do {
              iVar4 = iVar8;
              HintPreloadData(iVar2);
              HintPreloadData(pfVar3);
              iVar8 = iVar4 + 8;
              *pfVar6 = *(float *)(iVar2 + -0x4c) * pfVar3[-0x13];
              pfVar6[1] = pfVar3[-0x12] * *(float *)(iVar2 + -0x48);
              pfVar6[2] = pfVar3[-0x11] * *(float *)(iVar2 + -0x44);
              pfVar6[3] = pfVar3[-0x10] * *(float *)(iVar2 + -0x40);
              pfVar6[4] = pfVar3[-0xf] * *(float *)(iVar2 + -0x3c);
              pfVar6[5] = pfVar3[-0xe] * *(float *)(iVar2 + -0x38);
              pfVar6[6] = pfVar3[-0xd] * *(float *)(iVar2 + -0x34);
              pfVar6[7] = pfVar3[-0xc] * *(float *)(iVar2 + -0x30);
              iVar2 = iVar2 + 0x20;
              pfVar3 = pfVar3 + 8;
              pfVar6 = pfVar6 + 8;
            } while (iVar4 + 9 < iVar9 + -7);
            iVar4 = iVar4 + 9;
          }
          pfVar6 = (float *)(param_1 + iVar8 * 4);
          pfVar3 = param_3 + iVar8;
          pfVar7 = param_5 + iVar8;
          do {
            fVar10 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            fVar12 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            *pfVar7 = fVar12 * fVar10;
            pfVar7 = pfVar7 + 1;
            bVar1 = iVar4 < iVar9;
            iVar4 = iVar4 + 1;
          } while (bVar1);
        }
        iVar5 = iVar5 + -1;
        param_1 = param_1 + (param_2 & 0xfffffffc);
        param_3 = (float *)((int)param_3 + (param_4 & 0xfffffffc));
        param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
      } while (iVar5 != 0);
      return;
    }
  }
  else if (iVar5 != 0) {
    do {
      if (iVar9 + -3 < 1) {
        iVar8 = 0;
      }
      else {
        if (iVar9 < 0xc) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          pfVar3 = param_5;
          iVar4 = param_1 + 0x5c;
          pfVar6 = param_3;
          do {
            iVar8 = iVar8 + 8;
            fVar11 = *(float *)(iVar4 + -0x5c);
            fVar10 = *pfVar6;
            HintPreloadData(iVar4);
            pfVar3[1] = fVar12 * *(float *)(iVar4 + -0x58) * pfVar6[1];
            *pfVar3 = fVar12 * fVar11 * fVar10;
            fVar11 = *(float *)(iVar4 + -0x54);
            fVar10 = pfVar6[2];
            pfVar3[3] = fVar12 * *(float *)(iVar4 + -0x50) * pfVar6[3];
            pfVar3[2] = fVar12 * fVar11 * fVar10;
            fVar11 = *(float *)(iVar4 + -0x4c);
            fVar10 = pfVar6[4];
            pfVar3[5] = fVar12 * *(float *)(iVar4 + -0x48) * pfVar6[5];
            pfVar3[4] = fVar12 * fVar11 * fVar10;
            fVar11 = *(float *)(iVar4 + -0x44);
            fVar10 = pfVar6[6];
            pfVar3[7] = fVar12 * *(float *)(iVar4 + -0x40) * pfVar6[7];
            pfVar3[6] = fVar12 * fVar11 * fVar10;
            pfVar3 = pfVar3 + 8;
            iVar4 = iVar4 + 0x20;
            pfVar6 = pfVar6 + 8;
          } while (iVar8 != (iVar9 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar3 = param_3 + iVar8;
        pfVar6 = param_5 + iVar8;
        pfVar7 = (float *)(param_1 + iVar8 * 4);
        do {
          iVar8 = iVar8 + 4;
          fVar11 = *pfVar7;
          fVar10 = *pfVar3;
          pfVar6[1] = fVar12 * pfVar7[1] * pfVar3[1];
          *pfVar6 = fVar12 * fVar11 * fVar10;
          fVar11 = pfVar7[2];
          fVar10 = pfVar3[2];
          pfVar6[3] = fVar12 * pfVar7[3] * pfVar3[3];
          pfVar6[2] = fVar12 * fVar11 * fVar10;
          pfVar3 = pfVar3 + 4;
          pfVar6 = pfVar6 + 4;
          pfVar7 = pfVar7 + 4;
        } while (iVar8 < iVar9 + -3);
        iVar8 = (iVar9 - 4U & 0xfffffffc) + 4;
      }
      if (iVar8 < iVar9) {
        iVar4 = iVar8 + 1;
        if (-0x7ffffffa < iVar9 && iVar4 < iVar9 + -7) {
          iVar2 = param_1 + (iVar8 + 0x11) * 4;
          pfVar3 = param_3 + iVar8 + 0x11;
          pfVar6 = param_5 + iVar8;
          do {
            iVar4 = iVar8;
            HintPreloadData(iVar2);
            HintPreloadData(pfVar3);
            iVar8 = iVar4 + 8;
            *pfVar6 = fVar12 * *(float *)(iVar2 + -0x44) * pfVar3[-0x11];
            pfVar6[1] = fVar12 * *(float *)(iVar2 + -0x40) * pfVar3[-0x10];
            pfVar6[2] = fVar12 * *(float *)(iVar2 + -0x3c) * pfVar3[-0xf];
            pfVar6[3] = fVar12 * *(float *)(iVar2 + -0x38) * pfVar3[-0xe];
            pfVar6[4] = fVar12 * *(float *)(iVar2 + -0x34) * pfVar3[-0xd];
            pfVar6[5] = fVar12 * *(float *)(iVar2 + -0x30) * pfVar3[-0xc];
            pfVar6[6] = fVar12 * *(float *)(iVar2 + -0x2c) * pfVar3[-0xb];
            pfVar6[7] = fVar12 * *(float *)(iVar2 + -0x28) * pfVar3[-10];
            iVar2 = iVar2 + 0x20;
            pfVar3 = pfVar3 + 8;
            pfVar6 = pfVar6 + 8;
          } while (iVar4 + 9 < iVar9 + -7);
          iVar4 = iVar4 + 9;
        }
        pfVar6 = (float *)(param_1 + iVar8 * 4);
        pfVar3 = param_3 + iVar8;
        pfVar7 = param_5 + iVar8;
        do {
          fVar11 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar10 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          *pfVar7 = fVar12 * fVar11 * fVar10;
          pfVar7 = pfVar7 + 1;
          bVar1 = iVar4 < iVar9;
          iVar4 = iVar4 + 1;
        } while (bVar1);
      }
      iVar5 = iVar5 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = (float *)((int)param_3 + (param_4 & 0xfffffffc));
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar5 != 0);
  }
  return;
}

