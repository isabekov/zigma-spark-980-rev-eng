// rea decompile_all
// name: FUN_001f092c
// address: 0x1f092c
// body: available
// range: 0x1f092c-0x1f09b3 inclusive
// range: 0x1f09cc-0x1f09d1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f092c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  
  local_34 = FUN_001f0b88(param_1 + 0x18);
  FUN_001f0bbc(auStack_38,&local_34);
  FUN_001f0be6(&local_20,param_1 + 0x14,auStack_38);
  FUN_001f0c28(auStack_30,local_20,uStack_1c);
  uVar1 = FUN_001e98c0(param_2);
  FUN_001e9b28(auStack_18,uVar1);
  FUN_001e98f8(param_1,auStack_30,auStack_18);
  FUN_001e9882(auStack_18);
  FUN_001e9b0e(auStack_30);
  return;
}

