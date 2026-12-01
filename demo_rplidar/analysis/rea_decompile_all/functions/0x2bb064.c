// rea decompile_all
// name: FUN_002bb064
// address: 0x2bb064
// body: available
// range: 0x2bb064-0x2bb4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb064(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  int local_48;
  
  iVar3 = param_7[1];
  param_7[1] = iVar3 + -1;
  if (iVar3 != 0) {
    iVar7 = *param_7;
    iVar11 = iVar7 + -0xf;
    local_48 = iVar3 + -2;
    while( true ) {
      if (iVar7 + -3 < 1) {
        iVar3 = 0;
      }
      else {
        if (iVar7 < 0x14) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          iVar9 = param_3 + 0x2e;
          iVar1 = param_5 + 0x2e;
          iVar2 = param_1 + 0x2e;
          do {
            iVar3 = iVar3 + 0x10;
            iVar8 = (uint)*(ushort *)(iVar2 + -0x2c) - (uint)*(ushort *)(iVar9 + -0x2c);
            HintPreloadData(iVar2);
            HintPreloadData(iVar9);
            iVar4 = (uint)*(ushort *)(iVar2 + -0x2e) - (uint)*(ushort *)(iVar9 + -0x2e);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            *(short *)(iVar1 + -0x2c) = (short)iVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            HintPreloadData(iVar1);
            *(short *)(iVar1 + -0x2e) = (short)iVar4;
            iVar8 = (uint)*(ushort *)(iVar2 + -0x28) - (uint)*(ushort *)(iVar9 + -0x28);
            iVar4 = (uint)*(ushort *)(iVar2 + -0x2a) - (uint)*(ushort *)(iVar9 + -0x2a);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            *(short *)(iVar1 + -0x28) = (short)iVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar1 + -0x2a) = (short)iVar4;
            iVar8 = (uint)*(ushort *)(iVar2 + -0x24) - (uint)*(ushort *)(iVar9 + -0x24);
            iVar4 = (uint)*(ushort *)(iVar2 + -0x26) - (uint)*(ushort *)(iVar9 + -0x26);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            *(short *)(iVar1 + -0x24) = (short)iVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar1 + -0x26) = (short)iVar4;
            iVar8 = (uint)*(ushort *)(iVar2 + -0x20) - (uint)*(ushort *)(iVar9 + -0x20);
            iVar4 = (uint)*(ushort *)(iVar2 + -0x22) - (uint)*(ushort *)(iVar9 + -0x22);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            *(short *)(iVar1 + -0x20) = (short)iVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar1 + -0x22) = (short)iVar4;
            iVar8 = (uint)*(ushort *)(iVar2 + -0x1e) - (uint)*(ushort *)(iVar9 + -0x1e);
            iVar4 = (uint)*(ushort *)(iVar2 + -0x1c) - (uint)*(ushort *)(iVar9 + -0x1c);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            *(short *)(iVar1 + -0x1e) = (short)iVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar1 + -0x1c) = (short)iVar4;
            iVar8 = (uint)*(ushort *)(iVar2 + -0x18) - (uint)*(ushort *)(iVar9 + -0x18);
            iVar4 = (uint)*(ushort *)(iVar2 + -0x1a) - (uint)*(ushort *)(iVar9 + -0x1a);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            *(short *)(iVar1 + -0x18) = (short)iVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar1 + -0x1a) = (short)iVar4;
            iVar8 = (uint)*(ushort *)(iVar2 + -0x14) - (uint)*(ushort *)(iVar9 + -0x14);
            iVar4 = (uint)*(ushort *)(iVar2 + -0x16) - (uint)*(ushort *)(iVar9 + -0x16);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            *(short *)(iVar1 + -0x14) = (short)iVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar1 + -0x16) = (short)iVar4;
            iVar8 = (uint)*(ushort *)(iVar2 + -0x10) - (uint)*(ushort *)(iVar9 + -0x10);
            iVar4 = (uint)*(ushort *)(iVar2 + -0x12) - (uint)*(ushort *)(iVar9 + -0x12);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            *(short *)(iVar1 + -0x10) = (short)iVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar1 + -0x12) = (short)iVar4;
            iVar9 = iVar9 + 0x20;
            iVar1 = iVar1 + 0x20;
            iVar2 = iVar2 + 0x20;
          } while (iVar3 != (iVar7 - 0x14U & 0xfffffff0) + 0x10);
        }
        iVar9 = iVar3 * 2;
        puVar5 = (undefined2 *)(iVar9 + param_5);
        puVar6 = (ushort *)(param_3 + iVar9);
        puVar10 = (ushort *)(param_1 + iVar9);
        do {
          iVar3 = iVar3 + 4;
          iVar9 = (uint)puVar10[1] - (uint)puVar6[1];
          iVar1 = (uint)*puVar10 - (uint)*puVar6;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          puVar5[1] = (short)iVar9;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          *puVar5 = (short)iVar1;
          iVar9 = (uint)puVar10[3] - (uint)puVar6[3];
          iVar1 = (uint)puVar10[2] - (uint)puVar6[2];
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          puVar5[3] = (short)iVar9;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          puVar5[2] = (short)iVar1;
          puVar5 = puVar5 + 4;
          puVar6 = puVar6 + 4;
          puVar10 = puVar10 + 4;
        } while (iVar3 < iVar7 + -3);
        iVar3 = (iVar7 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar7) {
        iVar1 = iVar3 + 1;
        bVar13 = SBORROW4(iVar7,-0x7ffffff1);
        iVar9 = iVar7 + 0x7ffffff1;
        bVar12 = iVar7 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar7) {
          bVar13 = SBORROW4(iVar11,iVar1);
          iVar9 = iVar11 - iVar1;
          bVar12 = iVar11 == iVar1;
        }
        if (!bVar12 && iVar9 < 0 == bVar13) {
          iVar1 = (iVar3 + 0x11) * 2;
          iVar9 = param_3 + iVar1;
          iVar2 = iVar1 + param_5;
          iVar8 = param_1 + iVar1;
          do {
            iVar1 = iVar3;
            iVar3 = iVar1 + 0x10;
            HintPreloadData(iVar8);
            HintPreloadData(iVar9);
            iVar4 = (uint)*(ushort *)(iVar8 + -0x22) - (uint)*(ushort *)(iVar9 + -0x22);
            HintPreloadData(iVar2);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x22) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x20) - (uint)*(ushort *)(iVar9 + -0x20);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x20) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x1e) - (uint)*(ushort *)(iVar9 + -0x1e);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x1e) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x1c) - (uint)*(ushort *)(iVar9 + -0x1c);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x1c) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x1a) - (uint)*(ushort *)(iVar9 + -0x1a);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x1a) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x18) - (uint)*(ushort *)(iVar9 + -0x18);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x18) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x16) - (uint)*(ushort *)(iVar9 + -0x16);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x16) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x14) - (uint)*(ushort *)(iVar9 + -0x14);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x14) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x12) - (uint)*(ushort *)(iVar9 + -0x12);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x12) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0x10) - (uint)*(ushort *)(iVar9 + -0x10);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0x10) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0xe) - (uint)*(ushort *)(iVar9 + -0xe);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0xe) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -0xc) - (uint)*(ushort *)(iVar9 + -0xc);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -0xc) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -10) - (uint)*(ushort *)(iVar9 + -10);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -10) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -8) - (uint)*(ushort *)(iVar9 + -8);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -8) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -6) - (uint)*(ushort *)(iVar9 + -6);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -6) = (short)iVar4;
            iVar4 = (uint)*(ushort *)(iVar8 + -4) - (uint)*(ushort *)(iVar9 + -4);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            *(short *)(iVar2 + -4) = (short)iVar4;
            iVar9 = iVar9 + 0x20;
            iVar2 = iVar2 + 0x20;
            iVar8 = iVar8 + 0x20;
          } while (iVar1 + 0x11 < iVar11);
          iVar1 = iVar1 + 0x11;
        }
        iVar3 = iVar3 * 2;
        puVar5 = (undefined2 *)(iVar3 + param_5);
        puVar6 = (ushort *)(param_3 + iVar3);
        puVar10 = (ushort *)(param_1 + iVar3);
        do {
          iVar3 = (uint)*puVar10 - (uint)*puVar6;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          *puVar5 = (short)iVar3;
          bVar12 = iVar1 < iVar7;
          iVar1 = iVar1 + 1;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        } while (bVar12);
      }
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = param_3 + (param_4 & 0xfffffffe);
      param_5 = param_5 + (param_6 & 0xfffffffe);
      param_7[1] = local_48;
      if (local_48 == -1) break;
      local_48 = local_48 + -1;
    }
  }
  return;
}

