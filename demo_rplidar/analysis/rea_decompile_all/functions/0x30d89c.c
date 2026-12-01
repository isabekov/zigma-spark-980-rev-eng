// rea decompile_all
// name: FUN_0030d89c
// address: 0x30d89c
// body: available
// range: 0x30d89c-0x30ddc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d89c(int param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  ushort uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  ushort uVar21;
  int iVar22;
  ushort *local_68;
  int local_64;
  int local_60;
  int local_5c;
  
  local_5c = *param_2;
  iVar12 = *(int *)(param_1 + 4);
  iVar15 = *(int *)(param_1 + 8);
  iVar5 = param_2[1];
  local_64 = **(int **)(iVar12 + 0x2c) * local_5c + *(int *)(iVar12 + 0x10);
  local_68 = (ushort *)(**(int **)(iVar15 + 0x2c) * local_5c + *(int *)(iVar15 + 0x10));
  if (local_5c < iVar5) {
    iVar15 = *(int *)(iVar15 + 0x30);
    piVar9 = *(int **)(param_1 + 0xc);
    iVar20 = *(int *)(iVar12 + 0xc);
    uVar19 = piVar9[1];
    iVar6 = *piVar9;
    uVar21 = 0x8000;
    iVar10 = piVar9[2];
    iVar12 = *(int *)(iVar12 + 0x30);
    uVar18 = uVar19 ^ 2;
    local_60 = local_64 + uVar19 + 0x21;
    do {
      if (iVar10 == 6) {
        if (0 < iVar20) {
          iVar13 = local_64;
          puVar7 = local_68;
          do {
            pbVar3 = (byte *)(iVar13 + 1);
            pbVar1 = (byte *)(iVar13 + uVar18);
            pbVar2 = (byte *)(iVar13 + uVar19);
            iVar13 = iVar13 + iVar6;
            puVar16 = puVar7 + 1;
            *puVar7 = (*pbVar3 & 0xfffc) << 3 | (*pbVar1 & 0xf8) << 8 | (ushort)(*pbVar2 >> 3);
            puVar7 = puVar16;
          } while (puVar16 != local_68 + iVar20);
        }
      }
      else if (iVar6 == 3) {
        if (0 < iVar20) {
          if (iVar20 < 0xb) {
            iVar22 = 0;
            iVar13 = local_64;
          }
          else {
            iVar22 = 0;
            iVar4 = local_64 + uVar18 + 0x21;
            puVar7 = local_68 + 0xb;
            iVar11 = local_60;
            iVar14 = local_64;
            do {
              iVar17 = iVar22 + 0xb;
              HintPreloadData(iVar11);
              iVar22 = iVar22 + 10;
              HintPreloadData(iVar14 + 0x22);
              HintPreloadData(iVar4);
              iVar13 = iVar14 + 0x1e;
              HintPreloadData(puVar7);
              puVar7[-0xb] = (*(byte *)(iVar4 + -0x21) & 0x1f8) << 7 |
                             (*(byte *)(iVar14 + 1) & 0xfff8) << 2 |
                             (ushort)(*(byte *)(iVar11 + -0x21) >> 3);
              puVar7[-10] = (*(byte *)(iVar4 + -0x1e) & 0x1f8) << 7 |
                            (*(byte *)(iVar14 + 4) & 0xfff8) << 2 |
                            (ushort)(*(byte *)(iVar11 + -0x1e) >> 3);
              puVar7[-9] = (*(byte *)(iVar4 + -0x1b) & 0x1f8) << 7 |
                           (*(byte *)(iVar14 + 7) & 0xfff8) << 2 |
                           (ushort)(*(byte *)(iVar11 + -0x1b) >> 3);
              puVar7[-8] = (*(byte *)(iVar4 + -0x18) & 0x1f8) << 7 |
                           (*(byte *)(iVar14 + 10) & 0xfff8) << 2 |
                           (ushort)(*(byte *)(iVar11 + -0x18) >> 3);
              puVar7[-7] = (*(byte *)(iVar4 + -0x15) & 0x1f8) << 7 |
                           (*(byte *)(iVar14 + 0xd) & 0xfff8) << 2 |
                           (ushort)(*(byte *)(iVar11 + -0x15) >> 3);
              puVar7[-6] = (*(byte *)(iVar4 + -0x12) & 0x1f8) << 7 |
                           (*(byte *)(iVar14 + 0x10) & 0xfff8) << 2 |
                           (ushort)(*(byte *)(iVar11 + -0x12) >> 3);
              puVar7[-5] = (*(byte *)(iVar4 + -0xf) & 0x1f8) << 7 |
                           (*(byte *)(iVar14 + 0x13) & 0xfff8) << 2 |
                           (ushort)(*(byte *)(iVar11 + -0xf) >> 3);
              puVar7[-4] = (*(byte *)(iVar4 + -0xc) & 0x1f8) << 7 |
                           (*(byte *)(iVar14 + 0x16) & 0xfff8) << 2 |
                           (ushort)(*(byte *)(iVar11 + -0xc) >> 3);
              puVar7[-3] = (*(byte *)(iVar4 + -9) & 0x1f8) << 7 |
                           (*(byte *)(iVar14 + 0x19) & 0xfff8) << 2 |
                           (ushort)(*(byte *)(iVar11 + -9) >> 3);
              puVar7[-2] = (*(byte *)(iVar4 + -6) & 0x1f8) << 7 |
                           (*(byte *)(iVar14 + 0x1c) & 0xfff8) << 2 |
                           (ushort)(*(byte *)(iVar11 + -6) >> 3);
              iVar4 = iVar4 + 0x1e;
              puVar7 = puVar7 + 10;
              iVar11 = iVar11 + 0x1e;
              iVar14 = iVar13;
            } while (iVar17 < (int)(iVar20 - 9U));
          }
          puVar7 = local_68 + iVar22;
          do {
            pbVar3 = (byte *)(iVar13 + 1);
            iVar22 = iVar22 + 1;
            pbVar1 = (byte *)(iVar13 + uVar18);
            pbVar2 = (byte *)(iVar13 + uVar19);
            iVar13 = iVar13 + 3;
            *puVar7 = (*pbVar1 & 0x1f8) << 7 | (*pbVar3 & 0xfff8) << 2 | (ushort)(*pbVar2 >> 3);
            puVar7 = puVar7 + 1;
          } while (iVar22 < iVar20);
        }
      }
      else if (0 < iVar20) {
        if (iVar20 < 9) {
          iVar22 = 0;
          iVar13 = local_64;
        }
        else {
          iVar22 = 0;
          iVar4 = local_64;
          iVar11 = local_64 + uVar18 + 0x28;
          iVar14 = local_60 + 7;
          puVar7 = local_68;
          do {
            iVar22 = iVar22 + 8;
            HintPreloadData(iVar14);
            HintPreloadData(iVar4 + 0x29);
            HintPreloadData(iVar11);
            HintPreloadData(iVar4 + 0x2b);
            uVar8 = uVar21;
            if (*(char *)(iVar4 + 3) == '\0') {
              uVar8 = 0;
            }
            iVar13 = iVar4 + 0x20;
            *puVar7 = (*(byte *)(iVar11 + -0x28) & 0x1f8) << 7 |
                      (*(byte *)(iVar4 + 1) & 0xfff8) << 2 |
                      (ushort)(*(byte *)(iVar14 + -0x28) >> 3) | uVar8;
            uVar8 = uVar21;
            if (*(char *)(iVar4 + 7) == '\0') {
              uVar8 = 0;
            }
            puVar7[1] = (*(byte *)(iVar11 + -0x24) & 0x1f8) << 7 |
                        (*(byte *)(iVar4 + 5) & 0xfff8) << 2 |
                        (ushort)(*(byte *)(iVar14 + -0x24) >> 3) | uVar8;
            uVar8 = uVar21;
            if (*(char *)(iVar4 + 0xb) == '\0') {
              uVar8 = 0;
            }
            puVar7[2] = (*(byte *)(iVar11 + -0x20) & 0x1f8) << 7 |
                        (*(byte *)(iVar4 + 9) & 0xfff8) << 2 |
                        (ushort)(*(byte *)(iVar14 + -0x20) >> 3) | uVar8;
            uVar8 = uVar21;
            if (*(char *)(iVar4 + 0xf) == '\0') {
              uVar8 = 0;
            }
            puVar7[3] = (*(byte *)(iVar11 + -0x1c) & 0x1f8) << 7 |
                        (*(byte *)(iVar4 + 0xd) & 0xfff8) << 2 |
                        (ushort)(*(byte *)(iVar14 + -0x1c) >> 3) | uVar8;
            uVar8 = uVar21;
            if (*(char *)(iVar4 + 0x13) == '\0') {
              uVar8 = 0;
            }
            puVar7[4] = (*(byte *)(iVar11 + -0x18) & 0x1f8) << 7 |
                        (*(byte *)(iVar4 + 0x11) & 0xfff8) << 2 |
                        (ushort)(*(byte *)(iVar14 + -0x18) >> 3) | uVar8;
            uVar8 = uVar21;
            if (*(char *)(iVar4 + 0x17) == '\0') {
              uVar8 = 0;
            }
            puVar7[5] = (*(byte *)(iVar11 + -0x14) & 0x1f8) << 7 |
                        (*(byte *)(iVar4 + 0x15) & 0xfff8) << 2 |
                        (ushort)(*(byte *)(iVar14 + -0x14) >> 3) | uVar8;
            uVar8 = uVar21;
            if (*(char *)(iVar4 + 0x1b) == '\0') {
              uVar8 = 0;
            }
            puVar7[6] = (*(byte *)(iVar11 + -0x10) & 0x1f8) << 7 |
                        (*(byte *)(iVar4 + 0x19) & 0xfff8) << 2 |
                        (ushort)(*(byte *)(iVar14 + -0x10) >> 3) | uVar8;
            uVar8 = uVar21;
            if (*(char *)(iVar4 + 0x1f) == '\0') {
              uVar8 = 0;
            }
            puVar7[7] = (*(byte *)(iVar11 + -0xc) & 0x1f8) << 7 |
                        (*(byte *)(iVar4 + 0x1d) & 0xfff8) << 2 |
                        (ushort)(*(byte *)(iVar14 + -0xc) >> 3) | uVar8;
            iVar4 = iVar13;
            iVar11 = iVar11 + 0x20;
            iVar14 = iVar14 + 0x20;
            puVar7 = puVar7 + 8;
          } while (iVar22 != (iVar20 - 9U & 0xfffffff8) + 8);
        }
        puVar7 = local_68 + iVar22;
        do {
          iVar22 = iVar22 + 1;
          pbVar3 = (byte *)(iVar13 + 1);
          pbVar1 = (byte *)(iVar13 + uVar19);
          pbVar2 = (byte *)(iVar13 + uVar18);
          uVar8 = uVar21;
          if (*(char *)(iVar13 + 3) == '\0') {
            uVar8 = 0;
          }
          iVar13 = iVar13 + 4;
          *puVar7 = uVar8 | *pbVar1 >> 3 | (*pbVar3 & 0xfff8) << 2 | (*pbVar2 & 0x1f8) << 7;
          puVar7 = puVar7 + 1;
        } while (iVar22 < iVar20);
      }
      local_64 = local_64 + iVar12;
      local_5c = local_5c + 1;
      local_68 = (ushort *)((int)local_68 + iVar15);
      local_60 = local_60 + iVar12;
    } while (local_5c != iVar5);
  }
  return;
}

