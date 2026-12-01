// rea decompile_all
// name: FUN_00061a44
// address: 0x61a44
// body: available
// range: 0x61a44-0x61ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00061a44(uint param_1,uint param_2)

{
  uint *__msgp;
  int iVar1;
  ostream *poVar2;
  undefined1 auStack_28 [12];
  
  __msgp = malloc(0xc);
  __msgp[1] = 4;
  __msgp[2] = param_2;
  iVar1 = DAT_00468b50;
  *__msgp = param_1;
  iVar1 = msgsnd(iVar1,__msgp,0xc,0x800);
  printf("ack_msg=0x%x,%d, ret=%d\n",param_1,param_2,iVar1);
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x374);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"ack_msg=",8);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",ret=",5);
  std::ostream::operator<<(poVar2,iVar1);
  FUN_0024ff84(auStack_28);
  free(__msgp);
  return iVar1;
}

