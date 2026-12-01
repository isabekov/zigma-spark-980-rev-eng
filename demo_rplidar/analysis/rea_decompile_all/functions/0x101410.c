// rea decompile_all
// name: FUN_00101410
// address: 0x101410
// body: available
// range: 0x101410-0x101491 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_878 [1068];
  undefined4 local_44c;
  undefined1 auStack_448 [1064];
  
  if (param_2 - param_1 < 0x858) {
    return;
  }
  iVar3 = (param_2 - param_1 >> 2) * -0x57403d5d;
  iVar2 = iVar3 + -2 >> 1;
  iVar1 = iVar2 * 0x42c + param_1 + -0x1d34;
  while( true ) {
    HintPreloadData(iVar1);
    memcpy(&local_44c,(void *)(iVar1 + 0x1d34),0x42c);
    iVar1 = iVar1 + -0x42c;
    memcpy(auStack_878,auStack_448,0x428);
    FUN_001010f0(param_1,iVar2,iVar3,local_44c);
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}

