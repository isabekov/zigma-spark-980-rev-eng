// rea decompile_all
// name: FUN_000a4c9c
// address: 0xa4c9c
// body: available
// range: 0xa3ca4-0xa3d8b inclusive
// range: 0xa4c9c-0xa4d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a4c9c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  DataMemoryBarrier(0x1b);
  uVar8 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_00480c40), iVar12 != 0)) {
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480cb1 = (undefined1)uVar8;
    DAT_00480c44 = uVar8;
    DAT_00480c48 = uVar8;
    DAT_00480c4c = uVar8;
    DAT_00480c50 = uVar8;
    DAT_00480c54 = uVar8;
    DAT_00480c58 = uVar8;
    DAT_00480c60 = uVar8;
    DAT_00480c64 = uVar8;
    DAT_00480c70 = uVar8;
    DAT_00480c78 = uVar8;
    DAT_00480c7c = uVar8;
    DAT_00480c88 = uVar8;
    DAT_00480c90 = uVar8;
    DAT_00480c94 = uVar8;
    DAT_00480ca0 = uVar8;
    DAT_00480cbc = uVar8;
    DAT_00480ccc = uVar8;
    DAT_00480cd4 = uVar8;
    DAT_00480cd8 = uVar8;
    DAT_00480cdc = uVar8;
    DAT_00480ce0 = uVar8;
    DAT_00480ce4 = uVar8;
    DAT_00480ce8 = uVar8;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar8;
    DAT_00480d04 = uVar8;
    DAT_00480d08 = uVar8;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  iVar12 = 0xc;
  *param_2 = *param_1;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  iVar11 = param_1[6];
  iVar10 = param_1[5];
  if ((iVar11 - iVar10 >> 2) * -0x33333333 != 0) {
    for (; iVar10 != iVar11; iVar10 = iVar10 + 0x14) {
      uVar1 = *(undefined4 *)(iVar10 + 8);
      uVar2 = *(undefined4 *)(iVar10 + 0xc);
      uVar5 = *(undefined4 *)(iVar10 + 0x10);
      HintPreloadData(iVar10 + 0xa4);
      *(undefined4 *)((int)param_2 + iVar12) = *(undefined4 *)(iVar10 + 4);
      *(undefined4 *)((int)param_2 + iVar12 + 4) = uVar1;
      *(undefined4 *)((int)param_2 + iVar12 + 8) = uVar2;
      *(undefined4 *)((int)param_2 + iVar12 + 0xc) = uVar5;
      iVar12 = iVar12 + 0x10;
    }
  }
  iVar11 = param_1[9];
  iVar10 = param_1[8];
  if (((iVar11 - iVar10 >> 2) * 0x38e38e39 != 0) && (iVar11 != iVar10)) {
    puVar9 = (undefined4 *)((int)param_2 + iVar12);
    do {
      uVar2 = *(undefined4 *)(iVar10 + 8);
      uVar3 = *(undefined4 *)(iVar10 + 0xc);
      uVar6 = *(undefined4 *)(iVar10 + 0x10);
      HintPreloadData(iVar10 + 0x124);
      iVar12 = iVar10 + 0x24;
      uVar1 = *(undefined4 *)(iVar10 + 0x14);
      uVar5 = *(undefined4 *)(iVar10 + 0x18);
      uVar4 = *(undefined4 *)(iVar10 + 0x1c);
      uVar7 = *(undefined4 *)(iVar10 + 0x20);
      *puVar9 = *(undefined4 *)(iVar10 + 4);
      puVar9[1] = uVar2;
      puVar9[2] = uVar3;
      puVar9[3] = uVar6;
      puVar9[4] = uVar1;
      puVar9[5] = uVar5;
      puVar9[6] = uVar4;
      puVar9[7] = uVar7;
      puVar9 = puVar9 + 8;
      iVar10 = iVar12;
    } while (iVar11 != iVar12);
  }
  return 1;
}

