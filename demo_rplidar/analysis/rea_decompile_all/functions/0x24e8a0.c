// rea decompile_all
// name: FUN_0024e8a0
// address: 0x24e8a0
// body: available
// range: 0x24e8a0-0x24e90b inclusive
// range: 0x24e91a-0x24e91f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024e8a0(int param_1,char *param_2)

{
  int iVar1;
  undefined1 auStack_c [4];
  
  FUN_002531b4(auStack_c,param_1 + 4);
  *(undefined1 *)(param_1 + 0x28) = 1;
  iVar1 = FUN_002541be(param_1 + 0x2c,param_2);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x74) != 0) {
      fclose(*(FILE **)(param_1 + 0x74));
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0x1f;
    }
    std::__cxx11::string::operator=((string *)(param_1 + 0x2c),param_2);
  }
  FUN_002531d8(auStack_c);
  return;
}

