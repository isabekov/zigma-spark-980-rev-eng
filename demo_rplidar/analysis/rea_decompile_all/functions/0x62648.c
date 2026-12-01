// rea decompile_all
// name: FUN_00062648
// address: 0x62648
// body: available
// range: 0x62648-0x626c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00062648(undefined4 param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined1 auStack_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (((DAT_00468b50 == -1) && (puts("4 send_current_map_id_info_to_wifi_app"), DAT_00468b50 == -1))
     && (iVar2 = FUN_0005e694(), iVar2 < 0)) {
    return -1;
  }
  local_24 = 0x15;
  local_20 = 4;
  local_1c = param_1;
  FUN_0024f8a8(auStack_2c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x4c5);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_2c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"hoslam send current map id, id=\n",0x20);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_2c);
  iVar2 = msgsnd(DAT_00468b50,&local_24,0xc,0x800);
  return iVar2;
}

