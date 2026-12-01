// rea decompile_all
// name: FUN_00389af0
// address: 0x389af0
// body: available
// range: 0x389af0-0x389b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00389af0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0038da50();
  do {
    uVar3 = iVar1 - 0x30;
    if (uVar3 < 10) {
      iVar1 = 0x7ffffffe;
      do {
        iVar2 = FUN_0038da50(param_1);
        if (9 < iVar2 - 0x30U) {
          return uVar3;
        }
        iVar1 = iVar1 + -1;
        uVar3 = (iVar2 + uVar3 * 10) - 0x30;
      } while (iVar1 != 0);
      return uVar3;
    }
    if (iVar1 == 0x23) {
      do {
        iVar1 = FUN_0038da50(param_1);
        if (iVar1 == 0xd || iVar1 == 10) break;
        iVar1 = FUN_0038da50(param_1);
      } while (iVar1 != 0xd && iVar1 != 10);
    }
    do {
      iVar1 = FUN_0038da50(param_1);
      iVar2 = isspace(iVar1);
    } while (iVar2 != 0);
  } while( true );
}

