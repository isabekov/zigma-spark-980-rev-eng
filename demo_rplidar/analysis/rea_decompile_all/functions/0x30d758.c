// rea decompile_all
// name: FUN_0030d758
// address: 0x30d758
// body: available
// range: 0x30d758-0x30d89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d758(int param_1,int *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  iVar11 = *param_2;
  iVar8 = param_2[1];
  puVar13 = (ushort *)(**(int **)(iVar5 + 0x2c) * iVar11 + *(int *)(iVar5 + 0x10));
  iVar12 = **(int **)(iVar7 + 0x2c) * iVar11 + *(int *)(iVar7 + 0x10);
  if (iVar11 < iVar8) {
    do {
      piVar4 = *(int **)(param_1 + 0xc);
      iVar3 = *(int *)(iVar5 + 0xc);
      iVar9 = *piVar4;
      uVar10 = piVar4[1];
      if (piVar4[2] == 6) {
        if (0 < iVar3) {
          if (iVar9 == 4) {
            iVar8 = iVar12;
            puVar2 = puVar13;
            do {
              puVar6 = puVar2 + 1;
              uVar1 = *puVar2;
              *(char *)(iVar8 + uVar10) = (char)uVar1 << 3;
              *(byte *)(iVar8 + 1) = (byte)(uVar1 >> 3) & 0xfc;
              *(byte *)(iVar8 + (uVar10 ^ 2)) = (byte)(uVar1 >> 8) & 0xf8;
              *(undefined1 *)(iVar8 + 3) = 0xff;
              iVar8 = iVar8 + 4;
              puVar2 = puVar6;
            } while (puVar13 + iVar3 != puVar6);
          }
          else {
            iVar8 = iVar12;
            puVar2 = puVar13;
            do {
              puVar6 = puVar2 + 1;
              uVar1 = *puVar2;
              *(char *)(iVar8 + uVar10) = (char)uVar1 << 3;
              *(byte *)(iVar8 + 1) = (byte)(uVar1 >> 3) & 0xfc;
              *(byte *)(iVar8 + (uVar10 ^ 2)) = (byte)(uVar1 >> 8) & 0xf8;
              iVar8 = iVar8 + iVar9;
              puVar2 = puVar6;
            } while (puVar13 + iVar3 != puVar6);
          }
          goto LAB_0030d7d0;
        }
      }
      else if (0 < iVar3) {
        if (iVar9 == 4) {
          puVar2 = puVar13;
          iVar8 = iVar12;
          do {
            puVar6 = puVar2 + 1;
            uVar1 = *puVar2;
            *(char *)(iVar8 + uVar10) = (char)uVar1 << 3;
            *(byte *)(iVar8 + 1) = (byte)(uVar1 >> 2) & 0xf8;
            *(byte *)(iVar8 + (uVar10 ^ 2)) = (byte)(uVar1 >> 7) & 0xf8;
            *(char *)(iVar8 + 3) = (char)((short)uVar1 >> 0xf);
            puVar2 = puVar6;
            iVar8 = iVar8 + 4;
          } while (puVar13 + iVar3 != puVar6);
        }
        else {
          iVar8 = iVar12;
          puVar2 = puVar13;
          do {
            puVar6 = puVar2 + 1;
            uVar1 = *puVar2;
            *(char *)(iVar8 + uVar10) = (char)uVar1 << 3;
            *(byte *)(iVar8 + 1) = (byte)(uVar1 >> 2) & 0xf8;
            *(byte *)(iVar8 + (uVar10 ^ 2)) = (byte)(uVar1 >> 7) & 0xf8;
            iVar8 = iVar8 + iVar9;
            puVar2 = puVar6;
          } while (puVar13 + iVar3 != puVar6);
        }
LAB_0030d7d0:
        iVar5 = *(int *)(param_1 + 4);
        iVar8 = param_2[1];
        iVar7 = *(int *)(param_1 + 8);
      }
      iVar11 = iVar11 + 1;
      puVar13 = (ushort *)((int)puVar13 + *(int *)(iVar5 + 0x30));
      iVar12 = iVar12 + *(int *)(iVar7 + 0x30);
    } while (iVar11 < iVar8);
  }
  return;
}

