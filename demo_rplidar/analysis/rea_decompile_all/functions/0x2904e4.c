// rea decompile_all
// name: FUN_002904e4
// address: 0x2904e4
// body: available
// range: 0x2904e4-0x290945 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002904e4(int param_1,int param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  char *pcVar8;
  char *pcVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  iVar16 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    iVar14 = 0;
    if (0 < param_6) {
      if (param_6 < 0x11) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        iVar11 = param_2 + 0x26;
        iVar9 = param_1 + 0x26;
        do {
          iVar10 = iVar10 + 0x10;
          iVar12 = (uint)*(ushort *)(iVar9 + -0x26) - (uint)*(ushort *)(iVar11 + -0x26);
          iVar2 = (uint)*(ushort *)(iVar9 + -0x24) - (uint)*(ushort *)(iVar11 + -0x24);
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          iVar13 = (uint)*(ushort *)(iVar9 + -0x22) - (uint)*(ushort *)(iVar11 + -0x22);
          if (iVar12 < iVar2) {
            iVar12 = iVar2;
          }
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          iVar2 = (uint)*(ushort *)(iVar9 + -0x20) - (uint)*(ushort *)(iVar11 + -0x20);
          if (iVar12 < iVar13) {
            iVar12 = iVar13;
          }
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          iVar13 = (uint)*(ushort *)(iVar9 + -0x1e) - (uint)*(ushort *)(iVar11 + -0x1e);
          if (iVar12 < iVar2) {
            iVar12 = iVar2;
          }
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          iVar2 = (uint)*(ushort *)(iVar9 + -0x1c) - (uint)*(ushort *)(iVar11 + -0x1c);
          if (iVar12 < iVar13) {
            iVar12 = iVar13;
          }
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          uVar3 = (uint)*(ushort *)(iVar9 + -0x1a) - (uint)*(ushort *)(iVar11 + -0x1a);
          if (iVar12 < iVar2) {
            iVar12 = iVar2;
          }
          uVar1 = (int)uVar3 >> 0x1f;
          uVar5 = (uint)*(ushort *)(iVar9 + -0x18) - (uint)*(ushort *)(iVar11 + -0x18);
          iVar2 = (uVar3 ^ uVar1) - uVar1;
          HintPreloadData(iVar9);
          if (iVar12 < iVar2) {
            iVar12 = iVar2;
          }
          uVar3 = (int)uVar5 >> 0x1f;
          iVar2 = (uint)*(ushort *)(iVar9 + -0x16) - (uint)*(ushort *)(iVar11 + -0x16);
          iVar15 = (uVar5 ^ uVar3) - uVar3;
          HintPreloadData(iVar11);
          iVar13 = (uint)*(ushort *)(iVar9 + -0x14) - (uint)*(ushort *)(iVar11 + -0x14);
          if (iVar12 < iVar15) {
            iVar12 = iVar15;
          }
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          uVar3 = (uint)*(ushort *)(iVar9 + -0x12) - (uint)*(ushort *)(iVar11 + -0x12);
          if (iVar2 < iVar12) {
            iVar2 = iVar12;
          }
          uVar1 = (int)uVar3 >> 0x1f;
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          iVar12 = (uVar3 ^ uVar1) - uVar1;
          if (iVar13 < iVar2) {
            iVar13 = iVar2;
          }
          iVar2 = (uint)*(ushort *)(iVar9 + -0x10) - (uint)*(ushort *)(iVar11 + -0x10);
          if (iVar13 < iVar12) {
            iVar13 = iVar12;
          }
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          uVar3 = (uint)*(ushort *)(iVar9 + -0xe) - (uint)*(ushort *)(iVar11 + -0xe);
          if (iVar2 < iVar13) {
            iVar2 = iVar13;
          }
          uVar1 = (int)uVar3 >> 0x1f;
          iVar13 = (uVar3 ^ uVar1) - uVar1;
          iVar12 = (uint)*(ushort *)(iVar9 + -0xc) - (uint)*(ushort *)(iVar11 + -0xc);
          if (iVar13 < iVar2) {
            iVar13 = iVar2;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          uVar3 = (uint)*(ushort *)(iVar9 + -10) - (uint)*(ushort *)(iVar11 + -10);
          if (iVar13 < iVar12) {
            iVar13 = iVar12;
          }
          uVar1 = (int)uVar3 >> 0x1f;
          iVar2 = (uVar3 ^ uVar1) - uVar1;
          iVar12 = (uint)*(ushort *)(iVar9 + -8) - (uint)*(ushort *)(iVar11 + -8);
          if (iVar13 < iVar2) {
            iVar13 = iVar2;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar13 < iVar12) {
            iVar13 = iVar12;
          }
          if (iVar14 < iVar13) {
            iVar14 = iVar13;
          }
          iVar11 = iVar11 + 0x20;
          iVar9 = iVar9 + 0x20;
        } while (iVar10 != (param_6 - 0x11U & 0xfffffff0) + 0x10);
      }
      puVar4 = (ushort *)(param_2 + iVar10 * 2);
      puVar6 = (ushort *)(param_1 + iVar10 * 2);
      do {
        iVar10 = iVar10 + 1;
        iVar11 = (uint)*puVar6 - (uint)*puVar4;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        if (iVar14 < iVar11) {
          iVar14 = iVar11;
        }
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar10 < param_6);
    }
    if (iVar16 < iVar14) {
      iVar16 = iVar14;
    }
  }
  else if (0 < param_5) {
    pcVar8 = param_3;
    do {
      pcVar7 = pcVar8 + 1;
      if ((*pcVar8 != '\0') && (0 < param_6)) {
        if (param_6 < 0x11) {
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          iVar10 = param_2 + 0x26;
          iVar11 = param_1 + 0x26;
          do {
            iVar14 = iVar14 + 0x10;
            iVar9 = (uint)*(ushort *)(iVar11 + -0x26) - (uint)*(ushort *)(iVar10 + -0x26);
            iVar12 = (uint)*(ushort *)(iVar11 + -0x24) - (uint)*(ushort *)(iVar10 + -0x24);
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            iVar2 = (uint)*(ushort *)(iVar11 + -0x22) - (uint)*(ushort *)(iVar10 + -0x22);
            if (iVar9 < iVar12) {
              iVar9 = iVar12;
            }
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            iVar12 = (uint)*(ushort *)(iVar11 + -0x20) - (uint)*(ushort *)(iVar10 + -0x20);
            if (iVar9 < iVar2) {
              iVar9 = iVar2;
            }
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            iVar2 = (uint)*(ushort *)(iVar11 + -0x1e) - (uint)*(ushort *)(iVar10 + -0x1e);
            if (iVar9 < iVar12) {
              iVar9 = iVar12;
            }
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            iVar12 = (uint)*(ushort *)(iVar11 + -0x1c) - (uint)*(ushort *)(iVar10 + -0x1c);
            if (iVar9 < iVar2) {
              iVar9 = iVar2;
            }
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            uVar3 = (uint)*(ushort *)(iVar11 + -0x1a) - (uint)*(ushort *)(iVar10 + -0x1a);
            if (iVar9 < iVar12) {
              iVar9 = iVar12;
            }
            uVar1 = (int)uVar3 >> 0x1f;
            uVar5 = (uint)*(ushort *)(iVar11 + -0x18) - (uint)*(ushort *)(iVar10 + -0x18);
            iVar12 = (uVar3 ^ uVar1) - uVar1;
            HintPreloadData(iVar11);
            if (iVar9 < iVar12) {
              iVar9 = iVar12;
            }
            uVar3 = (int)uVar5 >> 0x1f;
            iVar12 = (uint)*(ushort *)(iVar11 + -0x16) - (uint)*(ushort *)(iVar10 + -0x16);
            iVar2 = (uVar5 ^ uVar3) - uVar3;
            HintPreloadData(iVar10);
            if (iVar2 < iVar9) {
              iVar2 = iVar9;
            }
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            iVar9 = (uint)*(ushort *)(iVar11 + -0x14) - (uint)*(ushort *)(iVar10 + -0x14);
            if (iVar12 < iVar2) {
              iVar12 = iVar2;
            }
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            iVar2 = (uint)*(ushort *)(iVar11 + -0x12) - (uint)*(ushort *)(iVar10 + -0x12);
            if (iVar9 < iVar12) {
              iVar9 = iVar12;
            }
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            iVar12 = (uint)*(ushort *)(iVar11 + -0x10) - (uint)*(ushort *)(iVar10 + -0x10);
            if (iVar2 < iVar9) {
              iVar2 = iVar9;
            }
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            iVar9 = (uint)*(ushort *)(iVar11 + -0xe) - (uint)*(ushort *)(iVar10 + -0xe);
            uVar3 = (uint)*(ushort *)(iVar11 + -0xc) - (uint)*(ushort *)(iVar10 + -0xc);
            if (iVar2 < iVar12) {
              iVar2 = iVar12;
            }
            uVar1 = (int)uVar3 >> 0x1f;
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            iVar12 = (uVar3 ^ uVar1) - uVar1;
            if (iVar9 < iVar2) {
              iVar9 = iVar2;
            }
            iVar2 = (uint)*(ushort *)(iVar11 + -10) - (uint)*(ushort *)(iVar10 + -10);
            if (iVar12 < iVar9) {
              iVar12 = iVar9;
            }
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            iVar9 = (uint)*(ushort *)(iVar11 + -8) - (uint)*(ushort *)(iVar10 + -8);
            if (iVar12 < iVar2) {
              iVar12 = iVar2;
            }
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if (iVar12 < iVar9) {
              iVar12 = iVar9;
            }
            if (iVar16 < iVar12) {
              iVar16 = iVar12;
            }
            iVar10 = iVar10 + 0x20;
            iVar11 = iVar11 + 0x20;
          } while (iVar14 != (param_6 - 0x11U & 0xfffffff0) + 0x10);
        }
        puVar4 = (ushort *)(param_1 + iVar14 * 2);
        puVar6 = (ushort *)(iVar14 * 2 + param_2);
        do {
          iVar14 = iVar14 + 1;
          iVar10 = (uint)*puVar4 - (uint)*puVar6;
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar16 < iVar10) {
            iVar16 = iVar10;
          }
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar14 < param_6);
      }
      param_1 = param_1 + param_6 * 2;
      param_2 = param_2 + param_6 * 2;
      pcVar8 = pcVar7;
    } while (pcVar7 != param_3 + param_5);
  }
  *param_4 = iVar16;
  return 0;
}

