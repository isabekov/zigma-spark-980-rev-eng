// rea decompile_all
// name: FUN_00362b58
// address: 0x362b58
// body: available
// range: 0x362b58-0x3630bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00362b58(int param_1,int *param_2,char *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int *local_58;
  char *local_54;
  
  iVar14 = *(int *)(param_1 + 4);
  iVar7 = param_5;
  if (1 < param_5) {
    iVar7 = iVar14;
  }
  local_54 = param_3;
  if (1 < iVar7) {
    iVar7 = iVar14 * 4;
    if (iVar14 < 3) {
      iVar7 = 8;
    }
    piVar8 = param_2;
    do {
      param_2 = piVar8 + 2;
      if (param_6 + -3 < 1) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        pcVar11 = local_54;
        pcVar13 = local_54 + param_4;
        do {
          iVar5 = piVar8[1] + iVar12;
          uVar9 = (uint)*(byte *)(piVar8[1] + iVar12);
          uVar2 = (uint)*(byte *)(iVar5 + 1);
          uVar3 = (uint)*(byte *)(iVar5 + 2);
          uVar6 = (uint)*(byte *)(iVar5 + 3);
          if (iVar14 == 2) {
            iVar5 = 8;
          }
          else {
            piVar4 = param_2;
            do {
              piVar15 = piVar4 + 1;
              iVar5 = *piVar4 + iVar12;
              uVar9 = uVar9 + (byte)(&DAT_004114f0)[*(byte *)(*piVar4 + iVar12) - uVar9] & 0xff;
              uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(iVar5 + 1) - uVar2] & 0xff;
              uVar3 = uVar3 + (byte)(&DAT_004114f0)[*(byte *)(iVar5 + 2) - uVar3] & 0xff;
              uVar6 = uVar6 + (byte)(&DAT_004114f0)[*(byte *)(iVar5 + 3) - uVar6] & 0xff;
              piVar4 = piVar15;
            } while (param_2 + iVar14 + -2 != piVar15);
            iVar5 = iVar14 * 4;
          }
          iVar10 = *piVar8 + iVar12;
          *pcVar11 = (&DAT_004114f0)[*(byte *)(*piVar8 + iVar12) - uVar9] + (char)uVar9;
          pcVar11[1] = (&DAT_004114f0)[*(byte *)(iVar10 + 1) - uVar2] + (char)uVar2;
          pcVar11[2] = (&DAT_004114f0)[*(byte *)(iVar10 + 2) - uVar3] + (char)uVar3;
          pcVar11[3] = (&DAT_004114f0)[*(byte *)(iVar10 + 3) - uVar6] + (char)uVar6;
          pbVar1 = (byte *)(*(int *)((int)piVar8 + iVar5) + iVar12);
          iVar5 = *(int *)((int)piVar8 + iVar5) + iVar12;
          iVar12 = iVar12 + 4;
          *pcVar13 = (char)uVar9 + (&DAT_004114f0)[*pbVar1 - uVar9];
          pcVar13[1] = (char)uVar2 + (&DAT_004114f0)[*(byte *)(iVar5 + 1) - uVar2];
          pcVar13[2] = (char)uVar3 + (&DAT_004114f0)[*(byte *)(iVar5 + 2) - uVar3];
          pcVar13[3] = (char)uVar6 + (&DAT_004114f0)[*(byte *)(iVar5 + 3) - uVar6];
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        } while (iVar12 < param_6 + -3);
        iVar12 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar12 < param_6) {
        pcVar11 = local_54 + param_4 + iVar12;
        pcVar13 = local_54 + iVar12;
        do {
          uVar2 = (uint)*(byte *)(piVar8[1] + iVar12);
          if (iVar14 != 2) {
            if (iVar14 < 0xb) {
              iVar5 = 2;
            }
            else {
              iVar5 = 2;
              piVar4 = piVar8 + 0x13;
              do {
                iVar5 = iVar5 + 8;
                HintPreloadData(piVar4);
                uVar2 = (byte)(&DAT_004114f0)[*(byte *)(piVar4[-0x11] + iVar12) - uVar2] + uVar2 &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar4[-0x10] + iVar12) - uVar2] &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar4[-0xf] + iVar12) - uVar2] &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar4[-0xe] + iVar12) - uVar2] &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar4[-0xd] + iVar12) - uVar2] &
                        0xff;
                uVar2 = (byte)(&DAT_004114f0)[*(byte *)(piVar4[-0xc] + iVar12) - uVar2] + uVar2 &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar4[-0xb] + iVar12) - uVar2] &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar4[-10] + iVar12) - uVar2] &
                        0xff;
                piVar4 = piVar4 + 8;
              } while ((iVar14 - 0xbU & 0xfffffff8) + 10 != iVar5);
            }
            piVar4 = piVar8 + iVar5;
            do {
              iVar5 = iVar5 + 1;
              uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(*piVar4 + iVar12) - uVar2] & 0xff;
              piVar4 = piVar4 + 1;
            } while (iVar5 < iVar14);
          }
          *pcVar13 = (&DAT_004114f0)[*(byte *)(*piVar8 + iVar12) - uVar2] + (char)uVar2;
          pbVar1 = (byte *)(*(int *)((int)piVar8 + iVar7) + iVar12);
          iVar12 = iVar12 + 1;
          *pcVar11 = (char)uVar2 + (&DAT_004114f0)[*pbVar1 - uVar2];
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        } while (param_6 != iVar12);
      }
      param_5 = param_5 + -2;
      local_54 = local_54 + param_4 * 2;
      piVar8 = param_2;
    } while (1 < param_5);
  }
  if (0 < param_5) {
    do {
      if (param_6 + -3 < 1) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        do {
          iVar12 = *param_2 + iVar7;
          uVar2 = (uint)*(byte *)(*param_2 + iVar7);
          uVar3 = (uint)*(byte *)(iVar12 + 1);
          uVar6 = (uint)*(byte *)(iVar12 + 2);
          uVar9 = (uint)*(byte *)(iVar12 + 3);
          if (1 < iVar14) {
            piVar8 = param_2 + 1;
            do {
              piVar4 = piVar8 + 1;
              iVar12 = *piVar8 + iVar7;
              uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(*piVar8 + iVar7) - uVar2] & 0xff;
              uVar3 = uVar3 + (byte)(&DAT_004114f0)[*(byte *)(iVar12 + 1) - uVar3] & 0xff;
              uVar6 = uVar6 + (byte)(&DAT_004114f0)[*(byte *)(iVar12 + 2) - uVar6] & 0xff;
              uVar9 = uVar9 + (byte)(&DAT_004114f0)[*(byte *)(iVar12 + 3) - uVar9] & 0xff;
              piVar8 = piVar4;
            } while (param_2 + iVar14 != piVar4);
          }
          *(uint *)(local_54 + iVar7) = uVar2 | uVar3 << 8 | uVar6 << 0x10 | uVar9 << 0x18;
          iVar7 = iVar7 + 4;
        } while (iVar7 < param_6 + -3);
        iVar7 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      local_58 = param_2 + 1;
      if (iVar7 < param_6) {
        pcVar11 = local_54 + iVar7;
        do {
          uVar2 = (uint)*(byte *)(*param_2 + iVar7);
          if (1 < iVar14) {
            if (iVar14 < 10) {
              iVar12 = 1;
            }
            else {
              iVar12 = 1;
              piVar8 = param_2 + 0x12;
              do {
                iVar12 = iVar12 + 8;
                HintPreloadData(piVar8);
                uVar2 = (byte)(&DAT_004114f0)[*(byte *)(piVar8[-0x11] + iVar7) - uVar2] + uVar2 &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar8[-0x10] + iVar7) - uVar2] &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar8[-0xf] + iVar7) - uVar2] &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar8[-0xe] + iVar7) - uVar2] &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar8[-0xd] + iVar7) - uVar2] &
                        0xff;
                uVar2 = (byte)(&DAT_004114f0)[*(byte *)(piVar8[-0xc] + iVar7) - uVar2] + uVar2 &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar8[-0xb] + iVar7) - uVar2] &
                        0xff;
                uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(piVar8[-10] + iVar7) - uVar2] & 0xff
                ;
                piVar8 = piVar8 + 8;
              } while ((iVar14 - 10U & 0xfffffff8) + 9 != iVar12);
            }
            piVar8 = param_2 + iVar12;
            do {
              iVar12 = iVar12 + 1;
              uVar2 = uVar2 + (byte)(&DAT_004114f0)[*(byte *)(*piVar8 + iVar7) - uVar2] & 0xff;
              piVar8 = piVar8 + 1;
            } while (iVar12 < iVar14);
          }
          iVar7 = iVar7 + 1;
          *pcVar11 = (char)uVar2;
          pcVar11 = pcVar11 + 1;
        } while (param_6 != iVar7);
      }
      local_54 = local_54 + param_4;
      param_5 = param_5 + -1;
      param_2 = local_58;
    } while (param_5 != 0);
  }
  return;
}

