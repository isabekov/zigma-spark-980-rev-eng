// rea decompile_all
// name: FUN_003b379c
// address: 0x3b379c
// body: available
// range: 0x3b379c-0x3b3869 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b379c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  *(int *)(param_1 + 0xb18) = param_1 + 0x94;
  *(int *)(param_1 + 0xb24) = param_1 + 0x988;
  *(undefined **)(param_1 + 0xb20) = &DAT_004749f4;
  *(undefined **)(param_1 + 0xb2c) = &DAT_00474a08;
  *(undefined **)(param_1 + 0xb38) = &DAT_00474a1c;
  *(int *)(param_1 + 0xb30) = param_1 + 0xa7c;
  *(undefined2 *)(param_1 + 0x16b8) = 0;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  iVar2 = param_1;
  do {
    iVar1 = iVar1 + 8;
    HintPreloadData(iVar2 + 0x134);
    *(undefined2 *)(iVar2 + 0x94) = 0;
    *(undefined2 *)(iVar2 + 0x98) = 0;
    *(undefined2 *)(iVar2 + 0x9c) = 0;
    *(undefined2 *)(iVar2 + 0xa0) = 0;
    *(undefined2 *)(iVar2 + 0xa4) = 0;
    *(undefined2 *)(iVar2 + 0xa8) = 0;
    *(undefined2 *)(iVar2 + 0xac) = 0;
    *(undefined2 *)(iVar2 + 0xb0) = 0;
    iVar2 = iVar2 + 0x20;
  } while (iVar1 != 0x118);
  iVar2 = param_1 + 0x460;
  do {
    *(undefined2 *)(iVar2 + 0x94) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != param_1 + 0x478);
  iVar2 = param_1;
  do {
    *(undefined2 *)(iVar2 + 0x988) = 0;
    iVar2 = iVar2 + 4;
  } while (param_1 + 0x78 != iVar2);
  iVar2 = param_1;
  do {
    *(undefined2 *)(iVar2 + 0xa7c) = 0;
    iVar2 = iVar2 + 4;
  } while (param_1 + 0x4c != iVar2);
  *(undefined2 *)(param_1 + 0x494) = 1;
  *(undefined4 *)(param_1 + 0x16ac) = 0;
  *(undefined4 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16a0) = 0;
  return;
}

