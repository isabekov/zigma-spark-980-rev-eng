// rea decompile_all
// name: FUN_000b7e80
// address: 0xb7e80
// body: available
// range: 0xb7e80-0xb8083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b7e80(int param_1,undefined4 *param_2,undefined4 *param_3,float *param_4,int *param_5,
                 float *param_6)

{
  ostream *poVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  undefined **local_d0 [38];
  int local_38;
  pthread_mutex_t *local_34;
  undefined1 local_30 [12];
  
  local_34 = (pthread_mutex_t *)(param_1 + 0xd34);
  FUN_000294b0();
  if ((*(char *)(param_1 + 0x56d) == '\0') || (iVar3 = FUN_00205c38(param_1), iVar3 < 1)) {
    puVar2 = (undefined1 *)*param_2;
    local_30[0] = 0x80;
    param_2[1] = puVar2;
    if (puVar2 == (undefined1 *)param_2[2]) {
      FUN_00033be4(param_2,local_30);
    }
    else {
      iVar3 = 0;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0x80;
        iVar3 = param_2[1];
      }
      param_2[1] = iVar3 + 1;
    }
    puVar2 = (undefined1 *)*param_3;
    local_30[0] = 0;
    param_3[1] = puVar2;
    if (puVar2 == (undefined1 *)param_3[2]) {
      FUN_00033be4(param_3,local_30);
    }
    else {
      iVar3 = 0;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        iVar3 = param_3[1];
      }
      param_3[1] = iVar3 + 1;
    }
    *param_4 = 0.0;
    param_4[1] = 0.0;
    *param_5 = 1;
    param_5[1] = 1;
    *param_6 = -1.0;
    param_6[1] = -1.0;
  }
  else {
    FUN_00206ce8(local_d0,param_1);
    FUN_00207eac(local_d0,param_2,param_3,param_4,param_5);
    if (*(int *)(param_1 + 0xcb0) == 0) {
      fVar4 = -1.0;
      *param_6 = -1.0;
    }
    else {
      local_38 = param_5[1];
      fVar4 = (float)VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
      *param_6 = *(float *)(param_1 + 0xca4) / 0.05 + *param_4;
      fVar4 = (fVar4 - *(float *)(param_1 + 0xca8) / 0.05) - param_4[1];
    }
    param_6[1] = fVar4;
    local_d0[0] = &PTR_LAB_00206afc_1_004649e4;
    FUN_0006e3b0(local_d0);
  }
  FUN_0024f8a8(local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x19b8);
  poVar1 = (ostream *)FUN_0024ffcc(local_30);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"GetMapFromBackups:  m_valid_info=",0x21);
  poVar1 = std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", gridmap size=",0xf);
  iVar3 = FUN_00205c38(param_1);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",w=",3);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*param_5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",h=",3);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_5[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",charger=",9);
  poVar1 = std::ostream::_M_insert<double>((double)*param_6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  std::ostream::_M_insert<double>((double)param_6[1]);
  FUN_0024ff84(local_30);
  pthread_mutex_unlock(local_34);
  return;
}

