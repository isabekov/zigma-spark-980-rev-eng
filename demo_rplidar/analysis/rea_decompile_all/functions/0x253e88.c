// rea decompile_all
// name: FUN_00253e88
// address: 0x253e88
// body: available
// range: 0x253e88-0x253f6f inclusive
// range: 0x253f7e-0x253f83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00253e88(int param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_1c [7];
  char local_15;
  int local_14;
  
  FUN_002531f4(auStack_1c,&DAT_004d6c9c);
  if (DAT_004d6c98 != 0) {
    local_14 = FUN_00254126(DAT_004d6c98);
    while (local_14 = local_14 + -1, -1 < local_14) {
      puVar1 = (undefined4 *)FUN_00254148(DAT_004d6c98,local_14);
      (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1);
    }
  }
  if (((*(code **)(param_1 + 0x1c) == FUN_002505b0 + 1) &&
      ((*(int *)(param_1 + 0x20) == 0 ||
       ((*(int *)(param_1 + 0x1c) == 0 && ((*(uint *)(param_1 + 0x20) & 1) == 0)))))) ||
     ((*(code **)(param_1 + 0x1c) == FUN_00250630 + 1 &&
      ((*(int *)(param_1 + 0x20) == 0 ||
       ((*(int *)(param_1 + 0x1c) == 0 && ((*(uint *)(param_1 + 0x20) & 1) == 0)))))))) {
    local_15 = '\x01';
  }
  else {
    local_15 = '\0';
  }
  if ((local_15 != '\0') && (*(int *)(param_1 + 0x24) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xc))(*(undefined4 *)(param_1 + 0x24));
  }
  FUN_00253218(auStack_1c);
  return;
}

