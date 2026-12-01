// rea decompile_all
// name: FUN_002787ac
// address: 0x2787ac
// body: available
// range: 0x2787ac-0x278a9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002787ac(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5
                 ,int param_6,int *param_7)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  
  iVar4 = param_7[1];
  iVar10 = *param_7;
  if (iVar4 != 0) {
    iVar12 = iVar10 + -7;
    do {
      if (iVar10 + -3 < 1) {
        iVar9 = 0;
      }
      else {
        if (iVar10 < 0xc) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          puVar2 = param_5;
          iVar5 = param_1 + 0x6c;
          do {
            uVar7 = *(uint *)(iVar5 + -0x6c);
            uVar11 = 0xffffffff;
            uVar1 = *(uint *)(iVar5 + -0x68);
            iVar9 = iVar9 + 8;
            HintPreloadData(iVar5);
            if ((int)uVar7 < 1) {
              uVar11 = 0;
            }
            if (0xff < uVar7) {
              uVar7 = uVar11;
            }
            uVar11 = 0xffffffff;
            if ((int)uVar1 < 1) {
              uVar11 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar11;
            }
            *puVar2 = (char)uVar7;
            puVar2[1] = (char)uVar1;
            uVar11 = 0xffffffff;
            uVar7 = *(uint *)(iVar5 + -100);
            uVar1 = *(uint *)(iVar5 + -0x60);
            if ((int)uVar7 < 1) {
              uVar11 = 0;
            }
            if (0xff < uVar7) {
              uVar7 = uVar11;
            }
            uVar11 = 0xffffffff;
            if ((int)uVar1 < 1) {
              uVar11 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar11;
            }
            puVar2[2] = (char)uVar7;
            puVar2[3] = (char)uVar1;
            uVar11 = 0xffffffff;
            uVar7 = *(uint *)(iVar5 + -0x5c);
            uVar1 = *(uint *)(iVar5 + -0x58);
            if ((int)uVar7 < 1) {
              uVar11 = 0;
            }
            if (0xff < uVar7) {
              uVar7 = uVar11;
            }
            uVar11 = 0xffffffff;
            if ((int)uVar1 < 1) {
              uVar11 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar11;
            }
            puVar2[4] = (char)uVar7;
            puVar2[5] = (char)uVar1;
            uVar11 = 0xffffffff;
            uVar7 = *(uint *)(iVar5 + -0x54);
            uVar1 = *(uint *)(iVar5 + -0x50);
            if ((int)uVar7 < 1) {
              uVar11 = 0;
            }
            if (0xff < uVar7) {
              uVar7 = uVar11;
            }
            uVar11 = 0xffffffff;
            if ((int)uVar1 < 1) {
              uVar11 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar11;
            }
            puVar2[6] = (char)uVar7;
            puVar2[7] = (char)uVar1;
            puVar2 = puVar2 + 8;
            iVar5 = iVar5 + 0x20;
          } while (iVar9 != (iVar10 - 0xcU & 0xfffffff8) + 8);
        }
        puVar2 = param_5 + iVar9;
        puVar8 = (uint *)(param_1 + iVar9 * 4);
        do {
          uVar1 = *puVar8;
          uVar11 = 0xffffffff;
          uVar7 = puVar8[1];
          iVar9 = iVar9 + 4;
          if ((int)uVar1 < 1) {
            uVar11 = 0;
          }
          if (0xff < uVar1) {
            uVar1 = uVar11;
          }
          uVar11 = 0xffffffff;
          if ((int)uVar7 < 1) {
            uVar11 = 0;
          }
          if (0xff < uVar7) {
            uVar7 = uVar11;
          }
          *puVar2 = (char)uVar1;
          puVar2[1] = (char)uVar7;
          uVar11 = 0xffffffff;
          uVar1 = puVar8[2];
          uVar7 = puVar8[3];
          if ((int)uVar1 < 1) {
            uVar11 = 0;
          }
          if (0xff < uVar1) {
            uVar1 = uVar11;
          }
          uVar11 = 0xffffffff;
          if ((int)uVar7 < 1) {
            uVar11 = 0;
          }
          if (0xff < uVar7) {
            uVar7 = uVar11;
          }
          puVar2[2] = (char)uVar1;
          puVar2[3] = (char)uVar7;
          puVar2 = puVar2 + 4;
          puVar8 = puVar8 + 4;
        } while (iVar9 < iVar10 + -3);
        iVar9 = (iVar10 - 4U & 0xfffffffc) + 4;
      }
      if (iVar9 < iVar10) {
        iVar6 = iVar9 + 1;
        bVar14 = SBORROW4(iVar10,-0x7ffffff9);
        iVar5 = iVar10 + 0x7ffffff9;
        bVar13 = iVar10 == -0x7ffffff9;
        if (-0x7ffffffa < iVar10) {
          bVar14 = SBORROW4(iVar12,iVar6);
          iVar5 = iVar12 - iVar6;
          bVar13 = iVar12 == iVar6;
        }
        if (!bVar13 && iVar5 < 0 == bVar14) {
          iVar5 = param_1 + (iVar9 + 0x13) * 4;
          puVar2 = param_5 + iVar9 + 0x13;
          do {
            uVar1 = *(uint *)(iVar5 + -0x4c);
            uVar7 = 0xffffffff;
            HintPreloadData(iVar5);
            iVar6 = iVar9 + 9;
            HintPreloadData(puVar2);
            iVar9 = iVar9 + 8;
            if ((int)uVar1 < 1) {
              uVar7 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar7;
            }
            uVar7 = 0xffffffff;
            puVar2[-0x13] = (char)uVar1;
            uVar1 = *(uint *)(iVar5 + -0x48);
            if ((int)uVar1 < 1) {
              uVar7 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar7;
            }
            uVar7 = 0xffffffff;
            puVar2[-0x12] = (char)uVar1;
            uVar1 = *(uint *)(iVar5 + -0x44);
            if ((int)uVar1 < 1) {
              uVar7 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar7;
            }
            uVar7 = 0xffffffff;
            puVar2[-0x11] = (char)uVar1;
            uVar1 = *(uint *)(iVar5 + -0x40);
            if ((int)uVar1 < 1) {
              uVar7 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar7;
            }
            uVar7 = 0xffffffff;
            puVar2[-0x10] = (char)uVar1;
            uVar1 = *(uint *)(iVar5 + -0x3c);
            if ((int)uVar1 < 1) {
              uVar7 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar7;
            }
            uVar7 = 0xffffffff;
            puVar2[-0xf] = (char)uVar1;
            uVar1 = *(uint *)(iVar5 + -0x38);
            if ((int)uVar1 < 1) {
              uVar7 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar7;
            }
            uVar7 = 0xffffffff;
            puVar2[-0xe] = (char)uVar1;
            uVar1 = *(uint *)(iVar5 + -0x34);
            if ((int)uVar1 < 1) {
              uVar7 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar7;
            }
            uVar7 = 0xffffffff;
            puVar2[-0xd] = (char)uVar1;
            uVar1 = *(uint *)(iVar5 + -0x30);
            if ((int)uVar1 < 1) {
              uVar7 = 0;
            }
            if (0xff < uVar1) {
              uVar1 = uVar7;
            }
            puVar2[-0xc] = (char)uVar1;
            iVar5 = iVar5 + 0x20;
            puVar2 = puVar2 + 8;
          } while (iVar6 < iVar12);
        }
        puVar2 = param_5 + iVar9;
        puVar8 = (uint *)(param_1 + iVar9 * 4);
        do {
          uVar1 = *puVar8;
          uVar7 = 0xffffffff;
          if ((int)uVar1 < 1) {
            uVar7 = 0;
          }
          if (0xff < uVar1) {
            uVar1 = uVar7;
          }
          puVar3 = puVar2 + 1;
          *puVar2 = (char)uVar1;
          puVar2 = puVar3;
          puVar8 = puVar8 + 1;
        } while ((int)puVar3 - (int)param_5 < iVar10);
      }
      iVar4 = iVar4 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_5 = param_5 + param_6;
    } while (iVar4 != 0);
  }
  return;
}

