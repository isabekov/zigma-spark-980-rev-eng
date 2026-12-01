// rea decompile_all
// name: FUN_000663b4
// address: 0x663b4
// body: available
// range: 0x663b4-0x6667b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x66678 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000664d0) */

void FUN_000663b4(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ostream *poVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float fVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int local_31c;
  int local_318;
  undefined1 auStack_314 [8];
  int *local_30c [2];
  code *local_304;
  undefined1 *local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  
  iVar3 = FUN_00029f14();
  cVar2 = *(char *)(iVar3 + 0x14);
  cVar1 = *(char *)((int)param_1 + 0x1f19);
  *(undefined1 *)((int)param_1 + 0x1f19) = 0;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x7e1));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  iVar3 = param_1[0x7e7];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7e1));
  if ((cVar1 == '\0') || (cVar2 == '\0' && (char)iVar3 == '\0')) {
    return;
  }
  lVar7 = FUN_0004be44();
  local_2fc = 0;
  local_2f8 = 0;
  local_2f4 = 0;
  local_2f0 = 0;
  local_2ec = 0;
  local_2e8 = 0;
  local_2e4 = 0;
  local_2e0 = 0;
  local_2dc = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_2fc);
  lVar8 = FUN_0004be44();
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
  local_31c = param_1[0x452];
  local_318 = param_1[0x453];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  if ((char)iVar3 != '\0') {
    iVar3 = FUN_000661e0(local_31c,param_1,&local_2fc,&local_2b8,0);
    if (iVar3 != 0) {
      fVar6 = local_2b0 * local_2ac;
      FUN_0024f8a8(auStack_314,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3532
                  );
      poVar5 = (ostream *)FUN_0024ffcc(auStack_314);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"map_limit(",10);
      poVar5 = std::ostream::_M_insert<double>((double)local_2b8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<double>((double)local_2b4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,")[",2);
      poVar5 = std::ostream::_M_insert<double>((double)local_2b0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<double>((double)local_2ac);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"]=",2);
      poVar5 = std::ostream::_M_insert<double>((double)fVar6);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
      std::ostream::_M_insert<double>((double)(float)param_1[0x7e8]);
      FUN_0024ff84(auStack_314);
      if ((float)param_1[0x7e8] < fVar6) {
        uVar4 = FUN_0002a2a8();
        FUN_000a2e2c(uVar4,&local_2b8);
      }
    }
    *(undefined1 *)(param_1 + 0x7e7) = 0;
    if (cVar2 == '\0') goto LAB_000664be;
  }
  uVar4 = FUN_00029f14();
  local_300 = &LAB_0005f23c_1;
  local_304 = FUN_0005d5e0 + 1;
  local_30c[0] = param_1;
  iVar3 = FUN_0011dcd0(uVar4,&local_2fc,&local_31c,&local_2b8,local_30c,0);
  if (local_304 != (code *)0x0) {
    (*local_304)(local_30c,local_30c,3);
  }
  lVar9 = FUN_0004be44();
  if (iVar3 != 0) {
    FUN_0024f8a8(local_30c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3544);
    poVar5 = (ostream *)FUN_0024ffcc(local_30c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"dynamic room region.size=",0x19);
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(int)local_2b4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,",t=",3);
    __aeabi_uldivmod((int)(lVar8 - lVar7),(int)((ulonglong)(lVar8 - lVar7) >> 0x20),1000,0);
    poVar5 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar5));
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
    __aeabi_uldivmod((int)(lVar9 - lVar8),(int)((ulonglong)(lVar9 - lVar8) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar5));
    FUN_0024ff84(local_30c);
    FUN_00064f80(param_1,&local_2b8);
    FUN_000654f4(param_1,&local_2b8);
  }
LAB_000664be:
  FUN_0002aa44(&local_2fc);
  return;
}

