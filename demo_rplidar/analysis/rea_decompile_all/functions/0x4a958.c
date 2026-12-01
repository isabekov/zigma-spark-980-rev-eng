// rea decompile_all
// name: FUN_0004a958
// address: 0x4a958
// body: available
// range: 0x4a958-0x4ab77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4ab74 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004a958(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 *param_13)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  bool bVar6;
  uint in_fpscr;
  undefined8 in_d0;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_48 = param_7;
  uStack_44 = param_8;
  local_58 = (undefined4)in_d0;
  local_54 = (undefined4)((ulonglong)in_d0 >> 0x20);
  local_40 = param_9;
  uStack_3c = param_10;
  local_38 = param_11;
  local_34 = param_12;
  if (param_13 != (undefined4 *)0x0) {
    local_30 = *param_13;
    local_2c = CONCAT22(local_2c._2_2_,*(undefined2 *)(param_13 + 1));
  }
  local_60 = param_5;
  uStack_5c = param_6;
  local_50 = param_1;
  local_4c = param_2;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0xcab8));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  puVar5 = *(undefined4 **)(param_3 + 0xcab0);
  if ((undefined *)((int)puVar5 - *(int *)(param_3 + 0xcaac)) < &DAT_000f4240) {
    if (puVar5 == *(undefined4 **)(param_3 + 0xcab4)) {
      FUN_0004a894(param_3 + 0xcaac,&local_60);
    }
    else {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = local_60;
        puVar5[1] = uStack_5c;
        puVar5[2] = local_58;
        puVar5[3] = local_54;
        puVar5[4] = local_50;
        puVar5[5] = local_4c;
        puVar5[6] = local_48;
        puVar5[7] = uStack_44;
        puVar5[8] = local_40;
        puVar5[9] = uStack_3c;
        puVar5[10] = local_38;
        puVar5[0xb] = local_34;
        puVar5[0xc] = local_30;
        puVar5[0xd] = local_2c;
      }
      *(undefined4 **)(param_3 + 0xcab0) = puVar5 + 0xe;
    }
  }
  else {
    DAT_0048efc4 = DAT_0048efc4 + 1;
    iVar3 = DAT_0048efc0 + 1;
    if (200 < iVar3) {
      iVar3 = DAT_0048efc0 + -199;
    }
    DAT_0048efc0 = iVar3;
    if (iVar3 == 1) {
      FUN_0024f7da(auStack_68,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/imu_adapter.h",0x76,0,
                   DAT_0048efc4,FUN_002501f4 + 1,0);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_68);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"imu write-buffer full, size=",0x1c)
      ;
      std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      FUN_0024ff84(auStack_68);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0xcab8));
  if (*(int *)(param_3 + 0x24) != 0) {
    (**(code **)(param_3 + 0x28))(param_3 + 0x1c,&local_60);
  }
  *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
  if (*(int *)(param_3 + 0x10) == 0 && *(int *)(param_3 + 0x14) == 0) {
    uVar9 = FUN_0004be44();
    *(undefined8 *)(param_3 + 0x10) = uVar9;
    return;
  }
  uVar9 = FUN_0004be44();
  uVar1 = (int)((ulonglong)uVar9 >> 0x20) - *(int *)(param_3 + 0x14);
  uVar2 = (uint)((uint)uVar9 < *(uint *)(param_3 + 0x10));
  bVar6 = uVar1 == uVar2;
  if (uVar1 == uVar2) {
    bVar6 = (undefined *)((uint)uVar9 - *(uint *)(param_3 + 0x10)) < &DAT_004c4b40;
  }
  if (bVar6) {
    return;
  }
  FUN_0024f8a8(auStack_68,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/imu_adapter.h",
               0x89);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_68);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"imu running with ",0x11);
  dVar8 = (double)VectorUnsignedToFloat
                            (*(undefined4 *)(param_3 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  lVar10 = FUN_0004be44();
  lVar10 = lVar10 - *(longlong *)(param_3 + 0x10);
  dVar7 = (double)__aeabi_ul2d((int)lVar10,(int)((ulonglong)lVar10 >> 0x20));
  poVar4 = std::ostream::_M_insert<double>((dVar8 * 1000000.0) / dVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"fps\n",4);
  FUN_0024ff84(auStack_68);
  uVar9 = FUN_0004be44();
  *(undefined8 *)(param_3 + 0x10) = uVar9;
  *(undefined4 *)(param_3 + 0x18) = 0;
  return;
}

