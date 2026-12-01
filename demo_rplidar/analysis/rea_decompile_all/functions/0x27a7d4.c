// rea decompile_all
// name: FUN_0027a7d4
// address: 0x27a7d4
// body: available
// range: 0x27a7d4-0x27a9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027a7d4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  char cVar1;
  short *psVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  
  iVar6 = *param_7;
  iVar7 = param_7[1];
  if (iVar7 != 0) {
    iVar8 = iVar6 + -0xf;
    do {
      if (iVar6 + -3 < 1) {
        iVar9 = 0;
      }
      else {
        if (iVar6 < 0x14) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          iVar3 = param_1 + 0x23;
          iVar5 = param_5 + 0x46;
          do {
            iVar9 = iVar9 + 0x10;
            cVar1 = *(char *)(iVar3 + -0x23);
            HintPreloadData(iVar3);
            *(short *)(iVar5 + -0x44) = (short)*(char *)(iVar3 + -0x22);
            *(short *)(iVar5 + -0x46) = (short)cVar1;
            cVar1 = *(char *)(iVar3 + -0x21);
            HintPreloadData(iVar5);
            *(short *)(iVar5 + -0x40) = (short)*(char *)(iVar3 + -0x20);
            *(short *)(iVar5 + -0x42) = (short)cVar1;
            cVar1 = *(char *)(iVar3 + -0x1f);
            *(short *)(iVar5 + -0x3c) = (short)*(char *)(iVar3 + -0x1e);
            *(short *)(iVar5 + -0x3e) = (short)cVar1;
            cVar1 = *(char *)(iVar3 + -0x1d);
            *(short *)(iVar5 + -0x38) = (short)*(char *)(iVar3 + -0x1c);
            *(short *)(iVar5 + -0x3a) = (short)cVar1;
            cVar1 = *(char *)(iVar3 + -0x1b);
            *(short *)(iVar5 + -0x34) = (short)*(char *)(iVar3 + -0x1a);
            *(short *)(iVar5 + -0x36) = (short)cVar1;
            cVar1 = *(char *)(iVar3 + -0x19);
            *(short *)(iVar5 + -0x30) = (short)*(char *)(iVar3 + -0x18);
            *(short *)(iVar5 + -0x32) = (short)cVar1;
            cVar1 = *(char *)(iVar3 + -0x17);
            *(short *)(iVar5 + -0x2c) = (short)*(char *)(iVar3 + -0x16);
            *(short *)(iVar5 + -0x2e) = (short)cVar1;
            cVar1 = *(char *)(iVar3 + -0x14);
            *(short *)(iVar5 + -0x2a) = (short)*(char *)(iVar3 + -0x15);
            *(short *)(iVar5 + -0x28) = (short)cVar1;
            iVar3 = iVar3 + 0x10;
            iVar5 = iVar5 + 0x20;
          } while (iVar9 != (iVar6 - 0x14U & 0xfffffff0) + 0x10);
        }
        psVar2 = (short *)(param_5 + iVar9 * 2);
        pcVar4 = (char *)(param_1 + iVar9);
        do {
          iVar9 = iVar9 + 4;
          cVar1 = *pcVar4;
          psVar2[1] = (short)pcVar4[1];
          *psVar2 = (short)cVar1;
          cVar1 = pcVar4[2];
          psVar2[3] = (short)pcVar4[3];
          psVar2[2] = (short)cVar1;
          psVar2 = psVar2 + 4;
          pcVar4 = pcVar4 + 4;
        } while (iVar9 < iVar6 + -3);
        iVar9 = (iVar6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar9 < iVar6) {
        iVar5 = iVar9 + 1;
        bVar13 = SBORROW4(iVar6,-0x7ffffff1);
        iVar3 = iVar6 + 0x7ffffff1;
        bVar12 = iVar6 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar6) {
          bVar13 = SBORROW4(iVar8,iVar5);
          iVar3 = iVar8 - iVar5;
          bVar12 = iVar8 == iVar5;
        }
        if (!bVar12 && iVar3 < 0 == bVar13) {
          iVar3 = param_5 + (iVar9 + 0x19) * 2;
          iVar5 = iVar9 + 0x19 + param_1;
          do {
            iVar11 = iVar9 + 0x11;
            HintPreloadData(iVar5);
            HintPreloadData(iVar3);
            iVar9 = iVar9 + 0x10;
            *(short *)(iVar3 + -0x32) = (short)*(char *)(iVar5 + -0x19);
            *(short *)(iVar3 + -0x30) = (short)*(char *)(iVar5 + -0x18);
            *(short *)(iVar3 + -0x2e) = (short)*(char *)(iVar5 + -0x17);
            *(short *)(iVar3 + -0x2c) = (short)*(char *)(iVar5 + -0x16);
            *(short *)(iVar3 + -0x2a) = (short)*(char *)(iVar5 + -0x15);
            *(short *)(iVar3 + -0x28) = (short)*(char *)(iVar5 + -0x14);
            *(short *)(iVar3 + -0x26) = (short)*(char *)(iVar5 + -0x13);
            *(short *)(iVar3 + -0x24) = (short)*(char *)(iVar5 + -0x12);
            *(short *)(iVar3 + -0x22) = (short)*(char *)(iVar5 + -0x11);
            *(short *)(iVar3 + -0x20) = (short)*(char *)(iVar5 + -0x10);
            *(short *)(iVar3 + -0x1e) = (short)*(char *)(iVar5 + -0xf);
            *(short *)(iVar3 + -0x1c) = (short)*(char *)(iVar5 + -0xe);
            *(short *)(iVar3 + -0x1a) = (short)*(char *)(iVar5 + -0xd);
            *(short *)(iVar3 + -0x18) = (short)*(char *)(iVar5 + -0xc);
            *(short *)(iVar3 + -0x16) = (short)*(char *)(iVar5 + -0xb);
            *(short *)(iVar3 + -0x14) = (short)*(char *)(iVar5 + -10);
            iVar3 = iVar3 + 0x20;
            iVar5 = iVar5 + 0x10;
          } while (iVar11 < iVar8);
        }
        psVar2 = (short *)(param_5 + iVar9 * 2);
        pcVar4 = (char *)(iVar9 + param_1);
        do {
          pcVar10 = pcVar4 + 1;
          *psVar2 = (short)*pcVar4;
          psVar2 = psVar2 + 1;
          pcVar4 = pcVar10;
        } while ((int)pcVar10 - param_1 < iVar6);
      }
      iVar7 = iVar7 + -1;
      param_1 = param_1 + param_2;
      param_5 = param_5 + (param_6 & 0xfffffffe);
    } while (iVar7 != 0);
  }
  return;
}

