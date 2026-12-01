// rea decompile_all
// name: FUN_003b39cc
// address: 0x3b39cc
// body: available
// range: 0x3b39cc-0x3b3ab5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b39cc(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_1 + 0x16bc);
  if ((int)uVar4 < 0xe) {
    iVar5 = uVar4 + 3;
    *(int *)(param_1 + 0x16bc) = iVar5;
    uVar4 = 2 << (uVar4 & 0xff) & 0xffffU | (uint)*(ushort *)(param_1 + 0x16b8);
    *(short *)(param_1 + 0x16b8) = (short)uVar4;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    uVar1 = (ushort)(2 << (uVar4 & 0xff)) | *(ushort *)(param_1 + 0x16b8);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(ushort *)(param_1 + 0x16b8) = uVar1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar1;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    iVar5 = *(int *)(param_1 + 0x16bc) + -0xd;
    uVar3 = 2 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
    *(int *)(param_1 + 0x16bc) = iVar5;
    uVar4 = uVar3 & 0xffff;
    *(short *)(param_1 + 0x16b8) = (short)uVar3;
  }
  uVar2 = (undefined1)uVar4;
  if (iVar5 < 10) {
    iVar5 = iVar5 + 7;
    *(int *)(param_1 + 0x16bc) = iVar5;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar5) = uVar2;
    uVar2 = 0;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    *(undefined2 *)(param_1 + 0x16b8) = 0;
    iVar5 = *(int *)(param_1 + 0x16bc) + -9;
    *(int *)(param_1 + 0x16bc) = iVar5;
  }
  if (iVar5 == 0x10) {
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar5) = uVar2;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    *(undefined2 *)(param_1 + 0x16b8) = 0;
    *(undefined4 *)(param_1 + 0x16bc) = 0;
    return;
  }
  if (7 < iVar5) {
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar5) = uVar2;
    *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -8;
    *(ushort *)(param_1 + 0x16b8) = *(ushort *)(param_1 + 0x16b8) >> 8;
  }
  return;
}

