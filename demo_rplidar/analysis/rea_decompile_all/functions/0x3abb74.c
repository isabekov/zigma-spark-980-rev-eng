// rea decompile_all
// name: FUN_003abb74
// address: 0x3abb74
// body: available
// range: 0x3abb74-0x3abfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003abb74(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  size_t __n;
  uint *puVar12;
  ushort uVar13;
  int *piVar14;
  ushort *puVar15;
  uint uVar16;
  void *__dest;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  
  uVar11 = param_1[0xb];
  uVar6 = param_1[0x1d];
  uVar17 = uVar11;
  while( true ) {
    uVar16 = param_1[0x1b];
    uVar6 = (param_1[0xf] - uVar6) - uVar16;
    if (uVar16 < uVar17 + (uVar11 - 0x106)) {
      piVar14 = (int *)*param_1;
      uVar17 = piVar14[1];
    }
    else {
      memcpy((void *)param_1[0xe],(void *)(param_1[0xe] + uVar11),uVar11);
      iVar7 = param_1[0x13];
      uVar16 = param_1[0x1b] - uVar11;
      param_1[0x1c] = param_1[0x1c] - uVar11;
      param_1[0x1b] = uVar16;
      param_1[0x17] = param_1[0x17] - uVar11;
      puVar15 = (ushort *)(param_1[0x11] + iVar7 * 2);
      sVar3 = (short)uVar11;
      if (0xf < iVar7 - 1U) {
        iVar8 = iVar7;
        puVar10 = puVar15 + -0x1a;
        do {
          iVar7 = iVar8 + -0x10;
          uVar17 = iVar8 - 0x11;
          uVar13 = puVar10[0x19] - sVar3;
          if (puVar10[0x19] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x19] = uVar13;
          uVar13 = puVar10[0x18] - sVar3;
          if (puVar10[0x18] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x18] = uVar13;
          uVar13 = puVar10[0x17] - sVar3;
          if (puVar10[0x17] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x17] = uVar13;
          uVar13 = puVar10[0x16] - sVar3;
          if (puVar10[0x16] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x16] = uVar13;
          uVar13 = puVar10[0x15] - sVar3;
          if (puVar10[0x15] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x15] = uVar13;
          uVar13 = puVar10[0x14] - sVar3;
          if (puVar10[0x14] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x14] = uVar13;
          uVar13 = puVar10[0x13] - sVar3;
          if (puVar10[0x13] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x13] = uVar13;
          uVar13 = puVar10[0x12] - sVar3;
          if (puVar10[0x12] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x12] = uVar13;
          uVar13 = puVar10[0x11] - sVar3;
          if (puVar10[0x11] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x11] = uVar13;
          uVar13 = puVar10[0x10] - sVar3;
          if (puVar10[0x10] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x10] = uVar13;
          uVar13 = puVar10[0xf] - sVar3;
          if (puVar10[0xf] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0xf] = uVar13;
          uVar13 = puVar10[0xe] - sVar3;
          if (puVar10[0xe] < uVar11) {
            uVar13 = 0;
          }
          uVar4 = puVar10[0xd] - sVar3;
          puVar10[0xe] = uVar13;
          if (puVar10[0xd] < uVar11) {
            uVar4 = 0;
          }
          uVar13 = puVar10[0xc] - sVar3;
          puVar10[0xd] = uVar4;
          if (puVar10[0xc] < uVar11) {
            uVar13 = 0;
          }
          uVar5 = puVar10[10] - sVar3;
          uVar4 = puVar10[0xb] - sVar3;
          if (puVar10[10] < uVar11) {
            uVar5 = 0;
          }
          if (puVar10[0xb] < uVar11) {
            uVar4 = 0;
          }
          puVar10[0xc] = uVar13;
          puVar15 = puVar10 + 10;
          puVar10[0xb] = uVar4;
          HintPreloadData(puVar10);
          puVar10[10] = uVar5;
          iVar8 = iVar7;
          puVar10 = puVar10 + -0x10;
        } while (0xf < uVar17);
      }
      do {
        puVar15 = puVar15 + -1;
        uVar13 = *puVar15 - sVar3;
        if (*puVar15 < uVar11) {
          uVar13 = 0;
        }
        iVar7 = iVar7 + -1;
        *puVar15 = uVar13;
      } while (iVar7 != 0);
      puVar15 = (ushort *)(param_1[0x10] + uVar11 * 2);
      if (uVar11 - 1 < 0x10) {
        uVar17 = uVar11;
      }
      else {
        puVar10 = puVar15 + -0x1a;
        uVar18 = uVar11;
        do {
          uVar19 = uVar18 - 0x11;
          uVar13 = puVar10[0x19] - sVar3;
          if (puVar10[0x19] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x19] = uVar13;
          uVar13 = puVar10[0x18] - sVar3;
          if (puVar10[0x18] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x18] = uVar13;
          uVar13 = puVar10[0x17] - sVar3;
          if (puVar10[0x17] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x17] = uVar13;
          uVar13 = puVar10[0x16] - sVar3;
          if (puVar10[0x16] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x16] = uVar13;
          uVar13 = puVar10[0x15] - sVar3;
          if (puVar10[0x15] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x15] = uVar13;
          uVar13 = puVar10[0x14] - sVar3;
          if (puVar10[0x14] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x14] = uVar13;
          uVar13 = puVar10[0x13] - sVar3;
          if (puVar10[0x13] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x13] = uVar13;
          uVar13 = puVar10[0x12] - sVar3;
          if (puVar10[0x12] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x12] = uVar13;
          uVar13 = puVar10[0x11] - sVar3;
          if (puVar10[0x11] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x11] = uVar13;
          uVar13 = puVar10[0x10] - sVar3;
          if (puVar10[0x10] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0x10] = uVar13;
          uVar13 = puVar10[0xf] - sVar3;
          if (puVar10[0xf] < uVar11) {
            uVar13 = 0;
          }
          puVar10[0xf] = uVar13;
          uVar13 = puVar10[0xe] - sVar3;
          if (puVar10[0xe] < uVar11) {
            uVar13 = 0;
          }
          uVar4 = puVar10[0xd] - sVar3;
          puVar10[0xe] = uVar13;
          if (puVar10[0xd] < uVar11) {
            uVar4 = 0;
          }
          uVar13 = puVar10[0xc] - sVar3;
          puVar10[0xd] = uVar4;
          if (puVar10[0xc] < uVar11) {
            uVar13 = 0;
          }
          uVar5 = puVar10[10] - sVar3;
          uVar4 = puVar10[0xb] - sVar3;
          if (puVar10[10] < uVar11) {
            uVar5 = 0;
          }
          if (puVar10[0xb] < uVar11) {
            uVar4 = 0;
          }
          puVar10[0xc] = uVar13;
          HintPreloadData(puVar10);
          puVar10[0xb] = uVar4;
          puVar10[10] = uVar5;
          puVar15 = puVar10 + 10;
          puVar10 = puVar10 + -0x10;
          uVar17 = uVar18 - 0x10;
          uVar18 = uVar18 - 0x10;
        } while (0xf < uVar19);
      }
      do {
        puVar15 = puVar15 + -1;
        uVar13 = *puVar15 - sVar3;
        if (*puVar15 < uVar11) {
          uVar13 = 0;
        }
        uVar17 = uVar17 - 1;
        *puVar15 = uVar13;
      } while (uVar17 != 0);
      piVar14 = (int *)*param_1;
      uVar6 = uVar6 + uVar11;
      uVar17 = piVar14[1];
    }
    if (uVar17 == 0) break;
    iVar7 = param_1[0x1d];
    if (uVar6 < uVar17) {
      iVar8 = uVar17 - uVar6;
      if (uVar6 != 0) goto LAB_003abc5e;
    }
    else {
      iVar8 = 0;
      uVar6 = uVar17;
LAB_003abc5e:
      iVar9 = param_1[0xe];
      piVar14[1] = iVar8;
      __dest = (void *)(uVar16 + iVar7 + iVar9);
      memcpy(__dest,(void *)*piVar14,uVar6);
      if (*(int *)(piVar14[7] + 0x18) == 1) {
        iVar7 = FUN_003aaf64(piVar14[0xc],__dest,uVar6);
        piVar14[0xc] = iVar7;
      }
      else if (*(int *)(piVar14[7] + 0x18) == 2) {
        iVar7 = FUN_003ab508(piVar14[0xc],__dest,uVar6);
        piVar14[0xc] = iVar7;
      }
      iVar7 = param_1[0x1d];
      *piVar14 = *piVar14 + uVar6;
      piVar14[2] = piVar14[2] + uVar6;
    }
    iVar8 = param_1[0x5ad];
    uVar6 = iVar7 + uVar6;
    param_1[0x1d] = uVar6;
    if (2 < uVar6 + iVar8) {
      iVar7 = param_1[0xe];
      uVar18 = param_1[0x16];
      uVar17 = param_1[0x1b] - iVar8;
      uVar19 = param_1[0x15];
      bVar1 = *(byte *)(iVar7 + uVar17);
      pbVar20 = (byte *)(iVar7 + uVar17 + 1);
      param_1[0x12] = (uint)bVar1;
      uVar16 = ((uint)bVar1 << (uVar18 & 0xff) ^ (uint)*(byte *)(iVar7 + uVar17 + 1)) & uVar19;
      param_1[0x12] = uVar16;
      do {
        if (iVar8 == 0) break;
        pbVar20 = pbVar20 + 1;
        iVar8 = iVar8 + -1;
        iVar7 = param_1[0x11];
        uVar16 = (uVar16 << (uVar18 & 0xff) ^ (uint)*pbVar20) & uVar19;
        uVar2 = *(undefined2 *)(iVar7 + uVar16 * 2);
        param_1[0x12] = uVar16;
        *(undefined2 *)(param_1[0x10] + (param_1[0xd] & uVar17) * 2) = uVar2;
        *(short *)(iVar7 + uVar16 * 2) = (short)uVar17;
        uVar17 = uVar17 + 1;
        param_1[0x5ad] = iVar8;
      } while (2 < uVar6 + iVar8);
    }
    if ((0x105 < uVar6) || (*(int *)(*param_1 + 4) == 0)) break;
    uVar17 = param_1[0xb];
  }
  puVar12 = (uint *)(param_1 + 0x5b0);
  uVar17 = param_1[0xf];
  uVar6 = *puVar12;
  if (uVar6 < uVar17) {
    uVar11 = param_1[0x1b] + param_1[0x1d];
    if (uVar6 < uVar11) {
      __n = uVar17 - uVar11;
      if (0x101 < __n) {
        __n = 0x102;
      }
      memset((void *)(param_1[0xe] + uVar11),0,__n);
      *puVar12 = uVar11 + __n;
    }
    else if (uVar6 < uVar11 + 0x102) {
      uVar16 = (uVar11 - uVar6) + 0x102;
      uVar11 = uVar17 - uVar6;
      if (uVar16 <= uVar17 - uVar6) {
        uVar11 = uVar16;
      }
      memset((void *)(uVar6 + param_1[0xe]),0,uVar11);
      *puVar12 = *puVar12 + uVar11;
      return;
    }
  }
  return;
}

