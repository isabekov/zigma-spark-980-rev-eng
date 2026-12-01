// rea decompile_all
// name: FUN_00065b78
// address: 0x65b78
// body: available
// range: 0x65b78-0x65ef3 inclusive
// range: 0x65f68-0x65f8d inclusive
// range: 0x65fa2-0x65fa5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x65fa2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00065ecc) */
/* WARNING: Removing unreachable block (ram,0x00065f68) */

void FUN_00065b78(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_b0;
  float local_ac [2];
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
  if (iVar2 != 0) {
LAB_00065fa2:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  fVar10 = (float)param_1[0x452];
  fVar9 = (float)param_1[0x453];
  fVar6 = (float)param_1[0x454];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  sincosf(fVar6,local_ac,&local_b0);
  iVar2 = 0x14;
  fVar6 = 0.0;
  do {
    DataMemoryBarrier(0x1b);
    uVar5 = DAT_00480c40 & 1;
    fVar7 = fVar10 + fVar6 * local_b0;
    fVar8 = fVar9 + local_ac[0] * fVar6;
    if (((DAT_00480c40 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00480c40), iVar3 != 0)) {
      DAT_00480c68 = &DAT_00480c60;
      DAT_00480c6c = &DAT_00480c60;
      DAT_00480c80 = &DAT_00480c78;
      DAT_00480c84 = &DAT_00480c78;
      DAT_00480c98 = &DAT_00480c90;
      DAT_00480c9c = &DAT_00480c90;
      DAT_00480cb1 = (undefined1)uVar5;
      DAT_00480c44 = uVar5;
      DAT_00480c48 = uVar5;
      DAT_00480c4c = uVar5;
      DAT_00480c50 = uVar5;
      DAT_00480c54 = uVar5;
      DAT_00480c58 = uVar5;
      DAT_00480c60 = uVar5;
      DAT_00480c64 = uVar5;
      DAT_00480c70 = uVar5;
      DAT_00480c78 = uVar5;
      DAT_00480c7c = uVar5;
      DAT_00480c88 = uVar5;
      DAT_00480c90 = uVar5;
      DAT_00480c94 = uVar5;
      DAT_00480ca0 = uVar5;
      DAT_00480cbc = uVar5;
      DAT_00480ccc = uVar5;
      DAT_00480cd4 = uVar5;
      DAT_00480cd8 = uVar5;
      DAT_00480cdc = uVar5;
      DAT_00480ce0 = uVar5;
      DAT_00480ce4 = uVar5;
      DAT_00480ce8 = uVar5;
      DAT_00480cfc = DAT_00480cb1;
      DAT_00480d00 = uVar5;
      DAT_00480d04 = uVar5;
      DAT_00480d08 = uVar5;
      __cxa_guard_release(&DAT_00480c40);
      __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
    }
    iVar3 = FUN_000a7638(fVar7,&DAT_00480c44,4);
    if (iVar3 != 0) {
      FUN_0024f8a8(&local_98,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x360a
                  );
      poVar4 = (ostream *)FUN_0024ffcc(&local_98);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"cross vw:(",10);
      poVar4 = std::ostream::_M_insert<double>((double)fVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
      poVar4 = std::ostream::_M_insert<double>((double)fVar9);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,")=>(",4);
      poVar4 = std::ostream::_M_insert<double>((double)fVar7);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
      poVar4 = std::ostream::_M_insert<double>((double)fVar8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
LAB_00065dae:
      FUN_0024ff84(&local_98);
      local_a4 = 0x3f800000;
      goto LAB_00065db8;
    }
    if (-1 < param_2) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
         (iVar3 = __cxa_guard_acquire(&DAT_00481718), iVar3 != 0)) {
        FUN_00108914(&DAT_00481720);
        __cxa_guard_release(&DAT_00481718);
        __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
      }
      local_a0 = fVar7;
      local_9c = fVar8;
      iVar3 = FUN_00102f9c(&DAT_00481720,param_2,&local_a0);
      if (iVar3 == 0) {
        FUN_0024f8a8(&local_98,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x360f);
        poVar4 = (ostream *)FUN_0024ffcc(&local_98);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,"cross room[",0xb);
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,"]:(",3);
        poVar4 = std::ostream::_M_insert<double>((double)fVar10);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
        poVar4 = std::ostream::_M_insert<double>((double)fVar9);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,")=>(",4);
        poVar4 = std::ostream::_M_insert<double>((double)fVar7);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
        poVar4 = std::ostream::_M_insert<double>((double)fVar8);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
        goto LAB_00065dae;
      }
    }
    iVar2 = iVar2 + -1;
    fVar6 = fVar6 + 0.05;
  } while (iVar2 != 0);
  local_a4 = 0;
LAB_00065db8:
  if (*(code **)(*param_1 + 0xb8) != FUN_0005f510 + 1) {
    (**(code **)(*param_1 + 0xb8))(param_1,0x17,0,&local_a4,1);
    return;
  }
  FUN_001ea608(0x17,0,&local_a4);
  local_98 = 0x4059;
  local_84 = local_a4;
  local_94 = 0x48;
  local_90 = 0x17;
  local_8c = 0;
  local_88 = 1;
  iVar2 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (iVar2 != 0) {
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar2 != 0) goto LAB_00065fa2;
    FUN_000e0214(0,0,0x4059,&local_98,0x50,uVar1);
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

