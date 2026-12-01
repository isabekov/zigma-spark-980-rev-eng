// rea decompile_all
// name: FUN_00261628
// address: 0x261628
// body: available
// range: 0x261628-0x261697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00261628(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = ((uint)param_2 % 0x35) * 8 + 0x10c;
  iVar5 = *(int *)(iVar4 + iVar3);
  iVar1 = strcmp(param_2,(char *)(iVar5 + 0x10));
  iVar6 = iVar5;
  if (iVar1 != 0) {
    iVar6 = *(int *)(iVar4 + iVar3 + 4);
    iVar1 = strcmp(param_2,(char *)(iVar6 + 0x10));
    if (iVar1 != 0) {
      *(int *)(iVar4 + iVar3 + 4) = iVar5;
      sVar2 = strlen(param_2);
      iVar6 = FUN_002615fc(param_1,param_2,sVar2);
      *(int *)(iVar4 + iVar3) = iVar6;
    }
  }
  return iVar6;
}

