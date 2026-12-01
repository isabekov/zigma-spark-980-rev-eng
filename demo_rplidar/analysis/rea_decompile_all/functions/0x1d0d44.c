// rea decompile_all
// name: FUN_001d0d44
// address: 0x1d0d44
// body: available
// range: 0x1d0d44-0x1d0dc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001d0d44(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_0057483c;
  uVar3 = FUN_001d0ae8();
  uVar2 = FUN_001f6380(0x3e99999a,0x3f000000,&DAT_0057442c,uVar1,&DAT_00574840,uVar3,&DAT_00574834,
                       param_1,&DAT_00574848,100);
  FUN_001e3836(&DAT_00574834);
  return uVar2;
}

