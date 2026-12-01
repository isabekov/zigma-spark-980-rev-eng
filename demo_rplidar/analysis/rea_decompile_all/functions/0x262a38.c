// rea decompile_all
// name: FUN_00262a38
// address: 0x262a38
// body: available
// range: 0x262a38-0x262a91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00262a38(int param_1,int param_2)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  char *__s1;
  size_t sVar4;
  char *__s2;
  size_t sVar5;
  bool bVar6;
  
  __s1 = (char *)(param_1 + 0x10);
  __s2 = (char *)(param_2 + 0x10);
  if (*(char *)(param_1 + 4) == '\x04') {
    sVar4 = (size_t)*(byte *)(param_1 + 7);
  }
  else {
    sVar4 = *(size_t *)(param_1 + 0xc);
  }
  if (*(char *)(param_2 + 4) == '\x04') {
    sVar5 = (size_t)*(byte *)(param_2 + 7);
  }
  else {
    sVar5 = *(size_t *)(param_2 + 0xc);
  }
  while( true ) {
    uVar2 = strcoll(__s1,__s2);
    if (uVar2 != 0) {
      return uVar2;
    }
    sVar1 = strlen(__s1);
    iVar3 = sVar1 + 1;
    __s1 = __s1 + iVar3;
    __s2 = __s2 + iVar3;
    if (sVar5 == sVar1) break;
    bVar6 = sVar4 == sVar1;
    sVar5 = sVar5 - iVar3;
    sVar4 = sVar4 - iVar3;
    if (bVar6) {
      return 0xffffffff;
    }
  }
  return (uint)(sVar4 != sVar5);
}

