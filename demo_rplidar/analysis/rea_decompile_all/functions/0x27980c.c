// rea decompile_all
// name: FUN_0027980c
// address: 0x27980c
// body: available
// range: 0x27980c-0x279abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027980c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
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
          iVar2 = param_1 + 0x1f;
          iVar5 = param_5 + 0x3e;
          do {
            iVar9 = iVar9 + 0x10;
            cVar1 = *(char *)(iVar2 + -0x1f);
            HintPreloadData(iVar2);
            HintPreloadData(iVar5);
            *(ushort *)(iVar5 + -0x3c) =
                 (short)*(char *)(iVar2 + -0x1e) & ~(ushort)((int)*(char *)(iVar2 + -0x1e) >> 0x1f);
            *(ushort *)(iVar5 + -0x3e) = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
            cVar1 = *(char *)(iVar2 + -0x1d);
            *(ushort *)(iVar5 + -0x38) =
                 (short)*(char *)(iVar2 + -0x1c) & ~(ushort)((int)*(char *)(iVar2 + -0x1c) >> 0x1f);
            *(ushort *)(iVar5 + -0x3a) = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
            cVar1 = *(char *)(iVar2 + -0x1b);
            *(ushort *)(iVar5 + -0x34) =
                 (short)*(char *)(iVar2 + -0x1a) & ~(ushort)((int)*(char *)(iVar2 + -0x1a) >> 0x1f);
            *(ushort *)(iVar5 + -0x36) = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
            cVar1 = *(char *)(iVar2 + -0x19);
            *(ushort *)(iVar5 + -0x30) =
                 (short)*(char *)(iVar2 + -0x18) & ~(ushort)((int)*(char *)(iVar2 + -0x18) >> 0x1f);
            *(ushort *)(iVar5 + -0x32) = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
            cVar1 = *(char *)(iVar2 + -0x17);
            *(ushort *)(iVar5 + -0x2c) =
                 (short)*(char *)(iVar2 + -0x16) & ~(ushort)((int)*(char *)(iVar2 + -0x16) >> 0x1f);
            *(ushort *)(iVar5 + -0x2e) = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
            cVar1 = *(char *)(iVar2 + -0x15);
            *(ushort *)(iVar5 + -0x28) =
                 (short)*(char *)(iVar2 + -0x14) & ~(ushort)((int)*(char *)(iVar2 + -0x14) >> 0x1f);
            *(ushort *)(iVar5 + -0x2a) = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
            cVar1 = *(char *)(iVar2 + -0x13);
            *(ushort *)(iVar5 + -0x24) =
                 (short)*(char *)(iVar2 + -0x12) & ~(ushort)((int)*(char *)(iVar2 + -0x12) >> 0x1f);
            *(ushort *)(iVar5 + -0x26) = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
            cVar1 = *(char *)(iVar2 + -0x10);
            *(ushort *)(iVar5 + -0x22) =
                 (short)*(char *)(iVar2 + -0x11) & ~(ushort)((int)*(char *)(iVar2 + -0x11) >> 0x1f);
            *(ushort *)(iVar5 + -0x20) = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
            iVar2 = iVar2 + 0x10;
            iVar5 = iVar5 + 0x20;
          } while (iVar9 != (iVar6 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar3 = (ushort *)(param_5 + iVar9 * 2);
        pcVar4 = (char *)(param_1 + iVar9);
        do {
          iVar9 = iVar9 + 4;
          cVar1 = *pcVar4;
          puVar3[1] = (short)pcVar4[1] & ~(ushort)((int)pcVar4[1] >> 0x1f);
          *puVar3 = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
          cVar1 = pcVar4[2];
          puVar3[3] = (short)pcVar4[3] & ~(ushort)((int)pcVar4[3] >> 0x1f);
          puVar3[2] = (short)cVar1 & ~(ushort)((int)cVar1 >> 0x1f);
          puVar3 = puVar3 + 4;
          pcVar4 = pcVar4 + 4;
        } while (iVar9 < iVar6 + -3);
        iVar9 = (iVar6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar9 < iVar6) {
        iVar5 = iVar9 + 1;
        bVar13 = SBORROW4(iVar6,-0x7ffffff1);
        iVar2 = iVar6 + 0x7ffffff1;
        bVar12 = iVar6 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar6) {
          bVar13 = SBORROW4(iVar8,iVar5);
          iVar2 = iVar8 - iVar5;
          bVar12 = iVar8 == iVar5;
        }
        if (!bVar12 && iVar2 < 0 == bVar13) {
          iVar2 = param_5 + (iVar9 + 0x17) * 2;
          iVar5 = iVar9 + 0x17 + param_1;
          do {
            iVar11 = iVar9 + 0x11;
            HintPreloadData(iVar5);
            HintPreloadData(iVar2);
            iVar9 = iVar9 + 0x10;
            *(ushort *)(iVar2 + -0x2e) =
                 (short)*(char *)(iVar5 + -0x17) & ~(ushort)((int)*(char *)(iVar5 + -0x17) >> 0x1f);
            *(ushort *)(iVar2 + -0x2c) =
                 (short)*(char *)(iVar5 + -0x16) & ~(ushort)((int)*(char *)(iVar5 + -0x16) >> 0x1f);
            *(ushort *)(iVar2 + -0x2a) =
                 (short)*(char *)(iVar5 + -0x15) & ~(ushort)((int)*(char *)(iVar5 + -0x15) >> 0x1f);
            *(ushort *)(iVar2 + -0x28) =
                 (short)*(char *)(iVar5 + -0x14) & ~(ushort)((int)*(char *)(iVar5 + -0x14) >> 0x1f);
            *(ushort *)(iVar2 + -0x26) =
                 (short)*(char *)(iVar5 + -0x13) & ~(ushort)((int)*(char *)(iVar5 + -0x13) >> 0x1f);
            *(ushort *)(iVar2 + -0x24) =
                 (short)*(char *)(iVar5 + -0x12) & ~(ushort)((int)*(char *)(iVar5 + -0x12) >> 0x1f);
            *(ushort *)(iVar2 + -0x22) =
                 (short)*(char *)(iVar5 + -0x11) & ~(ushort)((int)*(char *)(iVar5 + -0x11) >> 0x1f);
            *(ushort *)(iVar2 + -0x20) =
                 (short)*(char *)(iVar5 + -0x10) & ~(ushort)((int)*(char *)(iVar5 + -0x10) >> 0x1f);
            *(ushort *)(iVar2 + -0x1e) =
                 (short)*(char *)(iVar5 + -0xf) & ~(ushort)((int)*(char *)(iVar5 + -0xf) >> 0x1f);
            *(ushort *)(iVar2 + -0x1c) =
                 (short)*(char *)(iVar5 + -0xe) & ~(ushort)((int)*(char *)(iVar5 + -0xe) >> 0x1f);
            *(ushort *)(iVar2 + -0x1a) =
                 (short)*(char *)(iVar5 + -0xd) & ~(ushort)((int)*(char *)(iVar5 + -0xd) >> 0x1f);
            *(ushort *)(iVar2 + -0x18) =
                 (short)*(char *)(iVar5 + -0xc) & ~(ushort)((int)*(char *)(iVar5 + -0xc) >> 0x1f);
            *(ushort *)(iVar2 + -0x16) =
                 (short)*(char *)(iVar5 + -0xb) & ~(ushort)((int)*(char *)(iVar5 + -0xb) >> 0x1f);
            *(ushort *)(iVar2 + -0x14) =
                 (short)*(char *)(iVar5 + -10) & ~(ushort)((int)*(char *)(iVar5 + -10) >> 0x1f);
            *(ushort *)(iVar2 + -0x12) =
                 (short)*(char *)(iVar5 + -9) & ~(ushort)((int)*(char *)(iVar5 + -9) >> 0x1f);
            *(ushort *)(iVar2 + -0x10) =
                 (short)*(char *)(iVar5 + -8) & ~(ushort)((int)*(char *)(iVar5 + -8) >> 0x1f);
            iVar2 = iVar2 + 0x20;
            iVar5 = iVar5 + 0x10;
          } while (iVar11 < iVar8);
        }
        puVar3 = (ushort *)(param_5 + iVar9 * 2);
        pcVar4 = (char *)(iVar9 + param_1);
        do {
          pcVar10 = pcVar4 + 1;
          *puVar3 = (short)*pcVar4 & ~(ushort)((int)*pcVar4 >> 0x1f);
          puVar3 = puVar3 + 1;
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

