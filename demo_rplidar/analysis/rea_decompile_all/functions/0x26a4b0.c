// rea decompile_all
// name: FUN_0026a4b0
// address: 0x26a4b0
// body: available
// range: 0x26a4b0-0x26a4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026a4b0(int param_1,int param_2)

{
  ushort **ppuVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_2 == 0) goto LAB_0026a4d8;
  do {
    ppuVar1 = __ctype_b_loc();
    iVar2 = (uint)(*ppuVar1)[*(int *)(param_1 + 4)] << 0x13;
    while( true ) {
      if ((-1 < iVar2) || (iVar2 = FUN_0026a474(param_1), iVar2 == 0)) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      if (param_2 != 0) break;
LAB_0026a4d8:
      ppuVar1 = __ctype_b_loc();
      iVar2 = (uint)(*ppuVar1)[*(int *)(param_1 + 4)] << 0x14;
    }
  } while( true );
}

