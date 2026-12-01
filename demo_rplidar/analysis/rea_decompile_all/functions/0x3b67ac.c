// rea decompile_all
// name: FUN_003b67ac
// address: 0x3b67ac
// body: available
// range: 0x3b67ac-0x3b6901 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b68fe to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003b67ac(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *local_98 [2];
  undefined1 auStack_90 [16];
  stat64 sStack_80;
  
  iVar1 = __lxstat64(3,(char *)*param_2,&sStack_80);
  if (iVar1 == 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      iVar1 = FUN_003bc0ac();
      param_3[1] = iVar1;
    }
    uVar5 = sStack_80.st_mode & 0xf000;
    if (uVar5 == 0x8000) {
      param_1[1] = sStack_80.st_mode & 0xfff;
      *param_1 = 2;
    }
    else if (uVar5 == 0x4000) {
      param_1[1] = sStack_80.st_mode & 0xfff;
      *param_1 = 3;
    }
    else if (uVar5 == 0xa000) {
      param_1[1] = sStack_80.st_mode & 0xfff;
      *param_1 = 4;
    }
    else if (uVar5 == 0x6000) {
      param_1[1] = sStack_80.st_mode & 0xfff;
      *param_1 = 5;
    }
    else if (uVar5 == 0x2000) {
      param_1[1] = sStack_80.st_mode & 0xfff;
      *param_1 = 6;
    }
    else {
      if (uVar5 != 0x1000) {
        if (uVar5 == 0xc000) {
          param_1[1] = sStack_80.st_mode & 0xfff;
          *param_1 = 8;
        }
        else {
          *param_1 = 10;
          param_1[1] = 0xffff;
        }
        return param_1;
      }
      param_1[1] = sStack_80.st_mode & 0xfff;
      *param_1 = 7;
    }
    return param_1;
  }
  if (param_3 == (int *)0x0) {
    piVar2 = __errno_location();
    if (*piVar2 != 2 && *piVar2 != 0x14) {
      uVar3 = __cxa_allocate_exception(0x30);
      FUN_0001bff0(local_98,"boost::filesystem::status");
      iVar1 = *piVar2;
      uVar4 = FUN_003bc0ac();
      FUN_003b9be4(uVar3,local_98,param_2,iVar1,uVar4);
      if (local_98[0] != auStack_90) {
        operator_delete(local_98[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&DAT_00466f34,FUN_003b97bc + 1);
    }
  }
  else {
    piVar2 = __errno_location();
    iVar6 = *piVar2;
    iVar1 = FUN_003bc0ac();
    param_3[1] = iVar1;
    *param_3 = iVar6;
    if (*piVar2 != 2 && *piVar2 != 0x14) {
      *param_1 = 0;
      param_1[1] = 0xffff;
      return param_1;
    }
  }
  *param_1 = 1;
  param_1[1] = 0;
  return param_1;
}

