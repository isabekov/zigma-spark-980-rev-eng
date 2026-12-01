// rea decompile_all
// name: FUN_000a4f64
// address: 0xa4f64
// body: available
// range: 0xa4f64-0xa5055 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000a4f64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  DataMemoryBarrier(0x1b);
  uVar5 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00480c40), iVar2 != 0)) {
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480cb1 = (undefined1)uVar5;
    DAT_00480c44 = uVar5;
    DAT_00480c48 = uVar5;
    DAT_00480c4c = uVar5;
    DAT_00480c50 = uVar5;
    DAT_00480c54 = uVar5;
    DAT_00480c58 = uVar5;
    DAT_00480c60 = uVar5;
    DAT_00480c64 = uVar5;
    DAT_00480c70 = uVar5;
    DAT_00480c78 = uVar5;
    DAT_00480c7c = uVar5;
    DAT_00480c88 = uVar5;
    DAT_00480c90 = uVar5;
    DAT_00480c94 = uVar5;
    DAT_00480ca0 = uVar5;
    DAT_00480cbc = uVar5;
    DAT_00480ccc = uVar5;
    DAT_00480cd4 = uVar5;
    DAT_00480cd8 = uVar5;
    DAT_00480cdc = uVar5;
    DAT_00480ce0 = uVar5;
    DAT_00480ce4 = uVar5;
    DAT_00480ce8 = uVar5;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar5;
    DAT_00480d04 = uVar5;
    DAT_00480d08 = uVar5;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8,0x1200,param_4);
  }
  iVar3 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  iVar2 = (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20)) +
          (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) +
          (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) & 0xfffffffcU) + 0x14;
  if (0 < (iVar3 >> 2) * -0x33333333) {
    iVar4 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x38) + iVar4);
      iVar4 = iVar4 + 0x14;
      iVar2 = iVar2 + (*piVar1 + 1) * 8;
    } while (iVar3 != iVar4);
  }
  return iVar2;
}

