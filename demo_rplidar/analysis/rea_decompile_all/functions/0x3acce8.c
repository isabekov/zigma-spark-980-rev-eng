// rea decompile_all
// name: FUN_003acce8
// address: 0x3acce8
// body: available
// range: 0x3acce8-0x3acd51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003acce8(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  void *__s;
  int iVar5;
  int iVar6;
  
  iVar4 = FUN_003acc6c();
  if (iVar4 == 0) {
    iVar6 = *(int *)(param_1 + 0x1c);
    __s = *(void **)(iVar6 + 0x44);
    iVar5 = *(int *)(iVar6 + 0x4c) + 0x7fffffff;
    *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x2c) << 1;
    *(undefined2 *)((int)__s + iVar5 * 2) = 0;
    memset(__s,0,iVar5 * 2);
    *(undefined4 *)(iVar6 + 0x6c) = 0;
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    *(undefined4 *)(iVar6 + 0x74) = 0;
    iVar5 = *(int *)(iVar6 + 0x84) * 0xc;
    *(undefined4 *)(iVar6 + 0x68) = 0;
    *(undefined4 *)(iVar6 + 0x48) = 0;
    *(undefined4 *)(iVar6 + 0x16b4) = 0;
    uVar1 = *(ushort *)(&DAT_004637e6 + iVar5);
    uVar2 = *(ushort *)(&DAT_004637e8 + iVar5);
    uVar3 = *(ushort *)(&DAT_004637ea + iVar5);
    *(uint *)(iVar6 + 0x8c) = (uint)*(ushort *)(&DAT_004637e4 + iVar5);
    *(uint *)(iVar6 + 0x80) = (uint)uVar1;
    *(uint *)(iVar6 + 0x90) = (uint)uVar2;
    *(uint *)(iVar6 + 0x7c) = (uint)uVar3;
    *(undefined4 *)(iVar6 + 0x78) = 2;
    *(undefined4 *)(iVar6 + 0x60) = 2;
  }
  return iVar4;
}

