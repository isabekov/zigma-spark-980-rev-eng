// rea decompile_all
// name: FUN_00279abc
// address: 0x279abc
// body: available
// range: 0x279abc-0x279d75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00279abc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  iVar7 = *param_7;
  iVar8 = param_7[1];
  if (iVar8 != 0) {
    iVar9 = iVar7 + -0xf;
    do {
      if (iVar7 + -3 < 1) {
        iVar10 = 0;
      }
      else {
        if (iVar7 < 0x14) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          iVar4 = param_1 + 0x3e;
          iVar3 = param_5 + 0x3e;
          do {
            iVar10 = iVar10 + 0x10;
            uVar1 = *(ushort *)(iVar4 + -0x3e);
            HintPreloadData(iVar4);
            HintPreloadData(iVar3);
            *(ushort *)(iVar3 + -0x3c) =
                 *(ushort *)(iVar4 + -0x3c) & ~((short)*(ushort *)(iVar4 + -0x3c) >> 0x1f);
            *(ushort *)(iVar3 + -0x3e) = uVar1 & ~((short)uVar1 >> 0x1f);
            uVar1 = *(ushort *)(iVar4 + -0x3a);
            *(ushort *)(iVar3 + -0x38) =
                 *(ushort *)(iVar4 + -0x38) & ~((short)*(ushort *)(iVar4 + -0x38) >> 0x1f);
            *(ushort *)(iVar3 + -0x3a) = uVar1 & ~((short)uVar1 >> 0x1f);
            uVar1 = *(ushort *)(iVar4 + -0x36);
            *(ushort *)(iVar3 + -0x34) =
                 *(ushort *)(iVar4 + -0x34) & ~((short)*(ushort *)(iVar4 + -0x34) >> 0x1f);
            *(ushort *)(iVar3 + -0x36) = uVar1 & ~((short)uVar1 >> 0x1f);
            uVar1 = *(ushort *)(iVar4 + -0x32);
            *(ushort *)(iVar3 + -0x30) =
                 *(ushort *)(iVar4 + -0x30) & ~((short)*(ushort *)(iVar4 + -0x30) >> 0x1f);
            *(ushort *)(iVar3 + -0x32) = uVar1 & ~((short)uVar1 >> 0x1f);
            uVar1 = *(ushort *)(iVar4 + -0x2e);
            *(ushort *)(iVar3 + -0x2c) =
                 *(ushort *)(iVar4 + -0x2c) & ~((short)*(ushort *)(iVar4 + -0x2c) >> 0x1f);
            *(ushort *)(iVar3 + -0x2e) = uVar1 & ~((short)uVar1 >> 0x1f);
            uVar1 = *(ushort *)(iVar4 + -0x2a);
            *(ushort *)(iVar3 + -0x28) =
                 *(ushort *)(iVar4 + -0x28) & ~((short)*(ushort *)(iVar4 + -0x28) >> 0x1f);
            *(ushort *)(iVar3 + -0x2a) = uVar1 & ~((short)uVar1 >> 0x1f);
            uVar1 = *(ushort *)(iVar4 + -0x26);
            *(ushort *)(iVar3 + -0x24) =
                 *(ushort *)(iVar4 + -0x24) & ~((short)*(ushort *)(iVar4 + -0x24) >> 0x1f);
            *(ushort *)(iVar3 + -0x26) = uVar1 & ~((short)uVar1 >> 0x1f);
            uVar1 = *(ushort *)(iVar4 + -0x20);
            *(ushort *)(iVar3 + -0x22) =
                 *(ushort *)(iVar4 + -0x22) & ~((short)*(ushort *)(iVar4 + -0x22) >> 0x1f);
            *(ushort *)(iVar3 + -0x20) = uVar1 & ~((short)uVar1 >> 0x1f);
            iVar4 = iVar4 + 0x20;
            iVar3 = iVar3 + 0x20;
          } while (iVar10 != (iVar7 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar2 = (ushort *)(param_1 + iVar10 * 2);
        puVar5 = (ushort *)(iVar10 * 2 + param_5);
        do {
          iVar10 = iVar10 + 4;
          uVar1 = *puVar2;
          puVar5[1] = puVar2[1] & ~((short)puVar2[1] >> 0x1f);
          *puVar5 = uVar1 & ~((short)uVar1 >> 0x1f);
          uVar1 = puVar2[2];
          puVar5[3] = puVar2[3] & ~((short)puVar2[3] >> 0x1f);
          puVar5[2] = uVar1 & ~((short)uVar1 >> 0x1f);
          puVar2 = puVar2 + 4;
          puVar5 = puVar5 + 4;
        } while (iVar10 < iVar7 + -3);
        iVar10 = (iVar7 - 4U & 0xfffffffc) + 4;
      }
      if (iVar10 < iVar7) {
        iVar3 = iVar10 + 1;
        bVar12 = SBORROW4(iVar7,-0x7ffffff1);
        iVar4 = iVar7 + 0x7ffffff1;
        bVar11 = iVar7 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar7) {
          bVar12 = SBORROW4(iVar9,iVar3);
          iVar4 = iVar9 - iVar3;
          bVar11 = iVar9 == iVar3;
        }
        if (!bVar11 && iVar4 < 0 == bVar12) {
          iVar3 = (iVar10 + 0x17) * 2;
          iVar4 = param_1 + iVar3;
          iVar6 = iVar3 + param_5;
          do {
            iVar3 = iVar10;
            HintPreloadData(iVar4);
            HintPreloadData(iVar6);
            iVar10 = iVar3 + 0x10;
            *(ushort *)(iVar6 + -0x2e) =
                 *(ushort *)(iVar4 + -0x2e) & ~((short)*(ushort *)(iVar4 + -0x2e) >> 0x1f);
            *(ushort *)(iVar6 + -0x2c) =
                 *(ushort *)(iVar4 + -0x2c) & ~((short)*(ushort *)(iVar4 + -0x2c) >> 0x1f);
            *(ushort *)(iVar6 + -0x2a) =
                 *(ushort *)(iVar4 + -0x2a) & ~((short)*(ushort *)(iVar4 + -0x2a) >> 0x1f);
            *(ushort *)(iVar6 + -0x28) =
                 *(ushort *)(iVar4 + -0x28) & ~((short)*(ushort *)(iVar4 + -0x28) >> 0x1f);
            *(ushort *)(iVar6 + -0x26) =
                 *(ushort *)(iVar4 + -0x26) & ~((short)*(ushort *)(iVar4 + -0x26) >> 0x1f);
            *(ushort *)(iVar6 + -0x24) =
                 *(ushort *)(iVar4 + -0x24) & ~((short)*(ushort *)(iVar4 + -0x24) >> 0x1f);
            *(ushort *)(iVar6 + -0x22) =
                 *(ushort *)(iVar4 + -0x22) & ~((short)*(ushort *)(iVar4 + -0x22) >> 0x1f);
            *(ushort *)(iVar6 + -0x20) =
                 *(ushort *)(iVar4 + -0x20) & ~((short)*(ushort *)(iVar4 + -0x20) >> 0x1f);
            *(ushort *)(iVar6 + -0x1e) =
                 *(ushort *)(iVar4 + -0x1e) & ~((short)*(ushort *)(iVar4 + -0x1e) >> 0x1f);
            *(ushort *)(iVar6 + -0x1c) =
                 *(ushort *)(iVar4 + -0x1c) & ~((short)*(ushort *)(iVar4 + -0x1c) >> 0x1f);
            *(ushort *)(iVar6 + -0x1a) =
                 *(ushort *)(iVar4 + -0x1a) & ~((short)*(ushort *)(iVar4 + -0x1a) >> 0x1f);
            *(ushort *)(iVar6 + -0x18) =
                 *(ushort *)(iVar4 + -0x18) & ~((short)*(ushort *)(iVar4 + -0x18) >> 0x1f);
            *(ushort *)(iVar6 + -0x16) =
                 *(ushort *)(iVar4 + -0x16) & ~((short)*(ushort *)(iVar4 + -0x16) >> 0x1f);
            *(ushort *)(iVar6 + -0x14) =
                 *(ushort *)(iVar4 + -0x14) & ~((short)*(ushort *)(iVar4 + -0x14) >> 0x1f);
            *(ushort *)(iVar6 + -0x12) =
                 *(ushort *)(iVar4 + -0x12) & ~((short)*(ushort *)(iVar4 + -0x12) >> 0x1f);
            *(ushort *)(iVar6 + -0x10) =
                 *(ushort *)(iVar4 + -0x10) & ~((short)*(ushort *)(iVar4 + -0x10) >> 0x1f);
            iVar4 = iVar4 + 0x20;
            iVar6 = iVar6 + 0x20;
          } while (iVar3 + 0x11 < iVar9);
          iVar3 = iVar3 + 0x11;
        }
        puVar2 = (ushort *)(iVar10 * 2 + param_5);
        puVar5 = (ushort *)(param_1 + iVar10 * 2);
        do {
          *puVar2 = *puVar5 & ~((short)*puVar5 >> 0x1f);
          bVar11 = iVar3 < iVar7;
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 1;
          puVar5 = puVar5 + 1;
        } while (bVar11);
      }
      iVar8 = iVar8 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_5 = param_5 + (param_6 & 0xfffffffe);
    } while (iVar8 != 0);
  }
  return;
}

