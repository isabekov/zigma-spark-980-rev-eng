// rea decompile_all
// name: FUN_00181d38
// address: 0x181d38
// body: available
// range: 0x181d38-0x181eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x181efc to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00181d38(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  ostream *poVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  void *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88 [8];
  int local_68 [17];
  
  if ((*(int *)(param_3 + 0xc) != *(int *)(param_1 + 0x74) + 2) ||
     (*(int *)(param_3 + 8) != *(int *)(param_1 + 0x70) + 2)) {
    FUN_0024f8a8(local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0xa6a);
    poVar1 = (ostream *)FUN_0024ffcc(local_68);
    std::operator<<(poVar1,"\n\t\textAvaliablePixel img wrong\n");
    FUN_0024ff84(local_68);
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = "\n\t\textAvaliablePixel img wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&char_const*::typeinfo,0);
  }
  local_68[6] = *param_2;
  local_68[3] = param_2[1];
  local_68[0] = local_68[6] + -1;
  local_68[8] = local_68[6] + 1;
  local_68[1] = local_68[3] + 1;
  local_68[5] = local_68[3] + -1;
  local_68[2] = local_68[0];
  local_68[4] = local_68[0];
  local_68[7] = local_68[5];
  local_68[9] = local_68[5];
  local_68[10] = local_68[8];
  local_68[0xb] = local_68[3];
  local_68[0xc] = local_68[8];
  local_68[0xd] = local_68[1];
  local_68[0xe] = local_68[6];
  local_68[0xf] = local_68[1];
  local_88[0] = FUN_0017d390(param_1,param_3,local_68,0);
  local_88[1] = FUN_0017d390(param_1,param_3,local_68 + 2,0);
  local_88[2] = FUN_0017d390(param_1,param_3,local_68 + 4,0);
  local_88[3] = FUN_0017d390(param_1,param_3,local_68 + 6,0);
  local_88[4] = FUN_0017d390(param_1,param_3,local_68 + 8,0);
  local_88[5] = FUN_0017d390(param_1,param_3,local_68 + 10,0);
  local_88[6] = FUN_0017d390(param_1,param_3,local_68 + 0xc,0);
  local_88[7] = FUN_0017d390(param_1,param_3,local_68 + 0xe,0);
  iVar4 = 0;
  local_a0 = (void *)0x0;
  local_9c = 0;
  local_98 = 0;
  local_94 = (void *)0x0;
  local_90 = 0;
  local_8c = 0;
  piVar5 = local_68;
  do {
    iVar3 = local_88[iVar4];
    if (iVar3 == -param_7 || iVar3 == 0) {
      if (iVar3 != -param_7) {
LAB_00181e4c:
        local_a8 = local_68[iVar4 * 2];
        local_a4 = piVar5[1];
        iVar3 = FUN_001804f8(param_4,&local_a8);
        if ((iVar3 != param_4 + 4) && (*(int *)(iVar3 + 0x18) != -1)) {
          FUN_00181d14(&local_94,piVar5);
        }
      }
    }
    else {
      local_b0 = local_68[iVar4 * 2];
      local_ac = piVar5[1];
      iVar3 = FUN_001804f8(param_4,&local_b0);
      if ((iVar3 != param_4 + 4) && (*(int *)(iVar3 + 0x18) != -1)) goto LAB_00181e4c;
      FUN_00181d14(&local_a0,piVar5);
    }
    piVar5 = piVar5 + 2;
    iVar4 = iVar4 + 1;
    if (iVar4 == 8) {
      FUN_0006b020(param_5,&local_a0);
      FUN_0006b020(param_6,&local_94);
      if (local_94 != (void *)0x0) {
        operator_delete(local_94);
      }
      if (local_a0 != (void *)0x0) {
        operator_delete(local_a0);
      }
      return;
    }
  } while( true );
}

