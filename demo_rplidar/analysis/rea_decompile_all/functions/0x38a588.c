// rea decompile_all
// name: FUN_0038a588
// address: 0x38a588
// body: available
// range: 0x38a588-0x38a629 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0038a588(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_0038a588_1_00466bcc;
  FUN_0038a580();
  FUN_0038d80c(param_1 + 0x1f);
  piVar4 = (int *)param_1[0x15];
  *param_1 = &DAT_00466d94;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(param_1 + 0x10);
    }
  }
  iVar2 = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  if (0 < (int)param_1[0x11]) {
    puVar3 = (undefined4 *)(param_1[0x1a] + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x11]);
  }
  param_1[0x15] = 0;
  if ((undefined4 *)param_1[0x1b] != param_1 + 0x1c) {
    FUN_0027f94c();
  }
  if ((undefined4 *)param_1[10] != param_1 + 0xc) {
    operator_delete((undefined4 *)param_1[10]);
  }
  if ((undefined4 *)param_1[4] != param_1 + 6) {
    operator_delete((undefined4 *)param_1[4]);
  }
  return param_1;
}

