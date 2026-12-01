// rea decompile_all
// name: FUN_000eda80
// address: 0xeda80
// body: available
// range: 0xeda80-0xedeab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xedea4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xedea8 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000eda80(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  void *__s;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_180;
  double local_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_138;
  code *local_130;
  pthread_mutex_t *local_12c;
  double local_128;
  double local_120;
  float local_114;
  float local_110;
  float local_10c;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  int local_f8;
  int iStack_f4;
  undefined1 auStack_ec [8];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [68];
  
  if (*(int *)(param_2 + 4) != 0) {
    iVar3 = *(uint *)(param_2 + 0x20) + param_4;
    iVar4 = *(int *)(param_2 + 0x24) + param_5 + (uint)CARRY4(*(uint *)(param_2 + 0x20),param_4);
    __s = (void *)FUN_0019e178(*(int *)(param_2 + 4));
    memset(__s,0,0x40);
    *(int *)((int)__s + 0x38) = iVar3;
    *(int *)((int)__s + 0x3c) = iVar4;
    *(undefined4 *)((int)__s + 0x28) = param_1;
    *(undefined4 *)((int)__s + 8) = param_6;
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((int)__s + 0xc) = param_7;
    FUN_0019f108(uVar1,__s);
    local_e4 = 0;
    local_e0 = 0;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&DAT_004a590c), iVar2 != 0)) {
      DAT_004a5910 = 0x3f800000;
      DAT_004a5914 = DAT_00474eb4;
      DAT_004a5918 = DAT_00474eb8;
      DAT_004a591c = 0x3f800000;
      __cxa_guard_release(&DAT_004a590c);
    }
    local_dc = DAT_004a5910;
    local_d8 = DAT_004a5914;
    local_d4 = DAT_004a5918;
    local_d0 = DAT_004a591c;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&DAT_004a590c), iVar2 != 0)) {
      DAT_004a5910 = 0x3f800000;
      DAT_004a591c = 0x3f800000;
      DAT_004a5914 = DAT_00474eb4;
      DAT_004a5918 = DAT_00474eb8;
      __cxa_guard_release(&DAT_004a590c);
    }
    local_d8 = DAT_004a5914;
    local_d4 = DAT_004a5918;
    local_dc = DAT_004a5910;
    local_d0 = DAT_004a591c;
    local_e4 = 0;
    local_e0 = 0;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    iVar2 = FUN_0019e4b4(*(undefined4 *)(param_2 + 4),&local_e4,auStack_100,auStack_ec,auStack_a8,
                         auStack_108);
    if (iVar2 == 1) {
      local_12c = (pthread_mutex_t *)(param_2 + 0x2c);
      FUN_0019ef90(*(undefined4 *)(param_2 + 4),local_12c,*(undefined4 *)(param_2 + 8),
                   *(undefined4 *)(param_2 + 0xc));
      local_130 = __pthread_key_create;
      iVar2 = pthread_mutex_lock(local_12c);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      dVar11 = *(double *)(param_2 + 0x70);
      dVar10 = *(double *)(param_2 + 0x78);
      dVar16 = *(double *)(param_2 + 0x80);
      dVar14 = *(double *)(param_2 + 0x88);
      dVar9 = dVar10 + dVar10;
      dVar7 = dVar16 + dVar16;
      dVar6 = dVar11 * (dVar11 + dVar11);
      dVar8 = (dVar11 + dVar11) * dVar14;
      dVar15 = dVar11 * dVar9 - dVar7 * dVar14;
      dVar12 = 1.0 - (dVar10 * dVar9 + dVar16 * dVar7);
      dVar13 = dVar9 * dVar14 + dVar11 * dVar7;
      dVar5 = atan2(dVar10 * dVar7 - dVar8,1.0 - (dVar6 + dVar10 * dVar9));
      dVar12 = dVar15 * dVar15 + dVar12 * dVar12;
      if (dVar12 < 0.0) {
        sqrt(dVar12);
      }
      if (dVar5 <= 0.0) {
        atan2(-dVar13,SQRT(dVar12));
      }
      else {
        dVar5 = dVar5 - 3.141592653589793;
        atan2(-dVar13,-SQRT(dVar12));
      }
      sincos(dVar5,&local_120,&local_128);
      atan2(local_120 * (dVar11 * dVar7 - dVar9 * dVar14) -
            local_128 * (dVar7 * dVar14 + dVar11 * dVar9),
            local_128 * (1.0 - (dVar6 + dVar16 * dVar7)) - local_120 * (dVar8 + dVar10 * dVar7));
      FUN_000ed9c8(&local_180,param_2,param_2 + 0x50,&local_e4);
      dVar8 = local_158 + local_158;
      dVar7 = local_150 + local_150;
      *(double *)(param_2 + 0x70) = local_160;
      dVar9 = (local_160 + local_160) * local_160;
      *(double *)(param_2 + 0x78) = local_158;
      *(double *)(param_2 + 0x88) = local_148;
      dVar6 = (local_160 + local_160) * local_148;
      dVar10 = dVar8 * local_160 - dVar7 * local_148;
      *(double *)(param_2 + 0x80) = local_150;
      local_138 = dVar8 * local_148 + dVar7 * local_160;
      *(double *)(param_2 + 0x50) = local_180;
      *(undefined4 *)(param_2 + 0x60) = local_170;
      *(undefined4 *)(param_2 + 100) = uStack_16c;
      *(double *)(param_2 + 0x58) = local_178;
      dVar12 = 1.0 - (dVar8 * local_158 + dVar7 * local_150);
      dVar5 = atan2(dVar7 * local_158 - dVar6,1.0 - (dVar9 + dVar8 * local_158));
      dVar12 = dVar10 * dVar10 + dVar12 * dVar12;
      if (dVar12 < 0.0) {
        sqrt(dVar12);
      }
      if (dVar5 <= 0.0) {
        atan2(-local_138,SQRT(dVar12));
      }
      else {
        dVar5 = dVar5 - 3.141592653589793;
        atan2(-local_138,-SQRT(dVar12));
      }
      sincos(dVar5,&local_120,&local_128);
      dVar5 = atan2(local_120 * (dVar7 * local_160 - dVar8 * local_148) -
                    local_128 * (dVar7 * local_148 + dVar8 * local_160),
                    local_128 * (1.0 - (dVar9 + dVar7 * local_150)) -
                    local_120 * (dVar6 + dVar7 * local_158));
      *(undefined1 *)(param_2 + 0x28) = 1;
      local_10c = (float)-dVar5;
      if (local_130 != (code *)0x0) {
        pthread_mutex_unlock(local_12c);
      }
      local_114 = (float)local_180;
      local_110 = (float)local_178;
      local_f8 = iVar3;
      iStack_f4 = iVar4;
      if (*(int *)(param_2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(param_2 + 0x1c))(param_2 + 0x10,&local_f8,&local_114,&local_110,&local_10c);
      return;
    }
  }
  return;
}

