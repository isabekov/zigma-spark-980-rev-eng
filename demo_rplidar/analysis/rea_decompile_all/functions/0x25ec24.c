// rea decompile_all
// name: FUN_0025ec24
// address: 0x25ec24
// body: available
// range: 0x25ec24-0x25ecb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025ec24(undefined4 param_1,double *param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  lconv *plVar4;
  char acStack_4c [52];
  
  if (*(int *)(param_2 + 1) == 0x13) {
    iVar3 = snprintf(acStack_4c,0x32,"%lld",0x13,*(undefined4 *)param_2,
                     *(undefined4 *)((int)param_2 + 4));
  }
  else {
    iVar1 = snprintf(acStack_4c,0x32,"%.14g",*param_2);
    sVar2 = strspn(acStack_4c,"-0123456789");
    iVar3 = iVar1;
    if (acStack_4c[sVar2] == '\0') {
      plVar4 = localeconv();
      iVar3 = iVar1 + 2;
      acStack_4c[iVar1] = *plVar4->decimal_point;
      acStack_4c[iVar1 + 1] = '0';
    }
  }
  iVar3 = FUN_002615fc(param_1,acStack_4c,iVar3);
  *(int *)param_2 = iVar3;
  *(uint *)(param_2 + 1) = *(byte *)(iVar3 + 4) | 0x40;
  return;
}

