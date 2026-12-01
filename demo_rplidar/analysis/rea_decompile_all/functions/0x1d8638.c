// rea decompile_all
// name: FUN_001d8638
// address: 0x1d8638
// body: available
// range: 0x1d8638-0x1d86eb inclusive
// range: 0x1d86fa-0x1d8701 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d8638(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  FUN_001dc940(auStack_28);
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    local_1c = FUN_001d76ec((int)*(short *)(param_1 + local_14 * 0xc));
    local_18 = FUN_001d76ec((int)*(short *)(param_1 + local_14 * 0xc + 2));
    FUN_001dc9a6(auStack_28,&local_1c);
  }
  uVar1 = FUN_001dc9c8(auStack_28,0);
  uVar2 = FUN_001dc9e8(auStack_28);
  uVar1 = FUN_001d8510(uVar1,uVar2,param_3);
  FUN_001dc95a(auStack_28);
  return uVar1;
}

