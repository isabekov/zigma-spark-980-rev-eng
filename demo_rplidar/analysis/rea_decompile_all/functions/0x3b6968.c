// rea decompile_all
// name: FUN_003b6968
// address: 0x3b6968
// body: available
// range: 0x3b6968-0x3b6a49 inclusive
// range: 0x3b6a54-0x3b6a9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b6a46 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b6a98 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b6968(undefined4 *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [4];
  uint local_44;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  if ((param_2 & 0x3000) != 0x3000) {
    local_50 = 0;
    local_4c = FUN_003bc0ac();
    if ((int)(param_2 << 0x11) < 0) {
      FUN_003b67ac(auStack_48,param_1,&local_50);
    }
    else {
      FUN_003b62fc(auStack_48,param_1,&local_50);
    }
    if (local_50 != 0) {
      if (param_3 != (int *)0x0) {
        *param_3 = local_50;
        param_3[1] = local_4c;
        return;
      }
      uVar3 = __cxa_allocate_exception(0x30);
      FUN_0001bff0(local_38,"boost::filesystem::permissions");
      FUN_003b9be4(uVar3,local_38,param_1,local_50,local_4c);
      if (local_38[0] != auStack_30) {
        operator_delete(local_38[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&DAT_00466f34,FUN_003b97bc + 1);
    }
    if ((int)(param_2 << 0x13) < 0) {
      param_2 = local_44 | param_2;
    }
    else if ((int)(param_2 << 0x12) < 0) {
      param_2 = local_44 & ~param_2;
    }
    iVar1 = chmod((char *)*param_1,DAT_00573cc0 & param_2);
    if (iVar1 != 0) {
      if (param_3 == (int *)0x0) {
        uVar3 = __cxa_allocate_exception(0x30);
        FUN_0001bff0(local_38,"boost::filesystem::permissions");
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        uVar4 = FUN_003bc108();
        FUN_003b9be4(uVar3,local_38,param_1,iVar1,uVar4);
        if (local_38[0] != auStack_30) {
          operator_delete(local_38[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar3,&DAT_00466f34,FUN_003b97bc + 1);
      }
      piVar2 = __errno_location();
      iVar5 = *piVar2;
      iVar1 = FUN_003bc108();
      param_3[1] = iVar1;
      *param_3 = iVar5;
    }
  }
  return;
}

