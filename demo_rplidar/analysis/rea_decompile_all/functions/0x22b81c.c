// rea decompile_all
// name: FUN_0022b81c
// address: 0x22b81c
// body: available
// range: 0x22b81c-0x22b847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022b81c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  iVar1 = FUN_0022b7c0(*piVar3 + 0x52c,piVar3 + 1);
  iVar2 = *piVar3;
  *(undefined4 *)(iVar1 + 0x20) = 1;
                    /* WARNING: Could not recover jumptable at 0x0022b846. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar2 + 0x224) + 0x20))(*(int **)(iVar2 + 0x224),piVar3 + 1,piVar3 + 4);
  return;
}

