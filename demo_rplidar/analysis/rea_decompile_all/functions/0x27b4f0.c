// rea decompile_all
// name: FUN_0027b4f0
// address: 0x27b4f0
// body: available
// range: 0x27b4f0-0x27b739 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b4f0(short *param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = *param_7;
  iVar12 = param_7[1];
  if (iVar12 != 0) {
    do {
      if (iVar11 + -3 < 1) {
        iVar6 = 0;
      }
      else {
        if (iVar11 < 0x14) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          psVar8 = param_1;
          iVar9 = param_5 + 0x7c;
          do {
            iVar6 = iVar6 + 0x10;
            sVar2 = *psVar8;
            sVar3 = psVar8[3];
            sVar4 = psVar8[2];
            *(int *)(iVar9 + -0x78) = (int)psVar8[1];
            sVar5 = psVar8[5];
            *(int *)(iVar9 + -0x7c) = (int)sVar2;
            sVar2 = psVar8[4];
            *(int *)(iVar9 + -0x70) = (int)sVar3;
            sVar3 = psVar8[7];
            *(int *)(iVar9 + -0x74) = (int)sVar4;
            sVar4 = psVar8[6];
            *(int *)(iVar9 + -0x68) = (int)sVar5;
            sVar5 = psVar8[9];
            *(int *)(iVar9 + -0x6c) = (int)sVar2;
            sVar2 = psVar8[8];
            *(int *)(iVar9 + -0x60) = (int)sVar3;
            sVar3 = psVar8[0xb];
            *(int *)(iVar9 + -100) = (int)sVar4;
            sVar4 = psVar8[10];
            *(int *)(iVar9 + -0x58) = (int)sVar5;
            sVar5 = psVar8[0xd];
            *(int *)(iVar9 + -0x5c) = (int)sVar2;
            sVar2 = psVar8[0xc];
            *(int *)(iVar9 + -0x50) = (int)sVar3;
            sVar3 = psVar8[0xf];
            *(int *)(iVar9 + -0x54) = (int)sVar4;
            sVar4 = psVar8[0xe];
            HintPreloadData(iVar9);
            HintPreloadData(iVar9 + 0x20);
            *(int *)(iVar9 + -0x48) = (int)sVar5;
            *(int *)(iVar9 + -0x4c) = (int)sVar2;
            *(int *)(iVar9 + -0x44) = (int)sVar4;
            *(int *)(iVar9 + -0x40) = (int)sVar3;
            psVar8 = psVar8 + 0x10;
            iVar9 = iVar9 + 0x40;
          } while (iVar6 != (iVar11 - 0x14U & 0xfffffff0) + 0x10);
        }
        psVar8 = param_1 + iVar6;
        piVar7 = (int *)(param_5 + iVar6 * 4);
        do {
          sVar2 = psVar8[1];
          iVar6 = iVar6 + 4;
          sVar3 = psVar8[3];
          sVar4 = psVar8[2];
          *piVar7 = (int)*psVar8;
          piVar7[1] = (int)sVar2;
          piVar7[3] = (int)sVar3;
          piVar7[2] = (int)sVar4;
          psVar8 = psVar8 + 4;
          piVar7 = piVar7 + 4;
        } while (iVar6 < iVar11 + -3);
        iVar6 = (iVar11 - 4U & 0xfffffffc) + 4;
      }
      if (iVar6 < iVar11) {
        iVar9 = iVar6 + 1;
        if (-0x7ffffff2 < iVar11 && iVar9 < iVar11 + -0xf) {
          psVar8 = param_1 + iVar6 + 0x17;
          iVar10 = param_5 + (iVar6 + 0x17) * 4;
          do {
            iVar9 = iVar6;
            sVar2 = psVar8[-0x15];
            sVar3 = psVar8[-0x14];
            sVar4 = psVar8[-0x17];
            HintPreloadData(psVar8);
            *(int *)(iVar10 + -0x58) = (int)psVar8[-0x16];
            sVar5 = psVar8[-0x13];
            *(int *)(iVar10 + -0x54) = (int)sVar2;
            sVar2 = psVar8[-0x12];
            *(int *)(iVar10 + -0x50) = (int)sVar3;
            sVar3 = psVar8[-0x11];
            *(int *)(iVar10 + -0x4c) = (int)sVar5;
            sVar5 = psVar8[-0x10];
            *(int *)(iVar10 + -0x48) = (int)sVar2;
            sVar2 = psVar8[-0xf];
            *(int *)(iVar10 + -0x44) = (int)sVar3;
            sVar3 = psVar8[-0xe];
            *(int *)(iVar10 + -0x40) = (int)sVar5;
            sVar5 = psVar8[-0xd];
            *(int *)(iVar10 + -0x3c) = (int)sVar2;
            sVar2 = psVar8[-0xc];
            *(int *)(iVar10 + -0x38) = (int)sVar3;
            sVar3 = psVar8[-0xb];
            *(int *)(iVar10 + -0x34) = (int)sVar5;
            sVar5 = psVar8[-10];
            *(int *)(iVar10 + -0x30) = (int)sVar2;
            sVar2 = psVar8[-9];
            HintPreloadData(iVar10);
            *(int *)(iVar10 + -0x28) = (int)sVar5;
            HintPreloadData(iVar10 + 0x20);
            *(int *)(iVar10 + -0x5c) = (int)sVar4;
            iVar6 = iVar9 + 0x10;
            *(int *)(iVar10 + -0x2c) = (int)sVar3;
            *(int *)(iVar10 + -0x24) = (int)sVar2;
            *(int *)(iVar10 + -0x20) = (int)psVar8[-8];
            psVar8 = psVar8 + 0x10;
            iVar10 = iVar10 + 0x40;
          } while (iVar9 + 0x11 < iVar11 + -0xf);
          iVar9 = iVar9 + 0x11;
        }
        piVar7 = (int *)(param_5 + iVar6 * 4);
        psVar8 = param_1 + iVar6;
        do {
          *piVar7 = (int)*psVar8;
          bVar1 = iVar9 < iVar11;
          piVar7 = piVar7 + 1;
          psVar8 = psVar8 + 1;
          iVar9 = iVar9 + 1;
        } while (bVar1);
      }
      iVar12 = iVar12 + -1;
      param_1 = (short *)((int)param_1 + (param_2 & 0xfffffffe));
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar12 != 0);
  }
  return;
}

