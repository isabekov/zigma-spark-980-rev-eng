// rea decompile_all
// name: FUN_000f2fe8
// address: 0xf2fe8
// body: available
// range: 0xf2fe8-0xf305b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f2fe8(int param_1,undefined4 param_2,code *param_3)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *__s;
  char local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  
  (*param_3)(param_2,param_1 + 1,1);
  uVar2 = (uint)*(byte *)(param_1 + 1);
  if (uVar2 != 0) {
    iVar3 = 0;
    do {
      __s = *(char **)(*(int *)(param_1 + 4) + iVar3 * 8);
      iVar4 = *(int *)(param_1 + 4) + iVar3 * 8;
      if (__s != (char *)0x0) {
        sVar1 = strlen(__s);
        local_2b = (undefined1)iVar3;
        local_2a = *(undefined1 *)(iVar4 + 4);
        local_2c = (char)sVar1 + '\x05';
        local_29 = *(undefined1 *)(iVar4 + 5);
        (*param_3)(param_2,&local_2c,4);
        (*param_3)(param_2,__s,(sVar1 & 0xff) + 1 & 0xff);
        uVar2 = (uint)*(byte *)(param_1 + 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar2);
  }
  return;
}

