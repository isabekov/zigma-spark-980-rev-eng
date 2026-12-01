// rea decompile_all
// name: FUN_003b5610
// address: 0x3b5610
// body: available
// range: 0x3b5610-0x3b5713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b56cc to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003b5610(int *param_1,int *param_2)

{
  char *__buf;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint __size;
  int iVar6;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];
  
  param_1[1] = 0;
  *param_1 = (int)(param_1 + 2);
  *(undefined1 *)(param_1 + 2) = 0;
  __size = 0x80;
  if (param_2 == (int *)0x0) {
    while( true ) {
      __buf = operator_new__(__size);
      pcVar1 = getcwd(__buf,__size);
      if (pcVar1 != (char *)0x0) break;
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      if (iVar6 != 0x22 && iVar6 != 0) {
        uVar4 = __cxa_allocate_exception(0x30);
        FUN_0001bff0(local_38,"boost::filesystem::current_path");
        uVar5 = FUN_003bc0ac();
        FUN_003b9ac4(uVar4,local_38,iVar6,uVar5);
        if (local_38[0] != auStack_30) {
          operator_delete(local_38[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar4,&DAT_00466f34,FUN_003b97bc + 1);
      }
      __size = __size << 1;
      operator_delete__(__buf);
    }
  }
  else {
    while( true ) {
      __buf = operator_new__(__size);
      pcVar1 = getcwd(__buf,__size);
      if (pcVar1 != (char *)0x0) break;
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      if (iVar6 != 0x22 && iVar6 != 0) {
        iVar3 = FUN_003bc0ac();
        *param_2 = iVar6;
        param_2[1] = iVar3;
        goto LAB_003b565a;
      }
      *param_2 = 0;
      __size = __size << 1;
      iVar6 = FUN_003bc0ac();
      param_2[1] = iVar6;
      operator_delete__(__buf);
    }
  }
  strlen(__buf);
  std::__cxx11::string::_M_replace((uint)param_1,0,(char *)param_1[1],(uint)__buf);
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    iVar6 = FUN_003bc0ac();
    param_2[1] = iVar6;
    operator_delete__(__buf);
    return param_1;
  }
LAB_003b565a:
  operator_delete__(__buf);
  return param_1;
}

