// rea decompile_all
// name: FUN_0026d704
// address: 0x26d704
// body: available
// range: 0x26d704-0x26d769 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0026d704(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x14);
  bVar1 = param_2 == 0;
  if (uVar4 != 0 || bVar1) {
    FUN_0026536c(*(undefined4 *)(param_1 + 0xc),uVar4,"too many captures",bVar1,param_4);
    if (uVar4 != 0) {
      iVar2 = 0;
      do {
        iVar3 = iVar2 + 1;
        FUN_0026d688(param_1,iVar2,param_2,param_3);
        iVar2 = iVar3;
      } while (iVar3 < (int)uVar4);
    }
  }
  else {
    uVar4 = 1;
    FUN_0026536c(*(undefined4 *)(param_1 + 0xc),1,"too many captures",bVar1,param_4);
    FUN_0026d688(param_1,0,param_2,param_3);
  }
  return uVar4;
}

