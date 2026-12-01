// rea decompile_all
// name: FUN_0027a9ec
// address: 0x27a9ec
// body: available
// range: 0x27a9ec-0x27acf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027a9ec(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  ushort uVar11;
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
          iVar3 = param_1 + 0x3e;
          iVar2 = param_5 + 0x3e;
          do {
            uVar11 = *(ushort *)(iVar3 + -0x3c);
            iVar9 = iVar9 + 0x10;
            uVar10 = *(ushort *)(iVar3 + -0x3e);
            HintPreloadData(iVar3);
            HintPreloadData(iVar2);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            if (0x7ffe < uVar10) {
              uVar10 = 0x7fff;
            }
            *(ushort *)(iVar2 + -0x3c) = uVar11;
            *(ushort *)(iVar2 + -0x3e) = uVar10;
            uVar11 = *(ushort *)(iVar3 + -0x38);
            uVar10 = *(ushort *)(iVar3 + -0x3a);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            if (0x7ffe < uVar10) {
              uVar10 = 0x7fff;
            }
            *(ushort *)(iVar2 + -0x38) = uVar11;
            *(ushort *)(iVar2 + -0x3a) = uVar10;
            uVar11 = *(ushort *)(iVar3 + -0x34);
            uVar10 = *(ushort *)(iVar3 + -0x36);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            if (0x7ffe < uVar10) {
              uVar10 = 0x7fff;
            }
            *(ushort *)(iVar2 + -0x34) = uVar11;
            *(ushort *)(iVar2 + -0x36) = uVar10;
            uVar11 = *(ushort *)(iVar3 + -0x30);
            uVar10 = *(ushort *)(iVar3 + -0x32);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            if (0x7ffe < uVar10) {
              uVar10 = 0x7fff;
            }
            *(ushort *)(iVar2 + -0x30) = uVar11;
            *(ushort *)(iVar2 + -0x32) = uVar10;
            uVar11 = *(ushort *)(iVar3 + -0x2c);
            uVar10 = *(ushort *)(iVar3 + -0x2e);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            if (0x7ffe < uVar10) {
              uVar10 = 0x7fff;
            }
            *(ushort *)(iVar2 + -0x2c) = uVar11;
            *(ushort *)(iVar2 + -0x2e) = uVar10;
            uVar11 = *(ushort *)(iVar3 + -0x28);
            uVar10 = *(ushort *)(iVar3 + -0x2a);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            if (0x7ffe < uVar10) {
              uVar10 = 0x7fff;
            }
            *(ushort *)(iVar2 + -0x28) = uVar11;
            *(ushort *)(iVar2 + -0x2a) = uVar10;
            uVar11 = *(ushort *)(iVar3 + -0x24);
            uVar10 = *(ushort *)(iVar3 + -0x26);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            if (0x7ffe < uVar10) {
              uVar10 = 0x7fff;
            }
            *(ushort *)(iVar2 + -0x24) = uVar11;
            *(ushort *)(iVar2 + -0x26) = uVar10;
            uVar11 = *(ushort *)(iVar3 + -0x22);
            uVar10 = *(ushort *)(iVar3 + -0x20);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            if (0x7ffe < uVar10) {
              uVar10 = 0x7fff;
            }
            *(ushort *)(iVar2 + -0x22) = uVar11;
            *(ushort *)(iVar2 + -0x20) = uVar10;
            iVar3 = iVar3 + 0x20;
            iVar2 = iVar2 + 0x20;
          } while (iVar9 != (iVar6 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar1 = (ushort *)(param_1 + iVar9 * 2);
        puVar4 = (ushort *)(iVar9 * 2 + param_5);
        do {
          uVar11 = puVar1[1];
          iVar9 = iVar9 + 4;
          uVar10 = *puVar1;
          if (0x7ffe < uVar11) {
            uVar11 = 0x7fff;
          }
          if (0x7ffe < uVar10) {
            uVar10 = 0x7fff;
          }
          puVar4[1] = uVar11;
          *puVar4 = uVar10;
          uVar11 = puVar1[3];
          uVar10 = puVar1[2];
          if (0x7ffe < uVar11) {
            uVar11 = 0x7fff;
          }
          if (0x7ffe < uVar10) {
            uVar10 = 0x7fff;
          }
          puVar4[3] = uVar11;
          puVar4[2] = uVar10;
          puVar1 = puVar1 + 4;
          puVar4 = puVar4 + 4;
        } while (iVar9 < iVar6 + -3);
        iVar9 = (iVar6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar9 < iVar6) {
        iVar2 = iVar9 + 1;
        bVar13 = SBORROW4(iVar6,-0x7ffffff1);
        iVar3 = iVar6 + 0x7ffffff1;
        bVar12 = iVar6 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar6) {
          bVar13 = SBORROW4(iVar8,iVar2);
          iVar3 = iVar8 - iVar2;
          bVar12 = iVar8 == iVar2;
        }
        if (!bVar12 && iVar3 < 0 == bVar13) {
          iVar2 = (iVar9 + 0x17) * 2;
          iVar3 = param_1 + iVar2;
          iVar5 = iVar2 + param_5;
          do {
            iVar2 = iVar9;
            uVar11 = *(ushort *)(iVar3 + -0x2e);
            HintPreloadData(iVar3);
            iVar9 = iVar2 + 0x10;
            HintPreloadData(iVar5);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x2e) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x2c);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x2c) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x2a);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x2a) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x28);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x28) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x26);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x26) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x24);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x24) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x22);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x22) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x20);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x20) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x1e);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x1e) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x1c);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x1c) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x1a);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x1a) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x18);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x18) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x16);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x16) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x14);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x14) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x12);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x12) = uVar11;
            uVar11 = *(ushort *)(iVar3 + -0x10);
            if (0x7ffe < uVar11) {
              uVar11 = 0x7fff;
            }
            *(ushort *)(iVar5 + -0x10) = uVar11;
            iVar3 = iVar3 + 0x20;
            iVar5 = iVar5 + 0x20;
          } while (iVar2 + 0x11 < iVar8);
          iVar2 = iVar2 + 0x11;
        }
        puVar1 = (ushort *)(iVar9 * 2 + param_5);
        puVar4 = (ushort *)(param_1 + iVar9 * 2);
        do {
          uVar11 = *puVar4;
          if (0x7ffe < uVar11) {
            uVar11 = 0x7fff;
          }
          *puVar1 = uVar11;
          bVar12 = iVar2 < iVar6;
          iVar2 = iVar2 + 1;
          puVar1 = puVar1 + 1;
          puVar4 = puVar4 + 1;
        } while (bVar12);
      }
      iVar7 = iVar7 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_5 = param_5 + (param_6 & 0xfffffffe);
    } while (iVar7 != 0);
  }
  return;
}

