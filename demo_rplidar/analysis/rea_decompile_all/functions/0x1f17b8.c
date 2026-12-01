// rea decompile_all
// name: FUN_001f17b8
// address: 0x1f17b8
// body: available
// range: 0x1f17b8-0x1f1823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f17b8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  uVar1 = FUN_001f173a(param_1 + 4);
  uVar1 = FUN_001f1840(auStack_24,uVar1,param_2);
  uVar2 = FUN_001f176c(param_1 + 4);
  uVar2 = FUN_001f185c(auStack_20,uVar2,param_2);
  uVar3 = FUN_001f179e(param_1 + 4);
  uVar3 = FUN_001f185c(auStack_1c,uVar3,param_2);
  FUN_001ea204(param_1,uVar1,uVar2,uVar3);
  return;
}

