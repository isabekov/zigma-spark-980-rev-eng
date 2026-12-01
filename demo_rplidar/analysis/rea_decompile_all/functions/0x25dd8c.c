// rea decompile_all
// name: FUN_0025dd8c
// address: 0x25dd8c
// body: available
// range: 0x25dd8c-0x25ddc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025dd8c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  do {
    iVar3 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (iVar3 == 0) {
      return;
    }
    bVar1 = false;
    do {
      while( true ) {
        iVar4 = *(int *)(iVar3 + 0x1c);
        iVar2 = FUN_0025d69c(param_1,iVar3);
        iVar3 = iVar4;
        if (iVar2 != 0) break;
        if (iVar4 == 0) goto LAB_0025ddaa;
      }
      while (*(int *)(param_1 + 0x4c) != 0) {
        FUN_0025d7a8(param_1);
      }
      bVar1 = true;
    } while (iVar4 != 0);
LAB_0025ddaa:
    if (!bVar1) {
      return;
    }
  } while( true );
}

