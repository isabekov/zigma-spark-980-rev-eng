// rea decompile_all
// name: FUN_0007db20
// address: 0x7db20
// body: available
// range: 0x7db20-0x7e109 inclusive
// range: 0x7e114-0x7e117 inclusive
// range: 0x7e14c-0x7e163 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7e106 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7e114 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7e14c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7e150 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7e160 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0007dd7e) */
/* WARNING: Removing unreachable block (ram,0x0007dff8) */
/* WARNING: Removing unreachable block (ram,0x0007e0ea) */
/* WARNING: Removing unreachable block (ram,0x0007e0f8) */
/* WARNING: Removing unreachable block (ram,0x0007e0d4) */

void FUN_0007db20(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1;
  uint uVar8;
  undefined4 ****ppppuVar9;
  undefined4 uVar10;
  void *pvVar11;
  pthread_mutex_t *__mutex;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined1 uStack_1195;
  undefined4 uStack_1194;
  undefined1 auStack_1190 [8];
  undefined1 auStack_1188 [8];
  undefined1 auStack_1180 [8];
  float local_1178;
  float local_1174;
  float local_1170;
  float local_116c;
  float local_1168;
  float local_1164;
  float local_1160;
  float local_115c;
  float local_1158;
  float local_1154;
  float local_1150;
  float local_114c;
  undefined4 local_1148;
  undefined4 local_1144;
  undefined4 local_1140;
  undefined4 local_1118;
  undefined4 local_1114;
  undefined4 ****local_b78;
  undefined4 ****local_b74;
  undefined4 local_b70;
  undefined4 local_5d8;
  undefined4 local_5d4;
  undefined4 local_5d0;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x118c));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  uStack_1195 = 0;
  uStack_1194 = 0x40c90fdb;
  uVar10 = 0;
  if (*(char *)(param_1 + 0x117c) != '\0') {
    uStack_1195 = 0;
    uStack_1194 = 0x40c90fdb;
    lVar15 = FUN_0004be44();
    __mutex = (pthread_mutex_t *)(param_1 + 0x1154);
    FUN_000294b0(__mutex);
    uVar10 = *(undefined4 *)(param_1 + 0x1150);
    uVar17 = *(undefined8 *)(param_1 + 0x1148);
    pthread_mutex_unlock(__mutex);
    uVar13 = (undefined4)uVar17;
    uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
    local_1148 = uVar13;
    local_1144 = uVar14;
    local_1140 = uVar10;
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x11b8));
    local_1118 = *(undefined4 *)(param_1 + 0x11a4);
    local_1114 = *(undefined4 *)(param_1 + 0x11a8);
    uVar8 = *(uint *)(param_1 + 0x11b0);
    iVar3 = *(int *)(param_1 + 0x11b4);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x11b8));
    if (*(char *)(param_1 + 0x11d0) != '\0') {
      uVar10 = FUN_0004bb00(0,"HOSLAM_VFH_THRESHOLD1");
      FUN_0004bb00(0,"HOSLAM_VFH_THRESHOLD2");
      FUN_0009c92c(uVar10,param_1 + 0x11d4,&local_1148);
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c84));
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar6);
      }
      puVar7 = *(undefined4 **)(param_1 + 0x1c9c);
      if (puVar7 == (void *)(param_1 + 0x1c9c)) {
        *(undefined4 **)((int)puVar7 + 4) = puVar7;
        *(undefined4 *)(param_1 + 0x1ca4) = 0;
      }
      else {
        do {
          pvVar11 = (void *)*puVar7;
          operator_delete(puVar7);
          puVar7 = pvVar11;
        } while (pvVar11 != (void *)(param_1 + 0x1c9c));
        *(void **)(param_1 + 0x1c9c) = pvVar11;
        *(void **)((int)pvVar11 + 4) = pvVar11;
        *(undefined4 *)(param_1 + 0x1ca4) = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c84));
      *(undefined1 *)(param_1 + 0x11d0) = 0;
    }
    local_b70 = 0;
    local_b78 = &local_b78;
    local_b74 = &local_b78;
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x1c84));
    if ((undefined4 *****)(param_1 + 0x1c9c) != &local_b78) {
      FUN_00071d4c(&local_b78,*(undefined4 *)(param_1 + 0x1c9c),(undefined4 ****)(param_1 + 0x1c9c),
                   0);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c84));
    if (*(char *)(param_1 + 0x117d) == '\0') {
      uVar17 = FUN_0004be44();
      uVar1 = (int)((ulonglong)uVar17 >> 0x20) - iVar3;
      uVar2 = (uint)((uint)uVar17 < uVar8);
      bVar12 = uVar1 == uVar2;
      if (uVar1 == uVar2) {
        bVar12 = (uint)uVar17 - uVar8 < 500000;
      }
      if (bVar12) {
        FUN_0009ca78(param_1 + 0x11d4,&local_1118,&local_1148,0);
      }
    }
    else {
      local_5d8 = *(undefined4 *)(param_1 + 0x1180);
      local_5d4 = *(undefined4 *)(param_1 + 0x1184);
      FUN_0009ca78(param_1 + 0x11d4,&local_5d8,&local_1148,1);
    }
    FUN_0009d858(param_1 + 0x11d4,&local_1148,param_2,&local_b78,param_1 + 0xe20,param_1 + 0xf18);
    FUN_0009d520(param_1 + 0x11d4,&uStack_1194,&uStack_1195);
    uVar10 = 0;
    if (*(char *)(param_1 + 0x1188) != '\0') {
      iVar3 = pthread_mutex_lock(__mutex);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar3);
      }
      uVar10 = *(undefined4 *)(param_1 + 0x114c);
      pthread_mutex_unlock(__mutex);
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf30));
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar3);
      }
      uVar10 = FUN_000a9bb0(uVar10,param_1 + 0xe80);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
      FUN_0024f8a8(auStack_1190,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2b2f
                  );
      poVar4 = (ostream *)FUN_0024ffcc(auStack_1190);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"out_of_loop=",0xc);
      std::ostream::_M_insert<bool>(SUB41(poVar4,0));
      FUN_0024ff84(auStack_1190);
    }
    local_5d0 = uStack_1194;
    local_5d8 = uVar13;
    local_5d4 = uVar14;
    FUN_000f30d4(&DAT_004a595c,0x41,&local_5d8);
    lVar16 = FUN_0004be44();
    FUN_0024f8a8(auStack_1188,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2b36);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_1188);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"calc_evade_info, time=",0x16);
    __aeabi_uldivmod((int)(lVar16 - lVar15),(int)((ulonglong)(lVar16 - lVar15) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
    FUN_0024ff84(auStack_1188);
    if ((undefined4 *****)local_b78 != &local_b78) {
      ppppuVar5 = local_b78;
      do {
        ppppuVar9 = (undefined4 ****)*ppppuVar5;
        operator_delete(ppppuVar5);
        ppppuVar5 = ppppuVar9;
      } while ((undefined4 *****)ppppuVar9 != &local_b78);
    }
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xee8));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  memcpy(&local_5d8,(void *)(param_1 + 4),0x5a0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xee8));
  FUN_0002baa4(0x65);
  FUN_00064570(param_1,&local_5d8);
  FUN_0002baa4(0x66);
  FUN_0007d828(&local_5d8,&local_1178,&local_1148,&local_1118,&local_b78);
  FUN_0002baa4(0x67);
  FUN_0007d5e0(param_1,&local_5d8);
  FUN_0024f8a8(auStack_1180,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2b47);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_1180);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"dist=(",6);
  poVar4 = std::ostream::_M_insert<double>((double)local_1178);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_1174);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_1170);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_116c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_1168);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_1164);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_1160);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_115c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_1158);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_1154);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_1150);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_114c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
  FUN_0024ff84(auStack_1180);
  FUN_00064624(uStack_1194,param_1,&local_1178,uVar10,uStack_1195);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x118c));
  return;
}

