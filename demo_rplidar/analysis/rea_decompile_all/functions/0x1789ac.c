// rea decompile_all
// name: FUN_001789ac
// address: 0x1789ac
// body: available
// range: 0x176fbc-0x176fed inclusive
// range: 0x1789ac-0x1789e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001789ac(undefined1 *param_1,undefined1 param_2,undefined4 param_3)

{
  void *pvVar1;
  
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = 0;
  if (DAT_004c66c4 == (void *)0x0) {
    pvVar1 = operator_new(0x110);
    FUN_00176d14();
    DAT_004c66c4 = pvVar1;
  }
  pvVar1 = DAT_004c66c4;
  *(undefined1 *)((int)DAT_004c66c4 + 0xf0) = 0;
  *(undefined4 *)((int)pvVar1 + 0xe0) = 0;
  *(undefined4 *)((int)pvVar1 + 0xe4) = 0;
  *(undefined4 *)((int)pvVar1 + 0xe8) = 0;
  *(undefined4 *)((int)pvVar1 + 0xec) = 0;
  *(undefined4 *)((int)pvVar1 + 0x3c) = 0;
  *(undefined4 *)((int)pvVar1 + 0x40) = 0;
  *(undefined4 *)((int)pvVar1 + 0x44) = 0;
  *(undefined4 *)((int)pvVar1 + 0x48) = 0;
  *(undefined1 *)((int)pvVar1 + 0xf1) = 0;
  *(undefined1 *)((int)pvVar1 + 0x104) = 0;
  *(undefined4 *)((int)pvVar1 + 0x108) = 0;
  *(undefined1 *)((int)pvVar1 + 0x10c) = 0;
  return;
}

