// rea decompile_all
// name: FUN_00278270
// address: 0x278270
// body: available
// range: 0x278270-0x2787ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00278270(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ushort uVar8;
  ushort *puVar9;
  ushort uVar10;
  int iVar11;
  ushort uVar12;
  
  iVar1 = param_7[1];
  iVar4 = *param_7;
  if (iVar1 != 0) {
    do {
      if (iVar4 + -3 < 1) {
        iVar5 = 0;
      }
      else {
        if (iVar4 < 0x14) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          iVar2 = param_1 + 0x36;
          iVar3 = param_5 + 0x1b;
          do {
            uVar10 = *(ushort *)(iVar2 + -0x36);
            uVar12 = 0xffff;
            uVar8 = *(ushort *)(iVar2 + -0x34);
            iVar5 = iVar5 + 0x10;
            HintPreloadData(iVar2);
            HintPreloadData(iVar3);
            if ((short)uVar10 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar12;
            }
            uVar12 = 0xffff;
            if ((short)uVar8 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar8) {
              uVar8 = uVar12;
            }
            *(char *)(iVar3 + -0x1b) = (char)uVar10;
            *(char *)(iVar3 + -0x1a) = (char)uVar8;
            uVar12 = 0xffff;
            uVar10 = *(ushort *)(iVar2 + -0x32);
            uVar8 = *(ushort *)(iVar2 + -0x30);
            if ((short)uVar10 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar12;
            }
            uVar12 = 0xffff;
            if ((short)uVar8 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar8) {
              uVar8 = uVar12;
            }
            *(char *)(iVar3 + -0x19) = (char)uVar10;
            *(char *)(iVar3 + -0x18) = (char)uVar8;
            uVar12 = 0xffff;
            uVar10 = *(ushort *)(iVar2 + -0x2e);
            uVar8 = *(ushort *)(iVar2 + -0x2c);
            if ((short)uVar10 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar12;
            }
            uVar12 = 0xffff;
            if ((short)uVar8 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar8) {
              uVar8 = uVar12;
            }
            *(char *)(iVar3 + -0x17) = (char)uVar10;
            *(char *)(iVar3 + -0x16) = (char)uVar8;
            uVar12 = 0xffff;
            uVar10 = *(ushort *)(iVar2 + -0x2a);
            uVar8 = *(ushort *)(iVar2 + -0x28);
            if ((short)uVar10 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar12;
            }
            uVar12 = 0xffff;
            if ((short)uVar8 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar8) {
              uVar8 = uVar12;
            }
            *(char *)(iVar3 + -0x15) = (char)uVar10;
            *(char *)(iVar3 + -0x14) = (char)uVar8;
            uVar12 = 0xffff;
            uVar10 = *(ushort *)(iVar2 + -0x26);
            uVar8 = *(ushort *)(iVar2 + -0x24);
            if ((short)uVar10 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar12;
            }
            uVar12 = 0xffff;
            if ((short)uVar8 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar8) {
              uVar8 = uVar12;
            }
            *(char *)(iVar3 + -0x13) = (char)uVar10;
            *(char *)(iVar3 + -0x12) = (char)uVar8;
            uVar12 = 0xffff;
            uVar10 = *(ushort *)(iVar2 + -0x22);
            uVar8 = *(ushort *)(iVar2 + -0x20);
            if ((short)uVar10 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar12;
            }
            uVar12 = 0xffff;
            if ((short)uVar8 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar8) {
              uVar8 = uVar12;
            }
            *(char *)(iVar3 + -0x11) = (char)uVar10;
            *(char *)(iVar3 + -0x10) = (char)uVar8;
            uVar12 = 0xffff;
            uVar10 = *(ushort *)(iVar2 + -0x1e);
            uVar8 = *(ushort *)(iVar2 + -0x1c);
            if ((short)uVar10 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar12;
            }
            uVar12 = 0xffff;
            if ((short)uVar8 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar8) {
              uVar8 = uVar12;
            }
            *(char *)(iVar3 + -0xf) = (char)uVar10;
            *(char *)(iVar3 + -0xe) = (char)uVar8;
            uVar12 = 0xffff;
            uVar10 = *(ushort *)(iVar2 + -0x1a);
            uVar8 = *(ushort *)(iVar2 + -0x18);
            if ((short)uVar10 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar12;
            }
            uVar12 = 0xffff;
            if ((short)uVar8 < 1) {
              uVar12 = 0;
            }
            if (0xff < uVar8) {
              uVar8 = uVar12;
            }
            *(char *)(iVar3 + -0xd) = (char)uVar10;
            *(char *)(iVar3 + -0xc) = (char)uVar8;
            iVar2 = iVar2 + 0x20;
            iVar3 = iVar3 + 0x10;
          } while (iVar5 != (iVar4 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar6 = (undefined1 *)(param_5 + iVar5);
        puVar9 = (ushort *)(param_1 + iVar5 * 2);
        do {
          uVar10 = *puVar9;
          uVar12 = 0xffff;
          uVar8 = puVar9[1];
          iVar5 = iVar5 + 4;
          if ((short)uVar10 < 1) {
            uVar12 = 0;
          }
          if (0xff < uVar10) {
            uVar10 = uVar12;
          }
          uVar12 = 0xffff;
          if ((short)uVar8 < 1) {
            uVar12 = 0;
          }
          if (0xff < uVar8) {
            uVar8 = uVar12;
          }
          *puVar6 = (char)uVar10;
          puVar6[1] = (char)uVar8;
          uVar12 = 0xffff;
          uVar10 = puVar9[2];
          uVar8 = puVar9[3];
          if ((short)uVar10 < 1) {
            uVar12 = 0;
          }
          if (0xff < uVar10) {
            uVar10 = uVar12;
          }
          uVar12 = 0xffff;
          if ((short)uVar8 < 1) {
            uVar12 = 0;
          }
          if (0xff < uVar8) {
            uVar8 = uVar12;
          }
          puVar6[2] = (char)uVar10;
          puVar6[3] = (char)uVar8;
          puVar6 = puVar6 + 4;
          puVar9 = puVar9 + 4;
        } while (iVar5 < iVar4 + -3);
        iVar5 = (iVar4 - 4U & 0xfffffffc) + 4;
      }
      if (iVar5 < iVar4) {
        if (-0x7ffffff2 < iVar4 && iVar5 + 1 < iVar4 + -0xf) {
          iVar2 = param_1 + (iVar5 + 0x13) * 2;
          iVar3 = iVar5 + 0x13 + param_5;
          do {
            uVar10 = *(ushort *)(iVar2 + -0x26);
            uVar8 = 0xffff;
            HintPreloadData(iVar2);
            iVar11 = iVar5 + 0x11;
            HintPreloadData(iVar3);
            iVar5 = iVar5 + 0x10;
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0x13) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x24);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0x12) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x22);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0x11) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x20);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0x10) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x1e);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0xf) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x1c);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0xe) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x1a);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0xd) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x18);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0xc) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x16);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -0xb) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x14);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -10) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x12);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -9) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0x10);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -8) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0xe);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -7) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -0xc);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -6) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -10);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            uVar8 = 0xffff;
            *(char *)(iVar3 + -5) = (char)uVar10;
            uVar10 = *(ushort *)(iVar2 + -8);
            if ((short)uVar10 < 1) {
              uVar8 = 0;
            }
            if (0xff < uVar10) {
              uVar10 = uVar8;
            }
            *(char *)(iVar3 + -4) = (char)uVar10;
            iVar2 = iVar2 + 0x20;
            iVar3 = iVar3 + 0x10;
          } while (iVar11 < iVar4 + -0xf);
        }
        puVar6 = (undefined1 *)(iVar5 + param_5);
        puVar9 = (ushort *)(param_1 + iVar5 * 2);
        do {
          uVar10 = *puVar9;
          uVar8 = 0xffff;
          if ((short)uVar10 < 1) {
            uVar8 = 0;
          }
          if (0xff < uVar10) {
            uVar10 = uVar8;
          }
          puVar7 = puVar6 + 1;
          *puVar6 = (char)uVar10;
          puVar6 = puVar7;
          puVar9 = puVar9 + 1;
        } while ((int)puVar7 - param_5 < iVar4);
      }
      iVar1 = iVar1 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_5 = param_5 + param_6;
    } while (iVar1 != 0);
  }
  return;
}

