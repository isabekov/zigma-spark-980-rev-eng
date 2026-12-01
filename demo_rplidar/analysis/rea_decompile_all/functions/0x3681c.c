// rea decompile_all
// name: FUN_0003681c
// address: 0x3681c
// body: available
// range: 0x3681c-0x36b6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36b66 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36b6a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00036a90) */
/* WARNING: Removing unreachable block (ram,0x00036a98) */
/* WARNING: Removing unreachable block (ram,0x00036b10) */
/* WARNING: Removing unreachable block (ram,0x00036b1c) */

void FUN_0003681c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  int *piVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  int *piVar33;
  undefined4 uVar34;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  void *local_70;
  int *local_6c;
  undefined4 local_68;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_48;
  undefined4 *local_44;
  int *local_40;
  undefined4 local_3c [2];
  undefined *local_34;
  pthread_mutex_t *local_30;
  char local_2c;
  
  uVar6 = *(undefined4 *)param_6;
  uVar15 = *(undefined4 *)((int)param_6 + 4);
  uVar2 = *param_6;
  uVar21 = *(undefined4 *)(param_6 + 1);
  uVar27 = *(undefined4 *)((int)param_6 + 0xc);
  uVar3 = param_6[1];
  uVar7 = *(undefined4 *)(param_6 + 2);
  uVar16 = *(undefined4 *)((int)param_6 + 0x14);
  uVar4 = param_6[2];
  local_40 = &local_7c;
  uVar8 = *(undefined4 *)(param_6 + 4);
  uVar17 = *(undefined4 *)((int)param_6 + 0x24);
  uVar22 = *(undefined4 *)(param_6 + 5);
  uVar28 = *(undefined4 *)((int)param_6 + 0x2c);
  uVar9 = *(undefined4 *)(param_6 + 6);
  uVar18 = *(undefined4 *)((int)param_6 + 0x34);
  uVar23 = *(undefined4 *)(param_6 + 7);
  uVar29 = *(undefined4 *)((int)param_6 + 0x3c);
  uVar34 = param_7[1];
  uVar30 = *param_7;
  uVar31 = param_7[4];
  uVar24 = param_7[3];
  uVar19 = param_7[2];
  uVar32 = param_7[8];
  uVar10 = param_7[5];
  uVar20 = param_7[6];
  uVar25 = param_7[7];
  param_7[3] = 0;
  param_7[4] = 0;
  param_7[5] = 0;
  param_7[6] = 0;
  param_7[7] = 0;
  param_7[8] = 0;
  local_78 = param_8[1];
  local_70 = (void *)param_8[3];
  param_8[3] = 0;
  local_6c = (int *)param_8[4];
  param_8[4] = 0;
  local_68 = param_8[5];
  param_8[5] = 0;
  local_64 = (void *)param_8[6];
  local_7c = *param_8;
  local_74 = param_8[2];
  local_60 = param_8[7];
  local_5c = param_8[8];
  param_8[6] = 0;
  param_8[7] = 0;
  param_8[8] = 0;
  local_58 = param_1;
  local_3c[0] = param_2;
  puVar11 = operator_new(0xb0);
  uVar12 = local_5c;
  pvVar5 = local_70;
  puVar11[1] = 1;
  puVar11[2] = 1;
  *puVar11 = &PTR_LAB_00026934_1_0045f488;
  puVar11[4] = param_4;
  puVar11[5] = param_5;
  puVar11[8] = uVar6;
  puVar11[9] = uVar15;
  puVar11[10] = uVar21;
  puVar11[0xb] = uVar27;
  local_44 = puVar11 + 0x18;
  puVar11[0xc] = uVar7;
  puVar11[0xd] = uVar16;
  *(undefined8 *)(puVar11 + 8) = uVar2;
  *(undefined8 *)(puVar11 + 10) = uVar3;
  *(undefined8 *)(puVar11 + 0xc) = uVar4;
  puVar11[0x10] = uVar8;
  puVar11[0x11] = uVar17;
  puVar11[0x12] = uVar22;
  puVar11[0x13] = uVar28;
  puVar11[0x14] = uVar9;
  puVar11[0x15] = uVar18;
  puVar11[0x16] = uVar23;
  puVar11[0x17] = uVar29;
  *local_44 = uVar30;
  puVar11[0x19] = uVar34;
  puVar11[0x1a] = uVar19;
  puVar11[0x18] = uVar30;
  puVar11[0x19] = uVar34;
  puVar11[0x1a] = uVar19;
  puVar11[0x1b] = uVar24;
  puVar11[0x1c] = uVar31;
  puVar11[0x1e] = uVar20;
  puVar11[0x1f] = uVar25;
  puVar11[0x1d] = uVar10;
  uVar6 = *local_40;
  uVar7 = local_40[1];
  uVar8 = local_40[2];
  local_40 = local_6c;
  puVar11[0x20] = uVar32;
  puVar11[0x21] = uVar6;
  puVar11[0x22] = uVar7;
  puVar11[0x23] = uVar8;
  puVar11[0x23] = local_74;
  local_70 = (void *)0x0;
  puVar11[0x21] = local_7c;
  puVar11[0x22] = local_78;
  puVar11[0x24] = pvVar5;
  puVar11[0x27] = local_64;
  puVar11[0x28] = local_60;
  puVar11[0x25] = local_6c;
  puVar11[0x26] = local_68;
  local_6c = (int *)0x0;
  local_68 = 0;
  local_64 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  puVar11[0x29] = uVar12;
  puVar11[0x2a] = local_58;
  local_48 = uVar24;
  uVar12 = FUN_00026c38(puVar11,&DAT_00463afc);
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  local_2c = 0;
  local_34 = &DAT_0048eac8;
  local_30 = (pthread_mutex_t *)&DAT_0048eaf8;
  iVar13 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048eaf8);
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar13);
  }
  local_2c = '\x01';
  puVar14 = (undefined4 *)FUN_000367b0(&DAT_0048eaac,local_3c);
  piVar33 = (int *)puVar14[1];
  *puVar14 = uVar12;
  puVar14[1] = puVar11;
  if (piVar33 != (int *)0x0) {
    piVar26 = piVar33 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar26);
      iVar13 = *piVar26;
      bVar1 = (bool)hasExclusiveAccess(piVar26);
    } while (!bVar1);
    *piVar26 = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      local_40 = piVar33;
      (**(code **)(*piVar33 + 8))(piVar33);
      DataMemoryBarrier(0x1b);
      piVar33 = local_40 + 2;
      do {
        ExclusiveAccess(piVar33);
        iVar13 = *piVar33;
        bVar1 = (bool)hasExclusiveAccess(piVar33);
      } while (!bVar1);
      *piVar33 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 == 1) {
        (**(code **)(*local_40 + 0xc))(local_40);
      }
    }
  }
  std::condition_variable::notify_all();
  if (local_2c == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_30 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_30);
  }
  return;
}

