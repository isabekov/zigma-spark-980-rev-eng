// rea decompile_all
// name: FUN_00304b90
// address: 0x304b90
// body: available
// range: 0x304b90-0x304c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00304b90(int param_1)

{
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    if (0 < *(int *)(*(int *)(param_1 + 0x24) + 0x18)) {
      do {
        FUN_002fe698(param_1,*(undefined4 *)(param_1 + 0x34),2,0,0);
        FUN_002dbcf4(*(undefined4 *)(param_1 + 0x24),auStack_30);
        *(undefined4 *)(param_1 + 0x2c) = local_1c;
        *(undefined4 *)(param_1 + 0x28) = local_20;
        *(undefined4 *)(param_1 + 0x30) = local_28;
        *(undefined4 *)(param_1 + 0x34) = uStack_24;
        FUN_002da288(*(undefined4 *)(param_1 + 0x18),auStack_30);
      } while (0 < *(int *)(*(int *)(param_1 + 0x24) + 0x18));
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_002f8acc(param_1);
    FUN_002f88b8(param_1,"\n<!-- next stream -->\n");
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x4c);
  }
  return;
}

