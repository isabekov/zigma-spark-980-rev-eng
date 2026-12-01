// rea decompile_all
// name: FUN_00181f34
// address: 0x181f34
// body: available
// range: 0x181f34-0x182125 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182122 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00181f34(int param_1,int *param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6,int param_7)

{
  void *pvVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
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
                 0xa99);
    poVar3 = (ostream *)FUN_0024ffcc(local_68);
    std::operator<<(poVar3,"\n\t\tavaliablePixel img wrong\n");
    FUN_0024ff84(local_68);
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "\n\t\tavaliablePixel img wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,&char_const*::typeinfo,0);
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
  iVar6 = 0;
  local_a0 = (void *)0x0;
  local_9c = 0;
  local_98 = 0;
  local_94 = (void *)0x0;
  local_90 = 0;
  local_8c = 0;
  piVar7 = local_68;
  do {
    iVar5 = local_88[iVar6];
    if (iVar5 == 0x7f) {
      local_b0 = local_68[iVar6 * 2];
      local_ac = piVar7[1];
      iVar2 = FUN_001804f8(param_4,&local_b0);
      if ((iVar2 != param_4 + 4) && (*(int *)(iVar2 + 0x18) != -1)) goto LAB_0018203a;
      FUN_00181d14(&local_a0,piVar7);
    }
    else {
LAB_0018203a:
      if (iVar5 != -param_7) {
        local_a8 = local_68[iVar6 * 2];
        local_a4 = piVar7[1];
        iVar5 = FUN_001804f8(param_4,&local_a8);
        if ((iVar5 != param_4 + 4) && (*(int *)(iVar5 + 0x18) != -1)) {
          FUN_00181d14(&local_94,piVar7);
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 2;
    if (iVar6 == 8) {
      pvVar1 = (void *)*param_5;
      *param_5 = local_a0;
      param_5[1] = local_9c;
      param_5[2] = local_98;
      local_a0 = (void *)0x0;
      local_9c = 0;
      local_98 = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)*param_6;
      *param_6 = local_94;
      param_6[1] = local_90;
      param_6[2] = local_8c;
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
        if (local_94 != (void *)0x0) {
          operator_delete(local_94);
        }
      }
      if (local_a0 != (void *)0x0) {
        operator_delete(local_a0);
      }
      return;
    }
  } while( true );
}

