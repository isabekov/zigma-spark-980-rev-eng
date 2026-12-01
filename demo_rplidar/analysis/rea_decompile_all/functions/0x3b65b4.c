// rea decompile_all
// name: FUN_003b65b4
// address: 0x3b65b4
// body: available
// range: 0x3b65b4-0x3b6731 inclusive
// range: 0x3b674c-0x3b6785 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b672e to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b6782 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003b65b4(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_70;
  int local_6c;
  int local_68 [2];
  int local_60 [2];
  char *local_58;
  int local_54;
  char acStack_50 [16];
  char *local_40;
  int local_3c;
  char acStack_38 [20];
  
  if (param_1[1] == 0) {
    if (param_2 != (int *)0x0) {
      iVar2 = FUN_003bc108();
      param_2[1] = iVar2;
      *param_2 = 0x16;
      return 0;
    }
    uVar3 = __cxa_allocate_exception(0x30);
    FUN_0001bff0(&local_40,"boost::filesystem::create_directories");
    local_54 = FUN_003bc108();
    local_58 = (char *)0x16;
    FUN_003b9be4(uVar3,&local_40,param_1,0x16,local_54);
    if (local_40 != acStack_38) {
      operator_delete(local_40);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&DAT_00466f34,FUN_003b97bc + 1);
  }
  FUN_003ba620(&local_40,param_1);
  if (local_3c == 1) {
    bVar1 = *local_40 == '.';
    if (local_40 != acStack_38) goto LAB_003b65fe;
LAB_003b6602:
    if (!bVar1) goto LAB_003b6628;
  }
  else {
    if (local_40 != acStack_38) {
      bVar1 = false;
LAB_003b65fe:
      operator_delete(local_40);
      goto LAB_003b6602;
    }
LAB_003b6628:
    uVar4 = param_1[1];
    if ((((uVar4 < 2) || (iVar2 = *param_1 + uVar4, *(char *)(iVar2 + -1) != '.')) ||
        (*(char *)(iVar2 + -2) != '.')) || ((uVar4 != 2 && (*(char *)(iVar2 + -3) != '/')))) {
      local_70 = 0;
      local_6c = FUN_003bc0ac();
      FUN_003b62fc(local_68,param_1,&local_70);
      if (local_68[0] == 3) {
        if (param_2 == (int *)0x0) {
          return 0;
        }
        *param_2 = 0;
        iVar2 = FUN_003bc0ac();
        param_2[1] = iVar2;
        return 0;
      }
      FUN_003ba4f8(&local_58,param_1);
      if (((local_54 == 0) || (FUN_003b62fc(local_60,&local_58,&local_70), local_60[0] != 1)) ||
         (FUN_003b65b4(&local_58,&local_70), local_70 == 0)) {
        uVar3 = FUN_003b64e0(param_1,param_2);
      }
      else {
        if (param_2 == (int *)0x0) {
          uVar3 = __cxa_allocate_exception(0x30);
          FUN_0001bff0(&local_40,"boost::filesystem::create_directories");
          FUN_003b9be4(uVar3,&local_40,&local_58,local_70,local_6c);
          if (local_40 != acStack_38) {
            operator_delete(local_40);
          }
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar3,&DAT_00466f34,FUN_003b97bc + 1);
        }
        uVar3 = 0;
        *param_2 = local_70;
        param_2[1] = local_6c;
      }
      local_40 = local_58;
      if (local_58 == acStack_50) {
        return uVar3;
      }
      goto LAB_003b661c;
    }
  }
  FUN_003ba4f8(&local_40,param_1);
  uVar3 = FUN_003b65b4(&local_40,param_2);
  if (local_40 == acStack_38) {
    return uVar3;
  }
LAB_003b661c:
  operator_delete(local_40);
  return uVar3;
}

