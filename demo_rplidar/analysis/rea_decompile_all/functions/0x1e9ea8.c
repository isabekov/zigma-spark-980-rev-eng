// rea decompile_all
// name: FUN_001e9ea8
// address: 0x1e9ea8
// body: available
// range: 0x1e9ea8-0x1e9faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e9ea8(void)

{
  pthread_t pVar1;
  ostream *poVar2;
  undefined1 auStack_40 [8];
  sched_param local_38;
  int local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  prctl(0xf,"run_queue",0,0,0);
  local_34 = 0;
  local_38.__sched_priority = 0x62;
  pVar1 = pthread_self();
  pthread_setschedparam(pVar1,2,&local_38);
  local_38.__sched_priority = 0;
  pVar1 = pthread_self();
  pthread_getschedparam(pVar1,&local_34,&local_38);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/mini_eslam/hoslam/rpc_interface.cpp"
               ,0x3d);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  poVar2 = std::operator<<(poVar2,"run_queue policy=");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_34);
  poVar2 = std::operator<<(poVar2,",priority=");
  std::ostream::operator<<(poVar2,local_38.__sched_priority);
  FUN_0024ff84(auStack_30);
  local_c = 0;
  local_10 = FUN_001e9c92();
  FUN_001e78b8(1);
  DAT_004d5534 = 1;
  do {
    std::chrono::_V2::steady_clock::now();
    local_14 = FUN_001e9c92();
    if (DAT_00470f0c != '\0') {
      FUN_001d6364(local_14);
    }
    local_18 = 10;
    FUN_001e9d04(auStack_20,&local_18);
    FUN_001e9e6a(auStack_28,auStack_40,auStack_20);
    FUN_001ebf9a(auStack_28);
  } while( true );
}

