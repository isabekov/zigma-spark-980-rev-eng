// rea decompile_all
// name: FUN_0026215c
// address: 0x26215c
// body: available
// range: 0x26215c-0x262195 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026215c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  
  iVar5 = 0;
  pcVar2 = "__index";
  ppuVar6 = &PTR_s___newindex_00462ad8;
  while( true ) {
    iVar7 = *(int *)(param_1 + 0x10);
    uVar1 = FUN_00261628(param_1,pcVar2);
    iVar3 = *(int *)(param_1 + 0x10);
    iVar4 = iVar5 + 0x22;
    *(undefined4 *)(iVar7 + iVar4 * 4) = uVar1;
    iVar5 = iVar5 + 1;
    FUN_0025e2a0(param_1,*(undefined4 *)(iVar3 + iVar4 * 4),iVar3,iVar4,param_4);
    if (iVar5 == 0x18) break;
    pcVar2 = *ppuVar6;
    ppuVar6 = ppuVar6 + 1;
  }
  return;
}

