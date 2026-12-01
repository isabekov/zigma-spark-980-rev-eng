// rea decompile_all
// name: FUN_003c182c
// address: 0x3c182c
// body: available
// range: 0x3c182c-0x3c1891 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003c182c(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5,
                 undefined4 param_6,int *param_7)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int extraout_r1;
  uint __len;
  
  iVar1 = getpagesize();
  __aeabi_uidivmod(param_3,iVar1);
  __len = param_4 + -1 + iVar1 + extraout_r1 & -iVar1;
  pvVar2 = mmap((void *)0x0,__len,1,2,param_2,param_3 - extraout_r1);
  if (pvVar2 == (void *)0xffffffff) {
    piVar3 = __errno_location();
    (*param_5)(param_6,&DAT_0041bdf4,*piVar3);
  }
  else {
    param_7[1] = (int)pvVar2;
    *param_7 = extraout_r1 + (int)pvVar2;
    param_7[2] = __len;
  }
  return pvVar2 != (void *)0xffffffff;
}

