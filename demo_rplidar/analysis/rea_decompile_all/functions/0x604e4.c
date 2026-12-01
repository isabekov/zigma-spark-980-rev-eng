// rea decompile_all
// name: FUN_000604e4
// address: 0x604e4
// body: available
// range: 0x604e4-0x60725 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000604e4(int *param_1)

{
  ostream *poVar1;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  undefined1 auStack_18 [8];
  
  FUN_0024f8a8(auStack_18,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.h",
               0x226);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"map extra info:version=",0x17);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",size=",6);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",map identify=",0xe);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",magic=",7);
  local_1c = (char)param_1[0x25];
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,&local_1c,1);
  local_1b = *(char *)((int)param_1 + 0x95);
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,&local_1b,1);
  local_1a = *(char *)((int)param_1 + 0x96);
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,&local_1a,1);
  local_19 = *(char *)((int)param_1 + 0x97);
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,&local_19,1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",w=",3);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x29]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",height=",8);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x2a]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",ox=",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x2b]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",oy=",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x2c]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",show size=",0xb);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x2d]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",vwv=",5);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x32]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",l=",3);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x34]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",line size=",0xb);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x33]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",q=",3);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x37]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",qs=",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x36]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",c=",3);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x3a]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",cs=",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x39]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",p=",3);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x3d]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",cp=",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x3c]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",rv=",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x3f]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",rooms=",7);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x41]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",rs=",4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[0x40]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",mapname=",9);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,(char *)param_1[0x56],param_1[0x57]);
  FUN_0024ff84(auStack_18);
  return;
}

