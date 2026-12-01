// rea decompile_all
// name: FUN_00269330
// address: 0x269330
// body: available
// range: 0x269330-0x269371 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00269330(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = FUN_0025a3c0();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    iVar2 = 1;
    do {
      iVar3 = iVar2 + 1;
      uVar6 = FUN_00265cfc(param_1,iVar2);
      uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar4 = uVar4 ^ (uint)uVar6;
      iVar2 = iVar3;
    } while (iVar3 <= (int)uVar5);
  }
  FUN_0025a848(param_1,uVar1,uVar4,0);
  return 1;
}

