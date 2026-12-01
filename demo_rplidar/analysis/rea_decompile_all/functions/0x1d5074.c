// rea decompile_all
// name: FUN_001d5074
// address: 0x1d5074
// body: available
// range: 0x1d5074-0x1d51cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d5074(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = FUN_001d4bac();
  if ((((iVar3 == 0) && (iVar3 = FUN_001d4634(), iVar3 == 0)) &&
      (iVar3 = FUN_001f588c(), iVar3 == 0)) &&
     (((*(char *)(param_1 + 0x30) == '\0' || (cVar2 = FUN_001cf7f4(), cVar2 == '\x01')) ||
      (*(int *)(param_1 + 0x10) == 6)))) {
    *(undefined1 *)(param_1 + 0x30) = 0;
    iVar3 = FUN_001e9c92();
    bVar1 = 10000 < (uint)(iVar3 - *(int *)(param_1 + 0x34));
    if (bVar1) {
      FUN_001d4c04("timeout");
    }
    if (DAT_004d2274 == 1) {
      uVar6 = 0x800;
    }
    else {
      uVar6 = 0x1000;
    }
    uVar6 = FUN_001d4dc0(param_1,bVar1,0,uVar6);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    if ((*(int *)(param_1 + 0x10) != iVar5) && (*(int *)(param_1 + 0x10) != 5)) {
      uVar6 = FUN_001e9c92();
      *(undefined4 *)(param_1 + 0x34) = uVar6;
      FUN_001f4d90(param_1 + 0x14);
      *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
      FUN_001d4c24();
    }
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar6 = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x30) = 1;
    iVar3 = FUN_001d4bac();
    if (iVar3 != 0) {
      uVar4 = FUN_001d4bac();
      *(uint *)(param_1 + 0x2c) = uVar4 | *(uint *)(param_1 + 0x2c);
    }
    iVar3 = FUN_001d4b88();
    if (iVar3 != 0) {
      uVar4 = FUN_001d4b88();
      *(uint *)(param_1 + 0x28) = uVar4 | *(uint *)(param_1 + 0x28);
    }
    iVar3 = FUN_001d4634();
    if (iVar3 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    FUN_001d4718(0,0,600);
    uVar6 = 0;
  }
  return uVar6;
}

