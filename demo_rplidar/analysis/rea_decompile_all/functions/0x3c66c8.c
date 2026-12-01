// rea decompile_all
// name: FUN_003c66c8
// address: 0x3c66c8
// body: available
// range: 0x3c66c8-0x3c6791 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003c66c8(int *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;
  char *local_90;
  size_t sStack_8c;
  char acStack_88 [16];
  stat sStack_78;
  
  iVar1 = __lxstat(3,(char *)*param_2,&sStack_78);
  if (iVar1 == 0) {
    local_90 = acStack_88;
    std::__cxx11::string::_M_construct((uint)&local_90,(char)sStack_78.st_size);
    sVar3 = readlink((char *)*param_2,local_90,sStack_8c);
    if (sVar3 == -1) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
      iVar1 = std::_V2::generic_category();
      param_3[1] = iVar1;
      *param_3 = iVar4;
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      *(undefined1 *)(param_1 + 9) = 0;
      *param_1 = (int)(param_1 + 2);
    }
    else {
      iVar1 = std::_V2::system_category();
      param_3[1] = iVar1;
      *param_3 = 0;
      *param_1 = (int)(param_1 + 2);
      FUN_003c5b78(param_1,local_90,local_90 + sVar3);
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      *(undefined1 *)(param_1 + 9) = 0;
      FUN_003c83d4(param_1);
    }
    if (local_90 != acStack_88) {
      operator_delete(local_90);
      return param_1;
    }
  }
  else {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    iVar1 = std::_V2::generic_category();
    *param_3 = iVar4;
    param_3[1] = iVar1;
    *param_1 = (int)(param_1 + 2);
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    *(undefined1 *)(param_1 + 9) = 0;
  }
  return param_1;
}

