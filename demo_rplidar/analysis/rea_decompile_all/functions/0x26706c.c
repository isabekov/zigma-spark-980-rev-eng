// rea decompile_all
// name: FUN_0026706c
// address: 0x26706c
// body: available
// range: 0x26706c-0x2670d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2670c2 to 0x2665e4 FUN_002665e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026706c(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_00266e60();
  iVar3 = param_2[2];
  if (*param_2 == 7) {
    FUN_002665e4(param_1,param_2 + 2);
  }
  bVar1 = *(byte *)(param_1 + 0x2c);
  *param_2 = 7;
  param_2[2] = (uint)bVar1;
  FUN_00266a44(param_1,2);
  iVar4 = param_2[2];
  iVar2 = FUN_00266ebc(param_1,param_3);
  FUN_0026654c(param_1,iVar3 << 0x17 | iVar4 << 6 | 0xcU | iVar2 << 0xe);
  if (*param_3 == 7) {
    FUN_002665e4(param_1,param_3 + 2);
    return;
  }
  return;
}

