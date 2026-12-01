// rea decompile_all
// name: FUN_000b4964
// address: 0xb4964
// body: available
// range: 0xb4964-0xb4a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b4964(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined **local_d0 [41];
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_0024f8a8(&local_2c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x2155);
  poVar1 = (ostream *)FUN_0024ffcc(&local_2c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"srmi=",5);
  poVar1 = std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  FUN_0024ff84(&local_2c);
  if ((param_2 != 0) || (*(char *)(param_1 + 0x4754) != '\0')) {
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
    if ((*(char *)(param_1 + 0x56d) != '\0') && (iVar2 = FUN_00205c38(param_1), 0 < iVar2)) {
      FUN_00206ce8(local_d0,param_1);
      local_2c = (void *)0x0;
      local_28 = 0;
      local_24 = 0;
      FUN_00207eac(local_d0,param_1 + 0x4758,&local_2c,param_1 + 0x4764,param_1 + 0x476c);
      *(undefined1 *)(param_1 + 0x4756) = 1;
      *(char *)(param_1 + 0x4755) = (char)param_2;
      if (local_2c != (void *)0x0) {
        operator_delete(local_2c);
      }
      local_d0[0] = &PTR_LAB_00206afc_1_004649e4;
      FUN_0006e3b0(local_d0);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
  }
  *(undefined1 *)(param_1 + 0x4754) = 0;
  return;
}

