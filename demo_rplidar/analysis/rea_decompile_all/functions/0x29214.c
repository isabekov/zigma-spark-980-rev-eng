// rea decompile_all
// name: FUN_00029214
// address: 0x29214
// body: available
// range: 0x29214-0x293a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029214(void *param_1,size_t param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  char *local_38;
  int local_34;
  char acStack_30 [20];
  
  fwrite("FailureWriter\n",1,0xe,stderr);
  fwrite(param_1,1,param_2,stderr);
  local_38 = acStack_30;
  FUN_000274ec(&local_38,param_1,(int)param_1 + param_2);
  FUN_0024f8a8(auStack_58,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x12b0
              );
  poVar1 = (ostream *)FUN_0024ffcc(auStack_58);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"FailureWriter",0xd);
  FUN_0024ff84(auStack_58);
  FUN_0024f8a8(auStack_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x12b1
              );
  poVar1 = (ostream *)FUN_0024ffcc(auStack_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"rss=",4);
  iVar2 = FUN_0004bc04();
  std::ostream::operator<<(poVar1,iVar2);
  FUN_0024ff84(auStack_50);
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x12b2
              );
  poVar1 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"code=",5);
  std::ostream::operator<<(poVar1,DAT_0048e5c0);
  FUN_0024ff84(auStack_48);
  FUN_0024f8f4(auStack_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x12b3
               ,1);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_38,local_34);
  FUN_0024ff84(auStack_40);
  FUN_0018ec7c(3,"FailureWriter");
  FUN_0018ec7c(3,"%s",local_38);
  FUN_0018ed9c(1,"/root/hoslam/demo_rplidar_fail_log");
  iVar2 = FUN_000ee444();
  if (iVar2 != 0) {
    FUN_000ee444();
    FUN_000ee4dc();
  }
  FUN_000f3fcc();
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_00480d1c), iVar2 != 0)) {
    FUN_00108cac(&DAT_00480d20);
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  thunk_FUN_001077a0(&DAT_00480d20);
  FUN_0004caac("hoslam",0x58,2,local_38);
  FUN_0018ca2c();
  FUN_0018bf00();
  if (local_38 != acStack_30) {
    operator_delete(local_38);
  }
  return;
}

