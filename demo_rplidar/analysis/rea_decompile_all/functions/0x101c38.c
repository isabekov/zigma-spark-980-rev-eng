// rea decompile_all
// name: FUN_00101c38
// address: 0x101c38
// body: available
// range: 0x101c38-0x101c81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00101c38(int *param_1,undefined4 param_2,size_t param_3,char *param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 uStack00000000;
  char acStack_20 [4];
  
  iVar1 = -(param_3 + 0xe & 0xfffffff8);
  iVar2 = vsnprintf(acStack_20 + iVar1,param_3,param_4,&param_5);
  *param_1 = (int)(param_1 + 2);
  FUN_00101944(param_1,acStack_20 + iVar1,acStack_20 + iVar2 + iVar1);
  return param_1;
}

