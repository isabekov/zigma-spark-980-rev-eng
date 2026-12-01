// rea decompile_all
// name: FUN_00290948
// address: 0x290948
// body: available
// range: 0x290948-0x290c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00290948(int param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;
  short *psVar2;
  char *pcVar4;
  char *pcVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar9 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    iVar10 = 0;
    if (0 < param_5) {
      if (param_5 < 0x11) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        iVar8 = param_1 + 0x32;
        do {
          iVar5 = (int)*(short *)(iVar8 + -0x32);
          iVar7 = iVar7 + 0x10;
          iVar11 = (int)*(short *)(iVar8 + -0x30);
          iVar6 = (int)*(short *)(iVar8 + -0x2e);
          iVar12 = (int)*(short *)(iVar8 + -0x2c);
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          HintPreloadData(iVar8);
          if (iVar5 < iVar11) {
            iVar5 = iVar11;
          }
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          iVar11 = (int)*(short *)(iVar8 + -0x2a);
          if (iVar5 < iVar6) {
            iVar5 = iVar6;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          iVar6 = (int)*(short *)(iVar8 + -0x28);
          if (iVar5 < iVar12) {
            iVar5 = iVar12;
          }
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar12 = (int)*(short *)(iVar8 + -0x26);
          if (iVar5 < iVar11) {
            iVar5 = iVar11;
          }
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          iVar11 = (int)*(short *)(iVar8 + -0x24);
          if (iVar5 < iVar6) {
            iVar5 = iVar6;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          iVar6 = (int)*(short *)(iVar8 + -0x22);
          if (iVar5 < iVar12) {
            iVar5 = iVar12;
          }
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar12 = (int)*(short *)(iVar8 + -0x20);
          if (iVar5 < iVar11) {
            iVar5 = iVar11;
          }
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          iVar11 = (int)*(short *)(iVar8 + -0x1e);
          if (iVar5 < iVar6) {
            iVar5 = iVar6;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          iVar6 = (int)*(short *)(iVar8 + -0x1c);
          if (iVar5 < iVar12) {
            iVar5 = iVar12;
          }
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar12 = (int)*(short *)(iVar8 + -0x1a);
          if (iVar5 < iVar11) {
            iVar5 = iVar11;
          }
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          iVar11 = (int)*(short *)(iVar8 + -0x18);
          if (iVar5 < iVar6) {
            iVar5 = iVar6;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          iVar6 = (int)*(short *)(iVar8 + -0x16);
          if (iVar5 < iVar12) {
            iVar5 = iVar12;
          }
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar12 = (int)*(short *)(iVar8 + -0x14);
          if (iVar5 < iVar11) {
            iVar5 = iVar11;
          }
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar5 < iVar6) {
            iVar5 = iVar6;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar5 < iVar12) {
            iVar5 = iVar12;
          }
          if (iVar10 < iVar5) {
            iVar10 = iVar5;
          }
          iVar8 = iVar8 + 0x20;
        } while ((param_5 - 0x11U & 0xfffffff0) + 0x10 != iVar7);
      }
      psVar2 = (short *)(param_1 + iVar7 * 2);
      do {
        iVar8 = (int)*psVar2;
        iVar7 = iVar7 + 1;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar10 < iVar8) {
          iVar10 = iVar8;
        }
        psVar2 = psVar2 + 1;
      } while (iVar7 < param_5);
    }
    if (iVar9 < iVar10) {
      iVar9 = iVar10;
    }
  }
  else if (0 < param_4) {
    pcVar4 = param_2;
    do {
      pcVar3 = pcVar4 + 1;
      if ((*pcVar4 != '\0') && (0 < param_5)) {
        if (param_5 < 0x11) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          iVar7 = param_1 + 0x32;
          do {
            iVar10 = iVar10 + 0x10;
            iVar8 = (int)*(short *)(iVar7 + -0x2e);
            iVar5 = (int)*(short *)(iVar7 + -0x2c);
            uVar1 = (int)*(short *)(iVar7 + -0x32) >> 0x1f;
            HintPreloadData(iVar7);
            iVar12 = ((int)*(short *)(iVar7 + -0x32) ^ uVar1) - uVar1;
            uVar1 = (int)*(short *)(iVar7 + -0x30) >> 0x1f;
            iVar6 = ((int)*(short *)(iVar7 + -0x30) ^ uVar1) - uVar1;
            iVar11 = (int)*(short *)(iVar7 + -0x28);
            if (iVar6 < iVar12) {
              iVar6 = iVar12;
            }
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            iVar12 = (int)*(short *)(iVar7 + -0x2a);
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar6 < iVar8) {
              iVar6 = iVar8;
            }
            iVar8 = (int)*(short *)(iVar7 + -0x26);
            if (iVar6 < iVar5) {
              iVar6 = iVar5;
            }
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            iVar5 = (int)*(short *)(iVar7 + -0x24);
            if (iVar6 < iVar12) {
              iVar6 = iVar12;
            }
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            iVar12 = (int)*(short *)(iVar7 + -0x22);
            if (iVar6 < iVar11) {
              iVar6 = iVar11;
            }
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar6 < iVar8) {
              iVar6 = iVar8;
            }
            iVar8 = (int)*(short *)(iVar7 + -0x20);
            iVar11 = (int)*(short *)(iVar7 + -0x1e);
            if (iVar6 < iVar5) {
              iVar6 = iVar5;
            }
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            iVar5 = (int)*(short *)(iVar7 + -0x1c);
            if (iVar6 < iVar12) {
              iVar6 = iVar12;
            }
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            iVar12 = (int)*(short *)(iVar7 + -0x1a);
            if (iVar6 < iVar8) {
              iVar6 = iVar8;
            }
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar6 < iVar11) {
              iVar6 = iVar11;
            }
            iVar8 = (int)*(short *)(iVar7 + -0x18);
            iVar11 = (int)*(short *)(iVar7 + -0x16);
            if (iVar6 < iVar5) {
              iVar6 = iVar5;
            }
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            iVar5 = (int)*(short *)(iVar7 + -0x14);
            if (iVar6 < iVar12) {
              iVar6 = iVar12;
            }
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar6 < iVar8) {
              iVar6 = iVar8;
            }
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar6 < iVar11) {
              iVar6 = iVar11;
            }
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar6 < iVar5) {
              iVar6 = iVar5;
            }
            if (iVar9 < iVar6) {
              iVar9 = iVar6;
            }
            iVar7 = iVar7 + 0x20;
          } while (iVar10 != (param_5 - 0x11U & 0xfffffff0) + 0x10);
        }
        psVar2 = (short *)(param_1 + iVar10 * 2);
        do {
          iVar7 = (int)*psVar2;
          iVar10 = iVar10 + 1;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (iVar9 < iVar7) {
            iVar9 = iVar7;
          }
          psVar2 = psVar2 + 1;
        } while (iVar10 < param_5);
      }
      param_1 = param_1 + param_5 * 2;
      pcVar4 = pcVar3;
    } while (pcVar3 != param_2 + param_4);
  }
  *param_3 = iVar9;
  return 0;
}

