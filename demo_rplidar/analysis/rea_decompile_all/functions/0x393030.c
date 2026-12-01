// rea decompile_all
// name: FUN_00393030
// address: 0x393030
// body: available
// range: 0x393030-0x393105 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393030(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_00394f0c(param_1,*(undefined4 *)(param_1 + 0x2d8));
  iVar2 = *(int *)(param_1 + 0x2dc);
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  if (iVar2 != 0) {
    iVar4 = 1 << (8U - *(int *)(param_1 + 0x2d0) & 0xff);
    if (0 < iVar4) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_00394f0c(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x2dc);
      } while (iVar4 != iVar3);
    }
    FUN_00394f0c(param_1);
    *(undefined4 *)(param_1 + 0x2dc) = 0;
  }
  iVar3 = 0;
  FUN_00394f0c(param_1,*(undefined4 *)(param_1 + 0x2e0));
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  FUN_00394f0c(param_1,*(undefined4 *)(param_1 + 0x2e4));
  iVar2 = *(int *)(param_1 + 0x2e8);
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  if (iVar2 != 0) {
    iVar4 = 1 << (8U - *(int *)(param_1 + 0x2d0) & 0xff);
    if (0 < iVar4) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_00394f0c(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x2e8);
      } while (iVar4 != iVar3);
    }
    FUN_00394f0c(param_1);
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x2ec);
  if (iVar2 != 0) {
    iVar3 = 1 << (8U - *(int *)(param_1 + 0x2d0) & 0xff);
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        FUN_00394f0c(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x2ec);
      } while (iVar3 != iVar4);
    }
    FUN_00394f0c(param_1);
    *(undefined4 *)(param_1 + 0x2ec) = 0;
  }
  return;
}

