// rea decompile_all
// name: FUN_0037b628
// address: 0x37b628
// body: available
// range: 0x37b628-0x37b6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037b628(int *param_1)

{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x54) == FUN_00379d94 + 1) {
    FUN_002d389c(param_1 + 0x14);
    FUN_002d389c(param_1 + 0x15);
    FUN_002d389c(param_1 + 0x16);
    FUN_002d389c(param_1 + 0x17);
    FUN_002defc4(param_1 + 0x24);
    FUN_002d389c(param_1 + 0xc);
    param_1[0x29] = 0;
    param_1[0x28] = 0;
  }
  else {
    (**(code **)(*param_1 + 0x54))();
  }
  FUN_002defc4(param_1 + 0x23);
  FUN_002d389c(param_1 + 0x18);
  FUN_002d389c(param_1 + 0x19);
  FUN_002d389c(param_1 + 0x11);
  FUN_002d389c(param_1 + 0x12);
  FUN_002d389c(param_1 + 0x13);
  FUN_002d389c(param_1 + 0x1a);
  FUN_002d389c(param_1 + 0x1b);
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x25] = 0;
  iVar1 = FUN_002d9a74();
  param_1[0x2a] = iVar1;
  return;
}

