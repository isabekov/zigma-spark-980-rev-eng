// rea decompile_all
// name: FUN_003bc698
// address: 0x3bc698
// body: available
// range: 0x3bc698-0x3bc6d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003bc698(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    return *(int *)(param_1 + 0xc);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x10) < *(int *)(iVar2 + 0x10)) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0xc);
      *(int *)(iVar2 + 0xc) = param_1;
      uVar1 = FUN_003bc698();
      *(undefined4 *)(iVar2 + 0xc) = uVar1;
      return iVar2;
    }
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 8);
    *(int *)(iVar3 + 8) = param_1;
    uVar1 = FUN_003bc698();
    *(undefined4 *)(iVar3 + 8) = uVar1;
    iVar2 = iVar3;
  }
  return iVar2;
}

