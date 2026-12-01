// rea decompile_all
// name: FUN_0020e39c
// address: 0x20e39c
// body: available
// range: 0x20e39c-0x20e503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20e500 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0020e39c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,byte param_7,double *param_8,int *param_9)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  undefined4 uVar3;
  double *pdVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b0;
  double local_a8;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  void *local_70;
  int local_6c;
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  void *local_3c;
  int local_38;
  
  local_98 = (uint)param_7;
  local_94 = param_3;
  FUN_00238f70(local_90,param_2,param_9[1] - *param_9 >> 5,1);
  if (param_8 == (double *)0x0) {
    local_c0 = 0.0;
    dVar6 = *(double *)(param_1 + 0x20) * 0.5;
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x44),(byte)(in_fpscr >> 0x16) & 3
                                       );
    local_b0 = *(double *)(param_1 + 0x30) - dVar6 * dVar5;
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x40),(byte)(in_fpscr >> 0x16) & 3
                                       );
    local_a8 = *(double *)(param_1 + 0x38) - dVar6 * dVar5;
    local_d0 = local_b0;
    dStack_c8 = local_a8;
  }
  else {
    local_c0 = param_8[2];
    local_d0 = *param_8;
    dStack_c8 = param_8[1];
  }
  pdVar4 = (double *)(local_6c - (int)local_70);
  local_58 = local_88;
  local_60[0] = local_90[0];
  uVar1 = (int)pdVar4 >> 4;
  local_48 = local_78;
  if (uVar1 == 0) {
    param_8 = pdVar4;
  }
  local_40 = (void *)0x0;
  local_3c = (void *)0x0;
  local_38 = 0;
  __dest = (void *)0x0;
  local_50 = local_80;
  local_44 = local_74;
  iVar2 = 0;
  if (uVar1 != 0) {
    if (0xfffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new((uint)pdVar4);
    param_8 = (double *)(local_6c - (int)local_70);
    iVar2 = (int)param_8 >> 4;
  }
  local_38 = (int)pdVar4 + (int)__dest;
  local_40 = __dest;
  if (iVar2 != 0) {
    local_3c = __dest;
    __dest = memmove(__dest,local_70,(size_t)param_8);
  }
  local_3c = (void *)((int)__dest + (int)param_8);
  uVar3 = FUN_0020d0a0(param_1,local_60,&local_d0,param_2,local_94,param_4,param_5,param_6,local_98,
                       param_9);
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  return uVar3;
}

