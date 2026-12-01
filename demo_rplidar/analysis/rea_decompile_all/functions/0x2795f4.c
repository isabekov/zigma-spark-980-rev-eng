// rea decompile_all
// name: FUN_002795f4
// address: 0x2795f4
// body: available
// range: 0x2795f4-0x27980b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002795f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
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
            bVar1 = *(byte *)(iVar3 + -0x23);
            HintPreloadData(iVar3);
            *(ushort *)(iVar5 + -0x44) = (ushort)*(byte *)(iVar3 + -0x22);
            *(ushort *)(iVar5 + -0x46) = (ushort)bVar1;
            bVar1 = *(byte *)(iVar3 + -0x21);
            HintPreloadData(iVar5);
            *(ushort *)(iVar5 + -0x40) = (ushort)*(byte *)(iVar3 + -0x20);
            *(ushort *)(iVar5 + -0x42) = (ushort)bVar1;
            bVar1 = *(byte *)(iVar3 + -0x1f);
            *(ushort *)(iVar5 + -0x3c) = (ushort)*(byte *)(iVar3 + -0x1e);
            *(ushort *)(iVar5 + -0x3e) = (ushort)bVar1;
            bVar1 = *(byte *)(iVar3 + -0x1d);
            *(ushort *)(iVar5 + -0x38) = (ushort)*(byte *)(iVar3 + -0x1c);
            *(ushort *)(iVar5 + -0x3a) = (ushort)bVar1;
            bVar1 = *(byte *)(iVar3 + -0x1b);
            *(ushort *)(iVar5 + -0x34) = (ushort)*(byte *)(iVar3 + -0x1a);
            *(ushort *)(iVar5 + -0x36) = (ushort)bVar1;
            bVar1 = *(byte *)(iVar3 + -0x19);
            *(ushort *)(iVar5 + -0x30) = (ushort)*(byte *)(iVar3 + -0x18);
            *(ushort *)(iVar5 + -0x32) = (ushort)bVar1;
            bVar1 = *(byte *)(iVar3 + -0x17);
            *(ushort *)(iVar5 + -0x2c) = (ushort)*(byte *)(iVar3 + -0x16);
            *(ushort *)(iVar5 + -0x2e) = (ushort)bVar1;
            bVar1 = *(byte *)(iVar3 + -0x14);
            *(ushort *)(iVar5 + -0x2a) = (ushort)*(byte *)(iVar3 + -0x15);
            *(ushort *)(iVar5 + -0x28) = (ushort)bVar1;
            iVar3 = iVar3 + 0x10;
            iVar5 = iVar5 + 0x20;
          } while (iVar9 != (iVar6 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar2 = (ushort *)(param_5 + iVar9 * 2);
        pbVar4 = (byte *)(param_1 + iVar9);
        do {
          iVar9 = iVar9 + 4;
          bVar1 = *pbVar4;
          puVar2[1] = (ushort)pbVar4[1];
          *puVar2 = (ushort)bVar1;
          bVar1 = pbVar4[2];
          puVar2[3] = (ushort)pbVar4[3];
          puVar2[2] = (ushort)bVar1;
          puVar2 = puVar2 + 4;
          pbVar4 = pbVar4 + 4;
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
            *(ushort *)(iVar3 + -0x32) = (ushort)*(byte *)(iVar5 + -0x19);
            *(ushort *)(iVar3 + -0x30) = (ushort)*(byte *)(iVar5 + -0x18);
            *(ushort *)(iVar3 + -0x2e) = (ushort)*(byte *)(iVar5 + -0x17);
            *(ushort *)(iVar3 + -0x2c) = (ushort)*(byte *)(iVar5 + -0x16);
            *(ushort *)(iVar3 + -0x2a) = (ushort)*(byte *)(iVar5 + -0x15);
            *(ushort *)(iVar3 + -0x28) = (ushort)*(byte *)(iVar5 + -0x14);
            *(ushort *)(iVar3 + -0x26) = (ushort)*(byte *)(iVar5 + -0x13);
            *(ushort *)(iVar3 + -0x24) = (ushort)*(byte *)(iVar5 + -0x12);
            *(ushort *)(iVar3 + -0x22) = (ushort)*(byte *)(iVar5 + -0x11);
            *(ushort *)(iVar3 + -0x20) = (ushort)*(byte *)(iVar5 + -0x10);
            *(ushort *)(iVar3 + -0x1e) = (ushort)*(byte *)(iVar5 + -0xf);
            *(ushort *)(iVar3 + -0x1c) = (ushort)*(byte *)(iVar5 + -0xe);
            *(ushort *)(iVar3 + -0x1a) = (ushort)*(byte *)(iVar5 + -0xd);
            *(ushort *)(iVar3 + -0x18) = (ushort)*(byte *)(iVar5 + -0xc);
            *(ushort *)(iVar3 + -0x16) = (ushort)*(byte *)(iVar5 + -0xb);
            *(ushort *)(iVar3 + -0x14) = (ushort)*(byte *)(iVar5 + -10);
            iVar3 = iVar3 + 0x20;
            iVar5 = iVar5 + 0x10;
          } while (iVar11 < iVar8);
        }
        puVar2 = (ushort *)(param_5 + iVar9 * 2);
        pbVar4 = (byte *)(iVar9 + param_1);
        do {
          pbVar10 = pbVar4 + 1;
          *puVar2 = (ushort)*pbVar4;
          puVar2 = puVar2 + 1;
          pbVar4 = pbVar10;
        } while ((int)pbVar10 - param_1 < iVar6);
      }
      iVar7 = iVar7 + -1;
      param_1 = param_1 + param_2;
      param_5 = param_5 + (param_6 & 0xfffffffe);
    } while (iVar7 != 0);
  }
  return;
}

