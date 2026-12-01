// rea decompile_all
// name: FUN_001e9d28
// address: 0x1e9d28
// body: available
// range: 0x1e9d28-0x1e9d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e9d28(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int local_30;
  int iStack_2c;
  
  uVar4 = FUN_001e7fb8(param_2);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  iVar3 = ((((iVar2 << 5 | uVar1 >> 0x1b) - iVar2) - (uint)(uVar1 * 0x20 < uVar1)) * 0x200 |
          uVar1 * 0x1f >> 0x17) + iVar2 + (uint)CARRY4(uVar1 * 0x3e00,uVar1);
  local_30 = uVar1 * 1000000;
  iStack_2c = (((iVar3 * 0x40 | uVar1 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uVar1 * 0xf8040 < uVar1 * 0x3e01)) + iVar2 + (uint)CARRY4(uVar1 * 999999,uVar1)
  ;
  FUN_001e927a(param_1,&local_30);
  return param_1;
}

