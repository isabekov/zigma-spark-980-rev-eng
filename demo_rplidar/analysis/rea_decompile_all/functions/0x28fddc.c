// rea decompile_all
// name: FUN_0028fddc
// address: 0x28fddc
// body: available
// range: 0x28fddc-0x29012f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0028fddc(int param_1,char *param_2,uint *param_3,int param_4,int param_5)

{
  char *pcVar2;
  char *pcVar1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar8;
  byte *pbVar7;
  uint uVar9;
  
  uVar9 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    uVar3 = 0;
    if (0 < param_5) {
      if (param_5 < 0x21) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        iVar5 = param_1 + 0x22;
        do {
          iVar6 = iVar6 + 0x20;
          HintPreloadData(iVar5);
          uVar4 = (uint)*(byte *)(iVar5 + -0x22);
          if ((uint)*(byte *)(iVar5 + -0x22) < (uint)*(byte *)(iVar5 + -0x21)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x21);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x20)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x20);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x1f)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x1f);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x1e)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x1e);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x1d)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x1d);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x1c)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x1c);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x1b)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x1b);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x1a)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x1a);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x19)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x19);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x18)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x18);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x17)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x17);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x16)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x16);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x15)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x15);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x14)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x14);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x13)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x13);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x12)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x12);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x11)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x11);
          }
          if (uVar4 < *(byte *)(iVar5 + -0x10)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0x10);
          }
          if (uVar4 < *(byte *)(iVar5 + -0xf)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0xf);
          }
          if (uVar4 < *(byte *)(iVar5 + -0xe)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0xe);
          }
          if (uVar4 < *(byte *)(iVar5 + -0xd)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0xd);
          }
          if (uVar4 < *(byte *)(iVar5 + -0xc)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0xc);
          }
          if (uVar4 < *(byte *)(iVar5 + -0xb)) {
            uVar4 = (uint)*(byte *)(iVar5 + -0xb);
          }
          if (uVar4 < *(byte *)(iVar5 + -10)) {
            uVar4 = (uint)*(byte *)(iVar5 + -10);
          }
          if (uVar4 < *(byte *)(iVar5 + -9)) {
            uVar4 = (uint)*(byte *)(iVar5 + -9);
          }
          if (uVar4 < *(byte *)(iVar5 + -8)) {
            uVar4 = (uint)*(byte *)(iVar5 + -8);
          }
          if (uVar4 < *(byte *)(iVar5 + -7)) {
            uVar4 = (uint)*(byte *)(iVar5 + -7);
          }
          if (uVar4 < *(byte *)(iVar5 + -6)) {
            uVar4 = (uint)*(byte *)(iVar5 + -6);
          }
          if (uVar4 < *(byte *)(iVar5 + -5)) {
            uVar4 = (uint)*(byte *)(iVar5 + -5);
          }
          if (uVar4 < *(byte *)(iVar5 + -4)) {
            uVar4 = (uint)*(byte *)(iVar5 + -4);
          }
          if (uVar4 < *(byte *)(iVar5 + -3)) {
            uVar4 = (uint)*(byte *)(iVar5 + -3);
          }
          if (uVar3 < uVar4) {
            uVar3 = uVar4;
          }
          iVar5 = iVar5 + 0x20;
        } while ((param_5 - 0x21U & 0xffffffe0) + 0x20 != iVar6);
      }
      pbVar8 = (byte *)(iVar6 + param_1);
      do {
        pbVar7 = pbVar8 + 1;
        if (uVar3 < *pbVar8) {
          uVar3 = (uint)*pbVar8;
        }
        pbVar8 = pbVar7;
      } while ((int)pbVar7 - param_1 < param_5);
    }
    if ((int)uVar9 < (int)uVar3) {
      uVar9 = uVar3;
    }
    *param_3 = uVar9;
    return 0;
  }
  if (0 < param_4) {
    pcVar2 = param_2;
    do {
      pcVar1 = pcVar2 + 1;
      if ((*pcVar2 != '\0') && (0 < param_5)) {
        if (param_5 < 0x21) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          iVar5 = param_1 + 0x22;
          do {
            iVar6 = iVar6 + 0x20;
            HintPreloadData(iVar5);
            uVar3 = (uint)*(byte *)(iVar5 + -0x22);
            if ((uint)*(byte *)(iVar5 + -0x22) < (uint)*(byte *)(iVar5 + -0x21)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x21);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x20)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x20);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x1f)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x1f);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x1e)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x1e);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x1d)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x1d);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x1c)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x1c);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x1b)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x1b);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x1a)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x1a);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x19)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x19);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x18)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x18);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x17)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x17);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x16)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x16);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x15)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x15);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x14)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x14);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x13)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x13);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x12)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x12);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x11)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x11);
            }
            if (uVar3 < *(byte *)(iVar5 + -0x10)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0x10);
            }
            if (uVar3 < *(byte *)(iVar5 + -0xf)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0xf);
            }
            if (uVar3 < *(byte *)(iVar5 + -0xe)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0xe);
            }
            if (uVar3 < *(byte *)(iVar5 + -0xd)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0xd);
            }
            if (uVar3 < *(byte *)(iVar5 + -0xc)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0xc);
            }
            if (uVar3 < *(byte *)(iVar5 + -0xb)) {
              uVar3 = (uint)*(byte *)(iVar5 + -0xb);
            }
            if (uVar3 < *(byte *)(iVar5 + -10)) {
              uVar3 = (uint)*(byte *)(iVar5 + -10);
            }
            if (uVar3 < *(byte *)(iVar5 + -9)) {
              uVar3 = (uint)*(byte *)(iVar5 + -9);
            }
            if (uVar3 < *(byte *)(iVar5 + -8)) {
              uVar3 = (uint)*(byte *)(iVar5 + -8);
            }
            if (uVar3 < *(byte *)(iVar5 + -7)) {
              uVar3 = (uint)*(byte *)(iVar5 + -7);
            }
            if (uVar3 < *(byte *)(iVar5 + -6)) {
              uVar3 = (uint)*(byte *)(iVar5 + -6);
            }
            if (uVar3 < *(byte *)(iVar5 + -5)) {
              uVar3 = (uint)*(byte *)(iVar5 + -5);
            }
            if (uVar3 < *(byte *)(iVar5 + -4)) {
              uVar3 = (uint)*(byte *)(iVar5 + -4);
            }
            if (uVar3 < *(byte *)(iVar5 + -3)) {
              uVar3 = (uint)*(byte *)(iVar5 + -3);
            }
            if ((int)uVar9 < (int)uVar3) {
              uVar9 = uVar3;
            }
            iVar5 = iVar5 + 0x20;
          } while ((param_5 - 0x21U & 0xffffffe0) + 0x20 != iVar6);
        }
        pbVar8 = (byte *)(iVar6 + param_1);
        do {
          pbVar7 = pbVar8 + 1;
          if ((int)uVar9 < (int)(uint)*pbVar8) {
            uVar9 = (uint)*pbVar8;
          }
          pbVar8 = pbVar7;
        } while ((int)pbVar7 - param_1 < param_5);
      }
      param_1 = param_1 + param_5;
      pcVar2 = pcVar1;
    } while (param_2 + param_4 != pcVar1);
  }
  *param_3 = uVar9;
  return 0;
}

