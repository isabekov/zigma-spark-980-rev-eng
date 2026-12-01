// rea decompile_all
// name: FUN_002b8388
// address: 0x2b8388
// body: available
// range: 0x2b8388-0x2b8841 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b8388(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int local_48;
  
  iVar4 = param_7[1];
  param_7[1] = iVar4 + -1;
  if (iVar4 != 0) {
    iVar8 = *param_7;
    iVar12 = iVar8 + -0xf;
    local_48 = iVar4 + -2;
    while( true ) {
      if (iVar8 + -3 < 1) {
        iVar4 = 0;
      }
      else {
        if (iVar8 < 0x14) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          iVar10 = param_3 + 0x2e;
          iVar2 = param_5 + 0x2e;
          iVar1 = param_1 + 0x2e;
          do {
            iVar4 = iVar4 + 0x10;
            uVar9 = (uint)*(ushort *)(iVar1 + -0x2e) - (uint)*(ushort *)(iVar10 + -0x2e);
            HintPreloadData(iVar1);
            HintPreloadData(iVar10);
            uVar5 = (uint)*(ushort *)(iVar1 + -0x2c) - (uint)*(ushort *)(iVar10 + -0x2c);
            if (0xffff < uVar9) {
              uVar9 = 0;
            }
            *(short *)(iVar2 + -0x2e) = (short)uVar9;
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            HintPreloadData(iVar2);
            *(short *)(iVar2 + -0x2c) = (short)uVar5;
            uVar9 = (uint)*(ushort *)(iVar1 + -0x2a) - (uint)*(ushort *)(iVar10 + -0x2a);
            uVar5 = (uint)*(ushort *)(iVar1 + -0x28) - (uint)*(ushort *)(iVar10 + -0x28);
            if (0xffff < uVar9) {
              uVar9 = 0;
            }
            *(short *)(iVar2 + -0x2a) = (short)uVar9;
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar2 + -0x28) = (short)uVar5;
            uVar9 = (uint)*(ushort *)(iVar1 + -0x26) - (uint)*(ushort *)(iVar10 + -0x26);
            uVar5 = (uint)*(ushort *)(iVar1 + -0x24) - (uint)*(ushort *)(iVar10 + -0x24);
            if (0xffff < uVar9) {
              uVar9 = 0;
            }
            *(short *)(iVar2 + -0x26) = (short)uVar9;
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar2 + -0x24) = (short)uVar5;
            uVar9 = (uint)*(ushort *)(iVar1 + -0x22) - (uint)*(ushort *)(iVar10 + -0x22);
            uVar5 = (uint)*(ushort *)(iVar1 + -0x20) - (uint)*(ushort *)(iVar10 + -0x20);
            if (0xffff < uVar9) {
              uVar9 = 0;
            }
            *(short *)(iVar2 + -0x22) = (short)uVar9;
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar2 + -0x20) = (short)uVar5;
            uVar9 = (uint)*(ushort *)(iVar1 + -0x1e) - (uint)*(ushort *)(iVar10 + -0x1e);
            uVar5 = (uint)*(ushort *)(iVar1 + -0x1c) - (uint)*(ushort *)(iVar10 + -0x1c);
            if (0xffff < uVar9) {
              uVar9 = 0;
            }
            *(short *)(iVar2 + -0x1e) = (short)uVar9;
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar2 + -0x1c) = (short)uVar5;
            uVar9 = (uint)*(ushort *)(iVar1 + -0x1a) - (uint)*(ushort *)(iVar10 + -0x1a);
            uVar5 = (uint)*(ushort *)(iVar1 + -0x18) - (uint)*(ushort *)(iVar10 + -0x18);
            if (0xffff < uVar9) {
              uVar9 = 0;
            }
            *(short *)(iVar2 + -0x1a) = (short)uVar9;
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar2 + -0x18) = (short)uVar5;
            uVar9 = (uint)*(ushort *)(iVar1 + -0x16) - (uint)*(ushort *)(iVar10 + -0x16);
            uVar5 = (uint)*(ushort *)(iVar1 + -0x14) - (uint)*(ushort *)(iVar10 + -0x14);
            if (0xffff < uVar9) {
              uVar9 = 0;
            }
            *(short *)(iVar2 + -0x16) = (short)uVar9;
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar2 + -0x14) = (short)uVar5;
            uVar9 = (uint)*(ushort *)(iVar1 + -0x12) - (uint)*(ushort *)(iVar10 + -0x12);
            uVar5 = (uint)*(ushort *)(iVar1 + -0x10) - (uint)*(ushort *)(iVar10 + -0x10);
            if (0xffff < uVar9) {
              uVar9 = 0;
            }
            *(short *)(iVar2 + -0x12) = (short)uVar9;
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar2 + -0x10) = (short)uVar5;
            iVar10 = iVar10 + 0x20;
            iVar2 = iVar2 + 0x20;
            iVar1 = iVar1 + 0x20;
          } while (iVar4 != (iVar8 - 0x14U & 0xfffffff0) + 0x10);
        }
        iVar10 = iVar4 * 2;
        puVar6 = (undefined2 *)(iVar10 + param_5);
        puVar7 = (ushort *)(param_3 + iVar10);
        puVar11 = (ushort *)(param_1 + iVar10);
        do {
          iVar4 = iVar4 + 4;
          uVar5 = (uint)*puVar11 - (uint)*puVar7;
          uVar9 = (uint)puVar11[1] - (uint)puVar7[1];
          if (0xffff < uVar5) {
            uVar5 = 0;
          }
          *puVar6 = (short)uVar5;
          if (0xffff < uVar9) {
            uVar9 = 0;
          }
          puVar6[1] = (short)uVar9;
          uVar5 = (uint)puVar11[2] - (uint)puVar7[2];
          uVar9 = (uint)puVar11[3] - (uint)puVar7[3];
          if (0xffff < uVar5) {
            uVar5 = 0;
          }
          puVar6[2] = (short)uVar5;
          if (0xffff < uVar9) {
            uVar9 = 0;
          }
          puVar6[3] = (short)uVar9;
          puVar6 = puVar6 + 4;
          puVar7 = puVar7 + 4;
          puVar11 = puVar11 + 4;
        } while (iVar4 < iVar8 + -3);
        iVar4 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar4 < iVar8) {
        iVar2 = iVar4 + 1;
        bVar14 = SBORROW4(iVar8,-0x7ffffff1);
        iVar10 = iVar8 + 0x7ffffff1;
        bVar13 = iVar8 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar8) {
          bVar14 = SBORROW4(iVar12,iVar2);
          iVar10 = iVar12 - iVar2;
          bVar13 = iVar12 == iVar2;
        }
        if (!bVar13 && iVar10 < 0 == bVar14) {
          iVar2 = (iVar4 + 0x11) * 2;
          iVar10 = param_3 + iVar2;
          iVar1 = iVar2 + param_5;
          iVar3 = param_1 + iVar2;
          do {
            iVar2 = iVar4;
            iVar4 = iVar2 + 0x10;
            HintPreloadData(iVar3);
            HintPreloadData(iVar10);
            uVar5 = (uint)*(ushort *)(iVar3 + -0x22) - (uint)*(ushort *)(iVar10 + -0x22);
            HintPreloadData(iVar1);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x22) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x20) - (uint)*(ushort *)(iVar10 + -0x20);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x20) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x1e) - (uint)*(ushort *)(iVar10 + -0x1e);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x1e) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x1c) - (uint)*(ushort *)(iVar10 + -0x1c);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x1c) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x1a) - (uint)*(ushort *)(iVar10 + -0x1a);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x1a) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x18) - (uint)*(ushort *)(iVar10 + -0x18);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x18) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x16) - (uint)*(ushort *)(iVar10 + -0x16);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x16) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x14) - (uint)*(ushort *)(iVar10 + -0x14);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x14) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x12) - (uint)*(ushort *)(iVar10 + -0x12);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x12) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0x10) - (uint)*(ushort *)(iVar10 + -0x10);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0x10) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0xe) - (uint)*(ushort *)(iVar10 + -0xe);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0xe) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -0xc) - (uint)*(ushort *)(iVar10 + -0xc);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -0xc) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -10) - (uint)*(ushort *)(iVar10 + -10);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -10) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -8) - (uint)*(ushort *)(iVar10 + -8);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -8) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -6) - (uint)*(ushort *)(iVar10 + -6);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -6) = (short)uVar5;
            uVar5 = (uint)*(ushort *)(iVar3 + -4) - (uint)*(ushort *)(iVar10 + -4);
            if (0xffff < uVar5) {
              uVar5 = 0;
            }
            *(short *)(iVar1 + -4) = (short)uVar5;
            iVar10 = iVar10 + 0x20;
            iVar1 = iVar1 + 0x20;
            iVar3 = iVar3 + 0x20;
          } while (iVar2 + 0x11 < iVar12);
          iVar2 = iVar2 + 0x11;
        }
        iVar4 = iVar4 * 2;
        puVar6 = (undefined2 *)(iVar4 + param_5);
        puVar7 = (ushort *)(param_3 + iVar4);
        puVar11 = (ushort *)(param_1 + iVar4);
        do {
          uVar5 = (uint)*puVar11 - (uint)*puVar7;
          if (0xffff < uVar5) {
            uVar5 = 0;
          }
          *puVar6 = (short)uVar5;
          bVar13 = iVar2 < iVar8;
          iVar2 = iVar2 + 1;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        } while (bVar13);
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

