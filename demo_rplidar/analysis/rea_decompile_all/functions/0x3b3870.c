// rea decompile_all
// name: FUN_003b3870
// address: 0x3b3870
// body: available
// range: 0x3b3870-0x3b3971 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b3870(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 0x16bc;
  uVar6 = *(uint *)(param_1 + 0x16bc);
  if ((int)uVar6 < 0xe) {
    iVar7 = uVar6 + 3;
    *(int *)(param_1 + 0x16bc) = iVar7;
    uVar6 = (param_4 & 0xffff) << (uVar6 & 0xff) & 0xffff | (uint)*(ushort *)(param_1 + 0x16b8);
    *(short *)(param_1 + 0x16b8) = (short)uVar6;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x14);
    uVar1 = (ushort)((param_4 & 0xffff) << (uVar6 & 0xff)) | *(ushort *)(param_1 + 0x16b8);
    *(int *)(param_1 + 0x14) = iVar7 + 1;
    *(ushort *)(param_1 + 0x16b8) = uVar1;
    *(char *)(*(int *)(param_1 + 8) + iVar7) = (char)uVar1;
    iVar7 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar7 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar7) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    iVar7 = *(int *)(param_1 + 0x16bc) + -0xd;
    uVar5 = (int)(param_4 & 0xffff) >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
    *(int *)(param_1 + 0x16bc) = iVar7;
    uVar6 = uVar5 & 0xffff;
    *(short *)(param_1 + 0x16b8) = (short)uVar5;
  }
  if (iVar7 < 9) {
    iVar8 = iVar7;
    if (0 < iVar7) {
      iVar8 = *(int *)(param_1 + 0x14);
      iVar9 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 0x14) = iVar8 + 1;
    }
    if (0 < iVar7) {
      *(char *)(iVar9 + iVar8) = (char)uVar6;
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar9 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar6;
    iVar9 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar9 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar9) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
  }
  iVar9 = *(int *)(param_1 + 0x14);
  *(undefined2 *)(param_1 + 0x16b8) = 0;
  *(int *)(param_1 + 0x14) = iVar9 + 1;
  bVar2 = (byte)((uint)param_3 >> 8);
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  *(byte *)(*(int *)(param_1 + 8) + iVar9) = (byte)param_3;
  iVar9 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar9 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar9) = bVar2;
  iVar9 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar9 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar9) = ~(byte)param_3;
  iVar9 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar9 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar9) = ~bVar2;
  if (param_3 != 0) {
    puVar3 = param_2;
    do {
      iVar9 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      puVar4 = puVar3 + 1;
      *(undefined1 *)(*(int *)(param_1 + 8) + iVar9) = *puVar3;
      puVar3 = puVar4;
    } while (puVar4 != param_2 + param_3);
  }
  return;
}

