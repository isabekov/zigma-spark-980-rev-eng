// rea decompile_all
// name: FUN_00277ef0
// address: 0x277ef0
// body: available
// range: 0x277ef0-0x27826f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00277ef0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  ushort uVar10;
  int iVar11;
  ushort uVar12;
  bool bVar13;
  bool bVar14;
  
  iVar1 = param_7[1];
  iVar6 = *param_7;
  if (iVar1 != 0) {
    iVar7 = iVar6 + -0xf;
    do {
      if (iVar6 + -3 < 1) {
        iVar8 = 0;
      }
      else {
        if (iVar6 < 0x14) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          iVar2 = param_1 + 0x3e;
          iVar5 = param_5 + 0x1f;
          do {
            uVar12 = *(ushort *)(iVar2 + -0x3c);
            iVar8 = iVar8 + 0x10;
            uVar10 = *(ushort *)(iVar2 + -0x3e);
            HintPreloadData(iVar2);
            HintPreloadData(iVar5);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(char *)(iVar5 + -0x1e) = (char)uVar12;
            *(char *)(iVar5 + -0x1f) = (char)uVar10;
            uVar12 = *(ushort *)(iVar2 + -0x38);
            uVar10 = *(ushort *)(iVar2 + -0x3a);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(char *)(iVar5 + -0x1c) = (char)uVar12;
            *(char *)(iVar5 + -0x1d) = (char)uVar10;
            uVar12 = *(ushort *)(iVar2 + -0x34);
            uVar10 = *(ushort *)(iVar2 + -0x36);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(char *)(iVar5 + -0x1a) = (char)uVar12;
            *(char *)(iVar5 + -0x1b) = (char)uVar10;
            uVar12 = *(ushort *)(iVar2 + -0x30);
            uVar10 = *(ushort *)(iVar2 + -0x32);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(char *)(iVar5 + -0x18) = (char)uVar12;
            *(char *)(iVar5 + -0x19) = (char)uVar10;
            uVar12 = *(ushort *)(iVar2 + -0x2c);
            uVar10 = *(ushort *)(iVar2 + -0x2e);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(char *)(iVar5 + -0x16) = (char)uVar12;
            *(char *)(iVar5 + -0x17) = (char)uVar10;
            uVar12 = *(ushort *)(iVar2 + -0x28);
            uVar10 = *(ushort *)(iVar2 + -0x2a);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(char *)(iVar5 + -0x14) = (char)uVar12;
            *(char *)(iVar5 + -0x15) = (char)uVar10;
            uVar12 = *(ushort *)(iVar2 + -0x24);
            uVar10 = *(ushort *)(iVar2 + -0x26);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(char *)(iVar5 + -0x12) = (char)uVar12;
            *(char *)(iVar5 + -0x13) = (char)uVar10;
            uVar12 = *(ushort *)(iVar2 + -0x22);
            uVar10 = *(ushort *)(iVar2 + -0x20);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(char *)(iVar5 + -0x11) = (char)uVar12;
            *(char *)(iVar5 + -0x10) = (char)uVar10;
            iVar2 = iVar2 + 0x20;
            iVar5 = iVar5 + 0x10;
          } while (iVar8 != (iVar6 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar3 = (ushort *)(param_1 + iVar8 * 2);
        puVar4 = (undefined1 *)(param_5 + iVar8);
        do {
          uVar12 = puVar3[1];
          iVar8 = iVar8 + 4;
          uVar10 = *puVar3;
          if (0xfe < uVar12) {
            uVar12 = 0xff;
          }
          if (0xfe < uVar10) {
            uVar10 = 0xff;
          }
          puVar4[1] = (char)uVar12;
          *puVar4 = (char)uVar10;
          uVar12 = puVar3[3];
          uVar10 = puVar3[2];
          if (0xfe < uVar12) {
            uVar12 = 0xff;
          }
          if (0xfe < uVar10) {
            uVar10 = 0xff;
          }
          puVar4[3] = (char)uVar12;
          puVar4[2] = (char)uVar10;
          puVar3 = puVar3 + 4;
          puVar4 = puVar4 + 4;
        } while (iVar8 < iVar6 + -3);
        iVar8 = (iVar6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar8 < iVar6) {
        iVar5 = iVar8 + 1;
        bVar14 = SBORROW4(iVar6,-0x7ffffff1);
        iVar2 = iVar6 + 0x7ffffff1;
        bVar13 = iVar6 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar6) {
          bVar14 = SBORROW4(iVar7,iVar5);
          iVar2 = iVar7 - iVar5;
          bVar13 = iVar7 == iVar5;
        }
        if (!bVar13 && iVar2 < 0 == bVar14) {
          iVar2 = param_1 + (iVar8 + 0x17) * 2;
          iVar5 = iVar8 + 0x17 + param_5;
          do {
            uVar12 = *(ushort *)(iVar2 + -0x2e);
            iVar11 = iVar8 + 0x11;
            HintPreloadData(iVar2);
            iVar8 = iVar8 + 0x10;
            HintPreloadData(iVar5);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0x17) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x2c);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0x16) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x2a);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0x15) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x28);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0x14) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x26);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0x13) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x24);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0x12) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x22);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0x11) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x20);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0x10) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x1e);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0xf) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x1c);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0xe) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x1a);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0xd) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x18);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0xc) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x16);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -0xb) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x14);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -10) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x12);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -9) = (char)uVar12;
            uVar12 = *(ushort *)(iVar2 + -0x10);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(char *)(iVar5 + -8) = (char)uVar12;
            iVar2 = iVar2 + 0x20;
            iVar5 = iVar5 + 0x10;
          } while (iVar11 < iVar7);
        }
        puVar3 = (ushort *)(param_1 + iVar8 * 2);
        puVar4 = (undefined1 *)(iVar8 + param_5);
        do {
          uVar12 = *puVar3;
          if (0xfe < uVar12) {
            uVar12 = 0xff;
          }
          puVar9 = puVar4 + 1;
          *puVar4 = (char)uVar12;
          puVar3 = puVar3 + 1;
          puVar4 = puVar9;
        } while ((int)puVar9 - param_5 < iVar6);
      }
      iVar1 = iVar1 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_5 = param_5 + param_6;
    } while (iVar1 != 0);
  }
  return;
}

