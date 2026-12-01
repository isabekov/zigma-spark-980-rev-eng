// rea decompile_all
// name: FUN_003b64e0
// address: 0x3b64e0
// body: available
// range: 0x3b64e0-0x3b6597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b6594 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003b64e0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  iVar1 = mkdir((char *)*param_1,0x1ff);
  if (iVar1 == 0) {
    uVar5 = 1;
    if (param_2 != (int *)0x0) {
      uVar5 = 1;
      *param_2 = 0;
      iVar1 = FUN_003bc0ac();
      param_2[1] = iVar1;
    }
  }
  else {
    uVar5 = 0;
    piVar2 = __errno_location();
    local_48 = 0;
    iVar1 = *piVar2;
    local_44 = FUN_003bc0ac();
    FUN_003b62fc(local_38,param_1,&local_48);
    if (local_38[0] != (undefined1 *)0x3) {
      if (param_2 != (int *)0x0) {
        iVar3 = FUN_003bc0ac();
        *param_2 = iVar1;
        param_2[1] = iVar3;
        return 0;
      }
      uVar5 = __cxa_allocate_exception(0x30);
      FUN_0001bff0(local_38,"boost::filesystem::create_directory");
      uVar4 = FUN_003bc0ac();
      FUN_003b9be4(uVar5,local_38,param_1,iVar1,uVar4);
      if (local_38[0] != auStack_30) {
        operator_delete(local_38[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar5,&DAT_00466f34,FUN_003b97bc + 1);
    }
    if (param_2 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      *param_2 = 0;
      iVar1 = FUN_003bc0ac();
      param_2[1] = iVar1;
    }
  }
  return uVar5;
}

