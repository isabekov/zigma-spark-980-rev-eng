// rea decompile_all
// name: FUN_000dffa8
// address: 0xdffa8
// body: available
// range: 0xdffa8-0xe0127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe0124 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000e011c) */
/* WARNING: Removing unreachable block (ram,0x000e007a) */
/* WARNING: Removing unreachable block (ram,0x000e011e) */

undefined4 FUN_000dffa8(void)

{
  char *__s;
  ostream *poVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char local_28 [16];
  
  local_2c = &SUB_0000000a;
  builtin_strncpy(local_28,"/dev/ttyS0",0xb);
  local_30 = local_28;
  __s = getenv("DEV_HOSLAM_380_LOG");
  if (__s != (char *)0x0) {
    strlen(__s);
    std::__cxx11::string::_M_replace((uint)&local_30,0,local_2c,(uint)__s);
  }
  FUN_0024f8a8(auStack_5c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp"
               ,0x3a7);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_5c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"DEV_HOSLAM_380_LOG=",0x13);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_30,(int)local_2c);
  FUN_0024ff84(auStack_5c);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a5798);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (DAT_004a58e8 == (void *)0x0) {
    local_44 = 0xffffffff;
    local_40 = 0x14;
    local_38 = 0x14;
    local_3c = 0;
    local_34 = 0;
    pvVar3 = operator_new(8);
    FUN_000d38bc(pvVar3,&local_30,0x1c200,local_44,local_40,local_3c,local_38,local_34,0,0,8,0,1,0);
    DAT_004a58e8 = pvVar3;
    iVar2 = FUN_000d392c(pvVar3);
    if (iVar2 == 0) {
      FUN_0024f8a8(auStack_4c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp"
                   ,0x3b4);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_4c);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"console serial port open fail",0x1d);
      FUN_0024ff84(auStack_4c);
      DAT_004a58e8 = (void *)0x0;
      uVar4 = 0xffffffff;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5798);
      goto LAB_000e0068;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5798);
  FUN_0024f8a8(&local_44,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp"
               ,0x3ba);
  poVar1 = (ostream *)FUN_0024ffcc(&local_44);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"console serial open success",0x1b);
  uVar4 = 0;
  FUN_0024ff84(&local_44);
LAB_000e0068:
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return uVar4;
}

