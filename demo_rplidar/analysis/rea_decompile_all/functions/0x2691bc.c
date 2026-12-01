// rea decompile_all
// name: FUN_002691bc
// address: 0x2691bc
// body: available
// range: 0x2691bc-0x269241 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002691bc(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_2c [2];
  
  uVar1 = FUN_00265cfc(param_1,1);
  uVar6 = FUN_00265cfc(param_1,2);
  uVar2 = FUN_0026913c(param_1,3,local_2c);
  uVar4 = ~(-2 << (local_2c[0] - 1U & 0xff));
  uVar5 = (uint)uVar6 & uVar4;
  uVar3 = uVar5 >> (0x20 - uVar2 & 0xff);
  FUN_0025a848(param_1,uVar3,uVar5 << (uVar2 & 0xff) | uVar1 & ~(uVar4 << (uVar2 & 0xff)),
               0 << (uVar2 & 0xff) | uVar5 << (uVar2 - 0x20 & 0xff) | uVar3,uVar6);
  return 1;
}

