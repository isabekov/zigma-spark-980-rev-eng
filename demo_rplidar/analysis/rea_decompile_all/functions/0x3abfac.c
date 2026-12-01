// rea decompile_all
// name: FUN_003abfac
// address: 0x3abfac
// body: available
// range: 0x3abfac-0x3ac3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003abfac(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  
  do {
    uVar20 = param_1[0x1d];
    piVar18 = param_1 + 0x5a8;
LAB_003abfd2:
    do {
      if (uVar20 < 0x106) {
        FUN_003abb74(param_1);
        uVar20 = param_1[0x1d];
        if (0x105 < uVar20) goto LAB_003abfda;
        if (param_2 == 0) {
          return 0;
        }
        if (uVar20 == 0) {
          uVar11 = param_1[0x1b];
          uVar20 = uVar11;
          if (1 < uVar11) {
            uVar20 = 2;
          }
          param_1[0x5ad] = uVar20;
          if (param_2 != 4) {
            uVar4 = 1;
            if (param_1[0x5a8] != 0) {
              iVar8 = param_1[0x17];
              if (iVar8 < 0) {
                iVar9 = 0;
              }
              else {
                iVar9 = param_1[0xe] + iVar8;
              }
              FUN_003b3ab8(param_1,iVar9,uVar11 - iVar8,0);
              iVar9 = *param_1;
              iVar8 = *(int *)(iVar9 + 0x1c);
              param_1[0x17] = param_1[0x1b];
              FUN_003b3974(iVar8);
              uVar20 = *(uint *)(iVar8 + 0x14);
              if (*(uint *)(iVar9 + 0x10) <= *(uint *)(iVar8 + 0x14)) {
                uVar20 = *(uint *)(iVar9 + 0x10);
              }
              if (uVar20 != 0) {
                memcpy(*(void **)(iVar9 + 0xc),*(void **)(iVar8 + 0x10),uVar20);
                iVar12 = *(int *)(iVar8 + 0x10);
                iVar13 = *(int *)(iVar9 + 0x14);
                iVar16 = *(int *)(iVar8 + 0x14) - uVar20;
                iVar17 = *(int *)(iVar9 + 0x10);
                *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + uVar20;
                *(uint *)(iVar8 + 0x10) = iVar12 + uVar20;
                *(uint *)(iVar9 + 0x14) = iVar13 + uVar20;
                *(uint *)(iVar9 + 0x10) = iVar17 - uVar20;
                *(int *)(iVar8 + 0x14) = iVar16;
                if (iVar16 == 0) {
                  *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 8);
                }
              }
              uVar4 = 0;
              if (*(int *)(*param_1 + 0x10) != 0) {
                uVar4 = 1;
              }
            }
            return uVar4;
          }
          iVar8 = param_1[0x17];
          if (iVar8 < 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = param_1[0xe] + iVar8;
          }
          FUN_003b3ab8(param_1,iVar9,uVar11 - iVar8,1);
          iVar9 = *param_1;
          iVar8 = *(int *)(iVar9 + 0x1c);
          param_1[0x17] = param_1[0x1b];
          FUN_003b3974(iVar8);
          uVar20 = *(uint *)(iVar8 + 0x14);
          if (*(uint *)(iVar9 + 0x10) <= *(uint *)(iVar8 + 0x14)) {
            uVar20 = *(uint *)(iVar9 + 0x10);
          }
          if (uVar20 != 0) {
            memcpy(*(void **)(iVar9 + 0xc),*(void **)(iVar8 + 0x10),uVar20);
            iVar12 = *(int *)(iVar8 + 0x10);
            iVar13 = *(int *)(iVar9 + 0x14);
            iVar16 = *(int *)(iVar8 + 0x14) - uVar20;
            iVar17 = *(int *)(iVar9 + 0x10);
            *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + uVar20;
            *(uint *)(iVar8 + 0x10) = iVar12 + uVar20;
            *(uint *)(iVar9 + 0x14) = iVar13 + uVar20;
            *(uint *)(iVar9 + 0x10) = iVar17 - uVar20;
            *(int *)(iVar8 + 0x14) = iVar16;
            if (iVar16 == 0) {
              *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 8);
            }
          }
          if (*(int *)(*param_1 + 0x10) == 0) {
            uVar4 = 2;
          }
          else {
            uVar4 = 3;
          }
          return uVar4;
        }
        if (2 < uVar20) goto LAB_003abfda;
        uVar20 = param_1[0x18];
        uVar11 = param_1[0x1b];
      }
      else {
LAB_003abfda:
        uVar11 = param_1[0x1b];
        iVar8 = param_1[0x11];
        uVar20 = (param_1[0x12] << (param_1[0x16] & 0xffU) ^
                 (uint)*(byte *)(param_1[0xe] + uVar11 + 2)) & param_1[0x15];
        uVar2 = *(ushort *)(iVar8 + uVar20 * 2);
        param_1[0x12] = uVar20;
        *(ushort *)(param_1[0x10] + (param_1[0xd] & uVar11) * 2) = uVar2;
        *(short *)(iVar8 + uVar20 * 2) = (short)uVar11;
        if ((uVar2 == 0) || (param_1[0xb] - 0x106U < uVar11 - uVar2)) {
          uVar20 = param_1[0x18];
        }
        else {
          uVar20 = FUN_003ab9ac(param_1);
          uVar11 = param_1[0x1b];
          param_1[0x18] = uVar20;
        }
      }
      if (uVar20 < 3) {
        iVar8 = *piVar18;
        bVar1 = *(byte *)(param_1[0xe] + uVar11);
        iVar9 = param_1[0x5a6];
        *(undefined2 *)(param_1[0x5a9] + iVar8 * 2) = 0;
        *piVar18 = iVar8 + 1;
        *(byte *)(iVar9 + iVar8) = bVar1;
        *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
        uVar20 = param_1[0x1d] - 1;
        iVar12 = param_1[0x1b] + 1;
        param_1[0x1d] = uVar20;
        param_1[0x1b] = iVar12;
        if (param_1[0x5a7] + -1 == *piVar18) break;
        goto LAB_003abfd2;
      }
      iVar9 = param_1[0x1c];
      iVar8 = *piVar18;
      iVar12 = param_1[0x5a6];
      *(short *)(param_1[0x5a9] + iVar8 * 2) = (short)(uVar11 - iVar9);
      *piVar18 = iVar8 + 1;
      uVar11 = (uVar11 - iVar9 & 0xffff) - 1 & 0xffff;
      *(char *)(iVar12 + iVar8) = (char)(uVar20 - 3);
      *(short *)(param_1 + (byte)(&DAT_0041af48)[uVar20 - 3 & 0xff] + 0x126) =
           (short)param_1[(byte)(&DAT_0041af48)[uVar20 - 3 & 0xff] + 0x126] + 1;
      if (uVar11 < 0x100) {
        bVar1 = (&DAT_0041b048)[uVar11];
      }
      else {
        bVar1 = (&DAT_0041b148)[uVar11 >> 7];
      }
      *(short *)(param_1 + bVar1 + 0x262) = (short)param_1[bVar1 + 0x262] + 1;
      uVar19 = param_1[0x18];
      iVar8 = param_1[0x5a7];
      iVar9 = *piVar18;
      uVar20 = param_1[0x1d] - uVar19;
      param_1[0x1d] = uVar20;
      uVar11 = param_1[0x1b];
      if (uVar20 < 3 || (uint)param_1[0x20] < uVar19) {
        iVar12 = uVar11 + uVar19;
        param_1[0x18] = 0;
        param_1[0x1b] = iVar12;
        uVar5 = (uint)*(byte *)(param_1[0xe] + iVar12);
        param_1[0x12] = uVar5;
        param_1[0x12] =
             param_1[0x15] &
             (uVar5 << (param_1[0x16] & 0xffU) ^ (uint)*(byte *)(param_1[0xe] + iVar12 + 1));
      }
      else {
        iVar13 = param_1[0x10];
        iVar12 = uVar19 - 1;
        uVar15 = param_1[0xd];
        pbVar14 = (byte *)(uVar11 + 2 + param_1[0xe]);
        uVar6 = param_1[0x15];
        uVar7 = param_1[0x16];
        uVar10 = param_1[0x12];
        iVar16 = param_1[0x11];
        param_1[0x18] = iVar12;
        uVar5 = uVar11;
        do {
          uVar5 = uVar5 + 1;
          param_1[0x1b] = uVar5;
          pbVar14 = pbVar14 + 1;
          iVar12 = iVar12 + -1;
          uVar10 = (uVar10 << (uVar7 & 0xff) ^ (uint)*pbVar14) & uVar6;
          uVar3 = *(undefined2 *)(iVar16 + uVar10 * 2);
          param_1[0x12] = uVar10;
          *(undefined2 *)(iVar13 + (uVar15 & uVar5) * 2) = uVar3;
          *(short *)(iVar16 + uVar10 * 2) = (short)uVar5;
          param_1[0x18] = iVar12;
        } while (iVar12 != 0);
        param_1[0x1b] = uVar11 + uVar19;
      }
      iVar12 = uVar11 + uVar19;
    } while (iVar8 + -1 != iVar9);
    iVar8 = param_1[0x17];
    if (iVar8 < 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = param_1[0xe] + iVar8;
    }
    FUN_003b3ab8(param_1,iVar9,iVar12 - iVar8,0);
    iVar8 = *param_1;
    iVar9 = *(int *)(iVar8 + 0x1c);
    param_1[0x17] = param_1[0x1b];
    FUN_003b3974(iVar9);
    uVar20 = *(uint *)(iVar9 + 0x14);
    if (*(uint *)(iVar8 + 0x10) <= *(uint *)(iVar9 + 0x14)) {
      uVar20 = *(uint *)(iVar8 + 0x10);
    }
    if (uVar20 != 0) {
      memcpy(*(void **)(iVar8 + 0xc),*(void **)(iVar9 + 0x10),uVar20);
      iVar12 = *(int *)(iVar9 + 0x10);
      iVar13 = *(int *)(iVar8 + 0x14);
      iVar16 = *(int *)(iVar9 + 0x14) - uVar20;
      iVar17 = *(int *)(iVar8 + 0x10);
      *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + uVar20;
      *(uint *)(iVar9 + 0x10) = iVar12 + uVar20;
      *(uint *)(iVar8 + 0x14) = iVar13 + uVar20;
      *(uint *)(iVar8 + 0x10) = iVar17 - uVar20;
      *(int *)(iVar9 + 0x14) = iVar16;
      if (iVar16 == 0) {
        *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 8);
      }
    }
    if (*(int *)(*param_1 + 0x10) == 0) {
      return 0;
    }
  } while( true );
}

