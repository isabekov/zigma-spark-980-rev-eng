// rea decompile_all
// name: FUN_000b4ab0
// address: 0xb4ab0
// body: available
// range: 0xb4ab0-0xb4bd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_000b4ab0(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  char cVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined **local_d0 [4];
  double local_c0;
  undefined1 auStack_30 [12];
  
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x19bd);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"GetMapFromBackup, m_valid_info=",0x1f);
  poVar1 = std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",size=",6);
  iVar2 = FUN_00205c38(param_1);
  std::ostream::operator<<(poVar1,iVar2);
  FUN_0024ff84(auStack_30);
  cVar3 = *(char *)(param_1 + 0x56d);
  if ((cVar3 == '\0') || (iVar2 = FUN_00205c38(param_1), iVar2 < 1)) {
    cVar3 = '\0';
  }
  else {
    FUN_00206ce8(local_d0,param_1);
    FUN_00207eac(local_d0,param_2,param_2 + 0xc,param_2 + 0x2c,param_2 + 0x34);
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x38),(byte)(in_fpscr >> 0x16) & 3)
    ;
    *(float *)(param_2 + 0x24) = *(float *)(param_1 + 0xca4) / 0.05 + *(float *)(param_2 + 0x2c);
    fVar4 = *(float *)(param_1 + 0xca8);
    *(float *)(param_2 + 0x3c) = (float)local_c0;
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(float *)(param_2 + 0x28) = (fVar5 - fVar4 / 0.05) - *(float *)(param_2 + 0x30);
    local_d0[0] = &PTR_LAB_00206afc_1_004649e4;
    FUN_0006e3b0(local_d0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
  return cVar3;
}

