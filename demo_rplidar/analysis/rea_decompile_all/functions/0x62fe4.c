// rea decompile_all
// name: FUN_00062fe4
// address: 0x62fe4
// body: available
// range: 0x62fe4-0x630b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00062fe4(int param_1,int param_2,int param_3,undefined1 param_4)

{
  ostream *poVar1;
  undefined4 *puVar2;
  int *local_30 [3];
  
  if (*(char *)(param_3 + 0x1094) != '\0') {
    if (*(int *)(param_3 + 0x1e40) == 0) {
      puVar2 = operator_new(4);
      *puVar2 = 0;
      local_30[0] = operator_new(0x14);
      *(undefined1 *)(local_30[0] + 1) = param_4;
      local_30[0][2] = param_2;
      local_30[0][3] = param_1;
      *local_30[0] = (int)&DAT_00463f94;
      local_30[0][4] = (int)(FUN_000d2e88 + 1);
      std::thread::_M_start_thread(puVar2,local_30,pthread_create);
      if (local_30[0] != (int *)0x0) {
        (**(code **)(*local_30[0] + 4))();
      }
      *(int *)(param_3 + 0x1e40) = (int)puVar2;
      *(undefined1 *)(param_3 + 0x1e44) = 0;
      FUN_0024f8a8(local_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0xcc0)
      ;
      poVar1 = (ostream *)FUN_0024ffcc(local_30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"\n\t\tDWA Thread Starts\n",0x15);
    }
    else {
      FUN_0024f8a8(local_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0xcc4)
      ;
      poVar1 = (ostream *)FUN_0024ffcc(local_30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"\n\t\tDWA Thread Existed\n",0x16);
    }
    FUN_0024ff84(local_30);
  }
  return;
}

