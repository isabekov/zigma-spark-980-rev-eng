// rea decompile_all
// name: FUN_0018e338
// address: 0x18e338
// body: available
// range: 0x19f20-0x19f21 inclusive
// range: 0x18e338-0x18e3ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018e338(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char *__s;
  
  if (DAT_004cf8e0 == '\0') {
    iVar1 = std::filebuf::open(param_1 + 1,*param_2,param_3 | 0x10);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      uVar2 = *(uint *)(iVar1 + 0x14) | 4;
    }
    else {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      uVar2 = 0;
    }
  }
  else {
    __s = (char *)*param_2;
    strlen(__s);
    std::__cxx11::string::_M_replace((uint)(param_1 + 0x45),0,(char *)param_1[0x46],(uint)__s);
    uVar2 = 0;
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    *(int **)(iVar1 + 0x78) = param_1 + 0x23;
  }
  std::ios::clear(iVar1,uVar2);
  return;
}

