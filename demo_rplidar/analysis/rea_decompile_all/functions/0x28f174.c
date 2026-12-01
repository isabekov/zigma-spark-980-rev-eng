// rea decompile_all
// name: FUN_0028f174
// address: 0x28f174
// body: available
// range: 0x28f174-0x28f48d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f174(int param_1,int param_2,uint *param_3,uint *param_4,int *param_5,int *param_6,
                 int param_7,int param_8)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  
  uVar8 = *param_3;
  uVar5 = *param_4;
  iVar7 = *param_5;
  iVar16 = *param_6;
  if (param_2 == 0) {
    if (0 < param_7) {
      if (param_7 < 0x11) {
        iVar11 = 0;
      }
      else {
        iVar9 = param_8 + 1;
        iVar3 = param_8 + 2;
        iVar6 = param_8;
        iVar15 = param_1 + 0x22;
        do {
          uVar4 = (uint)*(ushort *)(iVar15 + -0x22);
          uVar10 = (uint)*(ushort *)(iVar15 + -0x20);
          uVar14 = (uint)*(ushort *)(iVar15 + -0x1e);
          if ((int)uVar4 < (int)uVar8) {
            iVar7 = iVar6;
          }
          if ((int)uVar4 <= (int)uVar8) {
            uVar8 = uVar4;
          }
          if ((int)uVar5 < (int)uVar4) {
            iVar16 = iVar6;
          }
          HintPreloadData(iVar15);
          if ((int)uVar5 < (int)uVar4) {
            uVar5 = uVar4;
          }
          if ((int)uVar10 < (int)uVar8) {
            iVar7 = iVar9;
          }
          iVar6 = iVar6 + 0x10;
          if ((int)uVar10 <= (int)uVar8) {
            uVar8 = uVar10;
          }
          if ((int)uVar5 < (int)uVar10) {
            uVar5 = uVar10;
            iVar16 = iVar9;
          }
          uVar4 = (uint)*(ushort *)(iVar15 + -0x1c);
          if ((int)uVar14 < (int)uVar8) {
            iVar7 = iVar3;
          }
          if ((int)uVar14 <= (int)uVar8) {
            uVar8 = uVar14;
          }
          if ((int)uVar5 < (int)uVar14) {
            uVar5 = uVar14;
            iVar16 = iVar3;
          }
          uVar10 = (uint)*(ushort *)(iVar15 + -0x1a);
          uVar14 = uVar8;
          if ((int)uVar4 <= (int)uVar8) {
            uVar14 = uVar4;
          }
          if ((int)uVar5 < (int)uVar4) {
            iVar16 = iVar9 + 2;
          }
          if ((int)uVar4 < (int)uVar8) {
            iVar7 = iVar9 + 2;
          }
          uVar8 = (uint)*(ushort *)(iVar15 + -0x18);
          if ((int)uVar5 < (int)uVar4) {
            uVar5 = uVar4;
          }
          uVar4 = uVar14;
          if ((int)uVar10 <= (int)uVar14) {
            uVar4 = uVar10;
          }
          if ((int)uVar5 < (int)uVar10) {
            iVar16 = iVar9 + 3;
          }
          if ((int)uVar10 < (int)uVar14) {
            iVar7 = iVar9 + 3;
          }
          uVar14 = (uint)*(ushort *)(iVar15 + -0x16);
          if ((int)uVar5 < (int)uVar10) {
            uVar5 = uVar10;
          }
          uVar2 = (uint)*(ushort *)(iVar15 + -0x14);
          uVar10 = uVar4;
          if ((int)uVar8 <= (int)uVar4) {
            uVar10 = uVar8;
          }
          if ((int)uVar5 < (int)uVar8) {
            iVar16 = iVar9 + 4;
          }
          if ((int)uVar8 < (int)uVar4) {
            iVar7 = iVar9 + 4;
          }
          if ((int)uVar5 < (int)uVar8) {
            uVar5 = uVar8;
          }
          uVar4 = (uint)*(ushort *)(iVar15 + -0x12);
          uVar8 = uVar10;
          if ((int)uVar14 <= (int)uVar10) {
            uVar8 = uVar14;
          }
          if ((int)uVar5 < (int)uVar14) {
            iVar16 = iVar9 + 5;
          }
          if ((int)uVar14 < (int)uVar10) {
            iVar7 = iVar9 + 5;
          }
          if ((int)uVar5 < (int)uVar14) {
            uVar5 = uVar14;
          }
          uVar14 = (uint)*(ushort *)(iVar15 + -0x10);
          uVar10 = uVar8;
          if ((int)uVar2 <= (int)uVar8) {
            uVar10 = uVar2;
          }
          if ((int)uVar5 < (int)uVar2) {
            iVar16 = iVar9 + 6;
          }
          if ((int)uVar2 < (int)uVar8) {
            iVar7 = iVar9 + 6;
          }
          if ((int)uVar5 < (int)uVar2) {
            uVar5 = uVar2;
          }
          uVar2 = (uint)*(ushort *)(iVar15 + -0xe);
          uVar8 = uVar10;
          if ((int)uVar4 <= (int)uVar10) {
            uVar8 = uVar4;
          }
          if ((int)uVar5 < (int)uVar4) {
            iVar16 = iVar9 + 7;
          }
          if ((int)uVar4 < (int)uVar10) {
            iVar7 = iVar9 + 7;
          }
          iVar11 = iVar9 + 8;
          if ((int)uVar5 < (int)uVar4) {
            uVar5 = uVar4;
          }
          uVar10 = (uint)*(ushort *)(iVar15 + -0xc);
          uVar4 = uVar8;
          if ((int)uVar14 <= (int)uVar8) {
            uVar4 = uVar14;
          }
          if ((int)uVar14 < (int)uVar8) {
            iVar7 = iVar11;
          }
          if ((int)uVar14 <= (int)uVar5) {
            uVar14 = uVar5;
            iVar11 = iVar16;
          }
          uVar8 = (uint)*(ushort *)(iVar15 + -10);
          uVar5 = uVar4;
          if ((int)uVar2 <= (int)uVar4) {
            uVar5 = uVar2;
          }
          if ((int)uVar14 < (int)uVar2) {
            iVar11 = iVar9 + 9;
          }
          if ((int)uVar2 < (int)uVar4) {
            iVar7 = iVar9 + 9;
          }
          if ((int)uVar14 < (int)uVar2) {
            uVar14 = uVar2;
          }
          uVar4 = uVar5;
          if ((int)uVar10 <= (int)uVar5) {
            uVar4 = uVar10;
          }
          if ((int)uVar14 < (int)uVar10) {
            iVar11 = iVar9 + 10;
          }
          if ((int)uVar10 < (int)uVar5) {
            iVar7 = iVar9 + 10;
          }
          uVar5 = (uint)*(ushort *)(iVar15 + -8);
          if ((int)uVar14 < (int)uVar10) {
            uVar14 = uVar10;
          }
          iVar12 = iVar9 + 0xb;
          uVar2 = (uint)*(ushort *)(iVar15 + -6);
          uVar10 = uVar4;
          if ((int)uVar8 <= (int)uVar4) {
            uVar10 = uVar8;
          }
          if ((int)uVar8 < (int)uVar4) {
            iVar7 = iVar12;
          }
          else {
          }
          if ((int)uVar8 <= (int)uVar14) {
            uVar8 = uVar14;
            iVar12 = iVar11;
          }
          uVar14 = uVar10;
          if ((int)uVar5 <= (int)uVar10) {
            uVar14 = uVar5;
          }
          if ((int)uVar5 < (int)uVar10) {
            iVar7 = iVar9 + 0xc;
          }
          iVar16 = iVar9 + 0xc;
          if ((int)uVar5 <= (int)uVar8) {
            iVar16 = iVar12;
          }
          uVar4 = (uint)*(ushort *)(iVar15 + -4);
          if ((int)uVar5 < (int)uVar8) {
            uVar5 = uVar8;
          }
          uVar10 = uVar14;
          if ((int)uVar2 <= (int)uVar14) {
            uVar10 = uVar2;
          }
          if ((int)uVar2 < (int)uVar14) {
            iVar7 = iVar9 + 0xd;
          }
          else {
          }
          if ((int)uVar5 < (int)uVar2) {
            uVar5 = uVar2;
            iVar16 = iVar9 + 0xd;
          }
          iVar12 = iVar9 + 0xe;
          iVar11 = (0xf - param_8) + iVar9;
          iVar9 = iVar9 + 0x10;
          uVar8 = uVar10;
          if ((int)uVar4 <= (int)uVar10) {
            uVar8 = uVar4;
          }
          if ((int)uVar5 < (int)uVar4) {
            iVar16 = iVar12;
          }
          if ((int)uVar4 < (int)uVar10) {
            iVar7 = iVar12;
          }
          iVar3 = iVar3 + 0x10;
          if ((int)uVar5 < (int)uVar4) {
            uVar5 = uVar4;
          }
          iVar15 = iVar15 + 0x20;
        } while (param_8 + 0x11 + (param_7 - 0x11U & 0xfffffff0) != iVar9);
      }
      param_8 = param_8 + iVar11;
      uVar14 = uVar5;
      puVar1 = (ushort *)(param_1 + iVar11 * 2);
      uVar4 = uVar8;
      do {
        uVar10 = (uint)*puVar1;
        iVar11 = iVar11 + 1;
        uVar8 = uVar4;
        if ((int)uVar10 <= (int)uVar4) {
          uVar8 = uVar10;
        }
        uVar5 = uVar10;
        if ((int)uVar10 < (int)uVar14) {
          uVar5 = uVar14;
        }
        if ((int)uVar10 < (int)uVar4) {
          iVar7 = param_8;
        }
        if ((int)uVar14 < (int)uVar10) {
          iVar16 = param_8;
        }
        param_8 = param_8 + 1;
        uVar14 = uVar5;
        puVar1 = puVar1 + 1;
        uVar4 = uVar8;
      } while (iVar11 < param_7);
    }
  }
  else if (0 < param_7) {
    pcVar13 = (char *)(param_2 + -1);
    puVar1 = (ushort *)(param_1 + -2);
    param_7 = param_7 + param_8;
    do {
      pcVar13 = pcVar13 + 1;
      puVar1 = puVar1 + 1;
      uVar14 = (uint)*puVar1;
      if (*pcVar13 != '\0') {
        if ((int)uVar14 < (int)uVar8) {
          uVar8 = uVar14;
          iVar7 = param_8;
        }
        if ((int)uVar5 < (int)uVar14) {
          uVar5 = uVar14;
          iVar16 = param_8;
        }
      }
      param_8 = param_8 + 1;
    } while (param_7 != param_8);
  }
  *param_5 = iVar7;
  *param_6 = iVar16;
  *param_3 = uVar8;
  *param_4 = uVar5;
  return;
}

