// rea decompile_all
// name: FUN_002902e0
// address: 0x2902e0
// body: available
// range: 0x2902e0-0x2904e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002902e0(int param_1,char *param_2,uint *param_3,int param_4,int param_5)

{
  ushort *puVar1;
  char *pcVar3;
  char *pcVar2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    uVar4 = 0;
    if (0 < param_5) {
      if (param_5 < 0x11) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        iVar6 = param_1 + 0x3a;
        do {
          iVar7 = iVar7 + 0x10;
          HintPreloadData(iVar6);
          uVar5 = (uint)*(ushort *)(iVar6 + -0x3a);
          if ((uint)*(ushort *)(iVar6 + -0x3a) < (uint)*(ushort *)(iVar6 + -0x38)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x38);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x36)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x36);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x34)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x34);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x32)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x32);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x30)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x30);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x2e)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x2e);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x2c)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x2c);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x2a)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x2a);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x28)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x28);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x26)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x26);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x24)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x24);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x22)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x22);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x20)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x20);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x1e)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x1e);
          }
          if (uVar5 < *(ushort *)(iVar6 + -0x1c)) {
            uVar5 = (uint)*(ushort *)(iVar6 + -0x1c);
          }
          if (uVar4 < uVar5) {
            uVar4 = uVar5;
          }
          iVar6 = iVar6 + 0x20;
        } while ((param_5 - 0x11U & 0xfffffff0) + 0x10 != iVar7);
      }
      puVar1 = (ushort *)(param_1 + iVar7 * 2);
      do {
        iVar7 = iVar7 + 1;
        if (uVar4 < *puVar1) {
          uVar4 = (uint)*puVar1;
        }
        puVar1 = puVar1 + 1;
      } while (iVar7 < param_5);
    }
    if ((int)uVar8 < (int)uVar4) {
      uVar8 = uVar4;
    }
    *param_3 = uVar8;
    return 0;
  }
  if (0 < param_4) {
    pcVar3 = param_2;
    do {
      pcVar2 = pcVar3 + 1;
      if ((*pcVar3 != '\0') && (0 < param_5)) {
        if (param_5 < 0x11) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          iVar6 = param_1 + 0x3a;
          do {
            iVar7 = iVar7 + 0x10;
            HintPreloadData(iVar6);
            uVar4 = (uint)*(ushort *)(iVar6 + -0x3a);
            if ((uint)*(ushort *)(iVar6 + -0x3a) < (uint)*(ushort *)(iVar6 + -0x38)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x38);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x36)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x36);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x34)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x34);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x32)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x32);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x30)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x30);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x2e)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x2e);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x2c)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x2c);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x2a)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x2a);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x28)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x28);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x26)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x26);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x24)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x24);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x22)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x22);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x20)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x20);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x1e)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x1e);
            }
            if (uVar4 < *(ushort *)(iVar6 + -0x1c)) {
              uVar4 = (uint)*(ushort *)(iVar6 + -0x1c);
            }
            if ((int)uVar8 < (int)uVar4) {
              uVar8 = uVar4;
            }
            iVar6 = iVar6 + 0x20;
          } while (iVar7 != (param_5 - 0x11U & 0xfffffff0) + 0x10);
        }
        puVar1 = (ushort *)(param_1 + iVar7 * 2);
        do {
          iVar7 = iVar7 + 1;
          if ((int)uVar8 < (int)(uint)*puVar1) {
            uVar8 = (uint)*puVar1;
          }
          puVar1 = puVar1 + 1;
        } while (iVar7 < param_5);
      }
      param_1 = param_1 + param_5 * 2;
      pcVar3 = pcVar2;
    } while (pcVar2 != param_2 + param_4);
  }
  *param_3 = uVar8;
  return 0;
}

