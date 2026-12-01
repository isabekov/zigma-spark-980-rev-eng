// rea decompile_all
// name: FUN_000ee5fc
// address: 0xee5fc
// body: available
// range: 0xee5fc-0xee7ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xee7ea to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ee5fc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4,int param_5
                 ,float *param_6)

{
  void *pvVar1;
  undefined4 *puVar2;
  float fVar3;
  void *pvVar4;
  float __n;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  void *pvVar10;
  float __n_00;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  void *local_70;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  void *local_44;
  void *local_40;
  int local_3c;
  
  local_64 = *param_3;
  local_60 = param_3[1];
  FUN_000f30d4(&DAT_004a595c,0x13,&local_64);
  if (0 < param_5) {
    iVar9 = 0;
    do {
      puVar2 = (undefined4 *)(*param_4 + iVar9 * 8);
      iVar9 = iVar9 + 1;
      local_64 = *puVar2;
      local_60 = puVar2[1];
      FUN_000f30d4(&DAT_004a595c,0x12,&local_64);
    } while (param_5 != iVar9);
  }
  fVar3 = param_6[5];
  fVar12 = *param_6;
  fVar13 = param_6[2];
  fVar11 = param_6[3];
  __n_00 = param_6[4];
  if ((int)fVar3 < 1) {
    iVar9 = 0;
    pvVar4 = (void *)0x0;
    local_70 = (void *)0x0;
  }
  else {
    iVar9 = 0;
    iVar5 = (int)__n_00 * ((int)fVar3 + -1);
    pvVar4 = (void *)0x0;
    fVar8 = 0.0;
    local_70 = (void *)0x0;
    do {
      pvVar10 = (void *)((int)param_6[6] + iVar5);
      if (pvVar10 != (void *)((int)param_6[6] + iVar5 + (int)__n_00)) {
        if ((uint)(iVar9 - (int)pvVar4) < (uint)__n_00) {
          __n = (float)((int)pvVar4 - (int)local_70);
          if (~(uint)__n < (uint)__n_00) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_range_insert");
          }
          fVar7 = __n_00;
          if ((uint)__n_00 < (uint)__n) {
            fVar7 = __n;
          }
          uVar6 = (int)__n + (int)fVar7;
          if (CARRY4((uint)__n,(uint)fVar7)) {
            uVar6 = 0xffffffff;
LAB_000ee778:
            pvVar1 = operator_new(uVar6);
            iVar9 = uVar6 + (int)pvVar1;
          }
          else {
            if (uVar6 != 0) goto LAB_000ee778;
            pvVar1 = (void *)0x0;
            iVar9 = 0;
          }
          if (__n != 0.0) {
            pvVar1 = memmove(pvVar1,local_70,(size_t)__n);
          }
          if (__n_00 != 0.0) {
            memmove((void *)((int)__n + (int)pvVar1),pvVar10,(size_t)__n_00);
          }
          pvVar4 = (void *)((int)__n + (int)pvVar1 + (int)__n_00);
          if (local_70 != (void *)0x0) {
            operator_delete(local_70);
          }
          local_70 = pvVar1;
        }
        else {
          if (__n_00 != 0.0) {
            memmove(pvVar4,pvVar10,(size_t)__n_00);
          }
          pvVar4 = (void *)((int)pvVar4 + (int)__n_00);
        }
      }
      fVar8 = (float)((int)fVar8 + 1);
      iVar5 = iVar5 - (int)__n_00;
    } while (fVar8 != fVar3);
  }
  uVar6 = (int)fVar3 * (int)__n_00;
  if (uVar6 == 0) {
    fVar8 = (float)VectorSignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
    pvVar10 = (void *)0x0;
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar6);
    memset(pvVar1,0,uVar6);
    local_44 = (void *)0x0;
    local_40 = (void *)0x0;
    local_3c = 0;
    fVar8 = (float)VectorSignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
    pvVar10 = operator_new(uVar6);
    memset(pvVar10,0,uVar6);
  }
  local_50 = fVar8 - fVar11;
  local_58 = 1.0 / fVar12;
  local_44 = local_70;
  local_5c = fVar12;
  local_54 = fVar13;
  local_4c = __n_00;
  local_48 = fVar3;
  local_40 = pvVar4;
  local_3c = iVar9;
  pvVar4 = operator_new(0x28);
  FUN_000f7320(pvVar4,&local_5c);
  FUN_000f2b44(pvVar4,1);
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  return;
}

