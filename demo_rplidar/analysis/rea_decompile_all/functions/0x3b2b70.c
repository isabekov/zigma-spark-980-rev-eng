// rea decompile_all
// name: FUN_003b2b70
// address: 0x3b2b70
// body: available
// range: 0x3b2b70-0x3b2eb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b2b70(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  uint *puVar14;
  
  if (*(uint *)(param_1 + 0x16a0) == 0) {
    uVar7 = *(uint *)(param_1 + 0x16bc);
    uVar10 = *(ushort *)(param_1 + 0x16b8);
  }
  else {
    uVar11 = (uint)*(ushort *)(param_1 + 0x16b8);
    uVar7 = *(uint *)(param_1 + 0x16bc);
    puVar12 = (ushort *)(param_1 + 0x16b8);
    puVar14 = (uint *)(param_1 + 0x16bc);
    uVar6 = 0;
    do {
      uVar4 = uVar6 + 1;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x1698) + uVar6);
      uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x16a4) + uVar6 * 2);
      if (uVar6 == 0) {
        iVar5 = (int)(short)(ushort)bVar1;
        uVar6 = (uint)*(ushort *)(param_2 + iVar5 * 4 + 2);
        if ((int)(0x10 - uVar6) < (int)uVar7) {
          uVar10 = *(ushort *)(param_2 + iVar5 * 4);
          iVar5 = *(int *)(param_1 + 0x14);
          uVar3 = uVar10 << (uVar7 & 0xff) | (ushort)uVar11;
          *puVar12 = uVar3;
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar3;
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)(*puVar12 >> 8);
          uVar7 = *puVar14 + (uVar6 - 0x10);
          uVar6 = (int)(uint)uVar10 >> (0x10 - *puVar14 & 0xff);
          uVar11 = uVar6 & 0xffff;
          *puVar12 = (ushort)uVar6;
          *puVar14 = uVar7;
        }
        else {
          uVar8 = uVar7 & 0xff;
          uVar7 = uVar7 + uVar6;
          uVar11 = uVar11 | (uint)*(ushort *)(param_2 + iVar5 * 4) << uVar8 & 0xffff;
          *puVar12 = (ushort)uVar11;
          *puVar14 = uVar7;
        }
      }
      else {
        uVar8 = (uint)(byte)(&DAT_0041af48)[bVar1];
        uVar10 = *(ushort *)(param_2 + (uVar8 + 0x101) * 4);
        uVar13 = (uint)*(ushort *)(param_2 + (uVar8 + 0x101) * 4 + 2);
        if ((int)(0x10 - uVar13) < (int)uVar7) {
          iVar5 = *(int *)(param_1 + 0x14);
          uVar3 = uVar10 << (uVar7 & 0xff) | (ushort)uVar11;
          *puVar12 = uVar3;
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar3;
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)(*puVar12 >> 8);
          uVar13 = (uVar13 - 0x10) + *puVar14;
          uVar7 = (int)(uint)uVar10 >> (0x10 - *puVar14 & 0xff);
          uVar11 = uVar7 & 0xffff;
          *puVar12 = (ushort)uVar7;
          *puVar14 = uVar13;
        }
        else {
          uVar13 = uVar13 + uVar7;
          uVar11 = (uint)uVar10 << (uVar7 & 0xff) & 0xffff | uVar11;
          *puVar12 = (ushort)uVar11;
          *puVar14 = uVar13;
        }
        iVar5 = *(int *)(&DAT_0041a864 + uVar8 * 4);
        if (iVar5 != 0) {
          uVar7 = (uint)bVar1 - *(int *)(&DAT_0041a8d8 + uVar8 * 4) & 0xffff;
          if (0x10 - iVar5 < (int)uVar13) {
            iVar9 = *(int *)(param_1 + 0x14);
            uVar10 = (ushort)(uVar7 << (uVar13 & 0xff)) | (ushort)uVar11;
            *puVar12 = uVar10;
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar10;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)(*puVar12 >> 8);
            uVar13 = iVar5 + -0x10 + *puVar14;
            uVar7 = (int)uVar7 >> (0x10 - *puVar14 & 0xff);
            uVar11 = uVar7 & 0xffff;
            *puVar12 = (ushort)uVar7;
            *puVar14 = uVar13;
          }
          else {
            uVar8 = uVar13 & 0xff;
            uVar13 = uVar13 + iVar5;
            uVar11 = uVar11 | uVar7 << uVar8 & 0xffff;
            *puVar12 = (ushort)uVar11;
            *puVar14 = uVar13;
          }
        }
        uVar8 = uVar6 - 1;
        if (uVar8 < 0x100) {
          bVar1 = (&DAT_0041b047)[uVar6];
        }
        else {
          bVar1 = (&DAT_0041b148)[uVar8 >> 7];
        }
        uVar6 = (uint)bVar1;
        iVar5 = uVar6 * 4;
        uVar7 = (uint)*(ushort *)(param_3 + iVar5 + 2);
        if ((int)(0x10 - uVar7) < (int)uVar13) {
          uVar10 = *(ushort *)(param_3 + uVar6 * 4);
          iVar9 = *(int *)(param_1 + 0x14);
          uVar3 = uVar10 << (uVar13 & 0xff) | (ushort)uVar11;
          *puVar12 = uVar3;
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar3;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)(*puVar12 >> 8);
          uVar7 = (uVar7 - 0x10) + *puVar14;
          uVar6 = (int)(uint)uVar10 >> (0x10 - *puVar14 & 0xff);
          uVar11 = uVar6 & 0xffff;
          *puVar12 = (ushort)uVar6;
          *puVar14 = uVar7;
        }
        else {
          uVar7 = uVar7 + uVar13;
          uVar11 = (uint)*(ushort *)(param_3 + uVar6 * 4) << (uVar13 & 0xff) & 0xffff | uVar11;
          *puVar12 = (ushort)uVar11;
          *puVar14 = uVar7;
        }
        iVar9 = *(int *)(&DAT_0041a94c + iVar5);
        if (iVar9 != 0) {
          uVar6 = uVar8 - *(int *)(&DAT_0041a9c4 + iVar5) & 0xffff;
          if (0x10 - iVar9 < (int)uVar7) {
            iVar5 = *(int *)(param_1 + 0x14);
            uVar10 = (ushort)uVar11 | (ushort)(uVar6 << (uVar7 & 0xff));
            *puVar12 = uVar10;
            *(int *)(param_1 + 0x14) = iVar5 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar10;
            iVar5 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar5 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)(*puVar12 >> 8);
            uVar7 = *puVar14 + iVar9 + -0x10;
            uVar6 = (int)uVar6 >> (0x10 - *puVar14 & 0xff);
            uVar11 = uVar6 & 0xffff;
            *puVar12 = (ushort)uVar6;
            *puVar14 = uVar7;
          }
          else {
            uVar8 = uVar7 & 0xff;
            uVar7 = uVar7 + iVar9;
            uVar11 = uVar11 | uVar6 << uVar8 & 0xffff;
            *puVar12 = (ushort)uVar11;
            *puVar14 = uVar7;
          }
        }
      }
      uVar10 = (ushort)uVar11;
      uVar6 = uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x16a0));
  }
  uVar6 = (uint)*(ushort *)(param_2 + 0x402);
  if ((int)(0x10 - uVar6) < (int)uVar7) {
    uVar3 = *(ushort *)(param_2 + 0x400);
    iVar5 = *(int *)(param_1 + 0x14);
    uVar10 = uVar10 | uVar3 << (uVar7 & 0xff);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(ushort *)(param_1 + 0x16b8) = uVar10;
    *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar10;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    iVar5 = *(int *)(param_1 + 0x16bc);
    *(uint *)(param_1 + 0x16bc) = (uVar6 - 0x10) + iVar5;
    *(short *)(param_1 + 0x16b8) = (short)((int)(uint)uVar3 >> (0x10U - iVar5 & 0xff));
    return;
  }
  sVar2 = *(short *)(param_2 + 0x400);
  *(uint *)(param_1 + 0x16bc) = uVar6 + uVar7;
  *(ushort *)(param_1 + 0x16b8) = uVar10 | sVar2 << (uVar7 & 0xff);
  return;
}

