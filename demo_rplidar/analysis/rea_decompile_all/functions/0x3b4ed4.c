// rea decompile_all
// name: FUN_003b4ed4
// address: 0x3b4ed4
// body: available
// range: 0x3b4ed4-0x3b4fd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b4fce to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003b4ed4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 *local_108 [2];
  undefined1 auStack_100 [16];
  stat64 local_f0;
  stat64 local_88;
  
  iVar1 = __xstat64(3,(char *)*param_2,&local_f0);
  iVar2 = __xstat64(3,(char *)*param_1,&local_88);
  if (iVar1 == 0 && iVar2 == 0) {
    bVar5 = false;
    if ((local_88.st_dev._4_4_ == local_f0.st_dev._4_4_ &&
         (int)local_88.st_dev == (int)local_f0.st_dev) &&
       (local_88.st_ino._4_4_ == local_f0.st_ino._4_4_ &&
        (int)local_88.st_ino == (int)local_f0.st_ino)) {
      bVar5 = (local_88.st_size._4_4_ == local_f0.st_size._4_4_ &&
              (int)local_88.st_size == (int)local_f0.st_size) &&
              local_88.st_mtim.tv_sec == local_f0.st_mtim.tv_sec;
    }
  }
  else {
    if (iVar2 != 0 && iVar1 != 0) {
      if (param_3 != (undefined4 *)0x0) {
        uVar3 = FUN_003bc0ac();
        param_3[1] = uVar3;
        *param_3 = 1;
        return false;
      }
      uVar3 = __cxa_allocate_exception(0x30);
      FUN_0001bff0(local_108,"boost::filesystem::equivalent");
      uVar4 = FUN_003bc0ac();
      FUN_003b997c(uVar3,local_108,param_1,param_2,1,uVar4);
      if (local_108[0] != auStack_100) {
        operator_delete(local_108[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&DAT_00466f34,FUN_003b97bc + 1);
    }
    bVar5 = false;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      uVar3 = FUN_003bc0ac();
      param_3[1] = uVar3;
    }
  }
  return bVar5;
}

