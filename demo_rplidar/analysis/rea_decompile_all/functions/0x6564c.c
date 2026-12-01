// rea decompile_all
// name: FUN_0006564c
// address: 0x6564c
// body: available
// range: 0x6564c-0x6590d inclusive
// range: 0x65918-0x6591b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x65918 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000658be) */
/* WARNING: Removing unreachable block (ram,0x000658e6) */

void FUN_0006564c(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ostream *poVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_a8;
  float local_a4 [2];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
  if (iVar3 != 0) {
LAB_00065918:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  fVar10 = (float)param_1[0x452];
  fVar9 = (float)param_1[0x453];
  fVar7 = (float)param_1[0x454];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  sincosf(fVar7,local_a4,&local_a8);
  iVar3 = 0x14;
  fVar7 = 0.0;
  do {
    DataMemoryBarrier(0x1b);
    uVar6 = DAT_00480c40 & 1;
    fVar8 = fVar10 + fVar7 * local_a8;
    fVar1 = local_a4[0] * fVar7;
    if (((DAT_00480c40 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00480c40), iVar4 != 0)) {
      DAT_00480c98 = &DAT_00480c90;
      DAT_00480c9c = &DAT_00480c90;
      DAT_00480c80 = &DAT_00480c78;
      DAT_00480c84 = &DAT_00480c78;
      DAT_00480c68 = &DAT_00480c60;
      DAT_00480c6c = &DAT_00480c60;
      DAT_00480cb1 = (undefined1)uVar6;
      DAT_00480c44 = uVar6;
      DAT_00480c48 = uVar6;
      DAT_00480c4c = uVar6;
      DAT_00480c50 = uVar6;
      DAT_00480c54 = uVar6;
      DAT_00480c58 = uVar6;
      DAT_00480c60 = uVar6;
      DAT_00480c64 = uVar6;
      DAT_00480c70 = uVar6;
      DAT_00480c78 = uVar6;
      DAT_00480c7c = uVar6;
      DAT_00480c88 = uVar6;
      DAT_00480c90 = uVar6;
      DAT_00480c94 = uVar6;
      DAT_00480ca0 = uVar6;
      DAT_00480cbc = uVar6;
      DAT_00480ccc = uVar6;
      DAT_00480cd4 = uVar6;
      DAT_00480cd8 = uVar6;
      DAT_00480cdc = uVar6;
      DAT_00480ce0 = uVar6;
      DAT_00480ce4 = uVar6;
      DAT_00480ce8 = uVar6;
      DAT_00480cfc = DAT_00480cb1;
      DAT_00480d00 = uVar6;
      DAT_00480d04 = uVar6;
      DAT_00480d08 = uVar6;
      __cxa_guard_release(&DAT_00480c40);
      __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
    }
    iVar4 = FUN_000a7638(fVar8,&DAT_00480c44,4);
    fVar7 = fVar7 + 0.05;
    if (iVar4 != 0) {
      FUN_0024f8a8(&local_98,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x35f3
                  );
      poVar5 = (ostream *)FUN_0024ffcc(&local_98);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"cross vw:(",10);
      poVar5 = std::ostream::_M_insert<double>((double)fVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<double>((double)fVar9);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,")=>(",4);
      poVar5 = std::ostream::_M_insert<double>((double)fVar8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<double>((double)(fVar9 + fVar1));
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
      FUN_0024ff84(&local_98);
      local_9c = 0x3f800000;
      goto LAB_00065836;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_9c = 0;
LAB_00065836:
  if (*(code **)(*param_1 + 0xb8) != FUN_0005f510 + 1) {
    (**(code **)(*param_1 + 0xb8))(param_1,0x17,0,&local_9c,1);
    return;
  }
  FUN_001ea608(0x17,0,&local_9c);
  local_98 = 0x4059;
  local_84 = local_9c;
  local_94 = 0x48;
  local_90 = 0x17;
  local_8c = 0;
  local_88 = 1;
  iVar3 = FUN_000e0208();
  uVar2 = DAT_0048f50c;
  if (iVar3 != 0) {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar3 != 0) goto LAB_00065918;
    FUN_000e0214(0,0,0x4059,&local_98,0x50,uVar2);
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

