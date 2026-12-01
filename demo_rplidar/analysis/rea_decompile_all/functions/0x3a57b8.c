// rea decompile_all
// name: FUN_003a57b8
// address: 0x3a57b8
// body: available
// range: 0x3a57b8-0x3a5827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a57b8(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  iVar1 = FUN_003904c8();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x208) = 0x2000;
    *(uint *)(iVar1 + 0x1c0) = *(uint *)(iVar1 + 0x1c0) | 0x200000;
    *(undefined4 *)(iVar1 + 0x21c) = 1;
    *(undefined4 *)(iVar1 + 0x20c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x220) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x218) = 8;
    *(undefined4 *)(iVar1 + 0x210) = 8;
    *(undefined4 *)(iVar1 + 0x22c) = 8;
    *(undefined4 *)(iVar1 + 0x224) = 8;
    *(undefined4 *)(iVar1 + 0x214) = 0xf;
    *(undefined4 *)(iVar1 + 0x228) = 0xf;
    *(undefined4 *)(iVar1 + 0x230) = 0;
    FUN_003a49e4(iVar1,0,0,0,in_stack_00000000,in_stack_00000004,in_stack_00000008);
  }
  return iVar1;
}

