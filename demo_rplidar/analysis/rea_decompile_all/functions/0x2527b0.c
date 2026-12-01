// rea decompile_all
// name: FUN_002527b0
// address: 0x2527b0
// body: available
// range: 0x2527b0-0x252e2d inclusive
// range: 0x252e74-0x252e79 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002527b0(int param_1,int param_2)

{
  char *pcVar1;
  byte *pbVar2;
  void *pvVar3;
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  
  if (param_1 != 1) {
    return;
  }
  if (param_2 != 0xffff) {
    return;
  }
  std::ios_base::Init::Init((Init *)&DAT_004d6cd4);
  __aeabi_atexit(&DAT_004d6cd4,std::ios_base::Init::~Init,&DAT_004687e8);
  pcVar1 = getenv("GLOG_logtostderr");
  if (pcVar1 == (char *)0x0) {
    DAT_004d6b88 = FUN_0024e1f8("GOOGLE_LOGTOSTDERR",0);
  }
  else {
    pbVar2 = (byte *)getenv("GLOG_logtostderr");
    pvVar3 = memchr("tTyY1",(uint)*pbVar2,6);
    DAT_004d6b88 = pvVar3 != (void *)0x0;
  }
  pcVar1 = getenv("GLOG_alsologtostderr");
  if (pcVar1 == (char *)0x0) {
    DAT_004d6b8a = FUN_0024e1f8("GOOGLE_ALSOLOGTOSTDERR",0);
  }
  else {
    pbVar2 = (byte *)getenv("GLOG_alsologtostderr");
    pvVar3 = memchr("tTyY1",(uint)*pbVar2,6);
    DAT_004d6b8a = pvVar3 != (void *)0x0;
  }
  pcVar1 = getenv("GLOG_colorlogtostderr");
  if (pcVar1 == (char *)0x0) {
LAB_002528ec:
    DAT_004d6b8c = 0;
  }
  else {
    pbVar2 = (byte *)getenv("GLOG_colorlogtostderr");
    pvVar3 = memchr("tTyY1",(uint)*pbVar2,6);
    if (pvVar3 == (void *)0x0) goto LAB_002528ec;
    DAT_004d6b8c = 1;
  }
  pcVar1 = getenv("GLOG_drop_log_memory");
  if (pcVar1 == (char *)0x0) {
LAB_0025292e:
    DAT_004d6b8e = 1;
  }
  else {
    pbVar2 = (byte *)getenv("GLOG_drop_log_memory");
    pvVar3 = memchr("tTyY1",(uint)*pbVar2,6);
    if (pvVar3 != (void *)0x0) goto LAB_0025292e;
    DAT_004d6b8e = 0;
  }
  DAT_004d6cd8 = getpagesize();
  DAT_004d6cdc = DAT_004d6cd8 >> 0x1f;
  pcVar1 = getenv("GLOG_alsologtoemail");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  else {
    pcVar1 = getenv("GLOG_alsologtoemail");
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)&DAT_004d6b94,pcVar1,aaStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  __aeabi_atexit(&DAT_004d6b94,std::__cxx11::string::~string,&DAT_004687e8);
  pcVar1 = getenv("GLOG_log_prefix");
  if (pcVar1 == (char *)0x0) {
LAB_002529f8:
    DAT_004d6bad = 1;
  }
  else {
    pbVar2 = (byte *)getenv("GLOG_log_prefix");
    pvVar3 = memchr("tTyY1",(uint)*pbVar2,6);
    if (pvVar3 != (void *)0x0) goto LAB_002529f8;
    DAT_004d6bad = 0;
  }
  pcVar1 = getenv("GLOG_minloglevel");
  if (pcVar1 == (char *)0x0) {
    DAT_004d6bb0 = 0;
  }
  else {
    pcVar1 = getenv("GLOG_minloglevel");
    DAT_004d6bb0 = strtol(pcVar1,(char **)0x0,10);
  }
  pcVar1 = getenv("GLOG_logbuflevel");
  if (pcVar1 == (char *)0x0) {
    DAT_004d6bb8 = 0;
  }
  else {
    pcVar1 = getenv("GLOG_logbuflevel");
    DAT_004d6bb8 = strtol(pcVar1,(char **)0x0,10);
  }
  pcVar1 = getenv("GLOG_logbufsecs");
  if (pcVar1 == (char *)0x0) {
    DAT_004d6bc0 = 0x1e;
  }
  else {
    pcVar1 = getenv("GLOG_logbufsecs");
    DAT_004d6bc0 = strtol(pcVar1,(char **)0x0,10);
  }
  pcVar1 = getenv("GLOG_logemaillevel");
  if (pcVar1 == (char *)0x0) {
    DAT_004d6bc8 = 999;
  }
  else {
    pcVar1 = getenv("GLOG_logemaillevel");
    DAT_004d6bc8 = strtol(pcVar1,(char **)0x0,10);
  }
  pcVar1 = getenv("GLOG_logmailer");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "/bin/mail";
  }
  else {
    pcVar1 = getenv("GLOG_logmailer");
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)&DAT_004d6bd0,pcVar1,aaStack_20);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  __aeabi_atexit(&DAT_004d6bd0,std::__cxx11::string::~string,&DAT_004687e8);
  pcVar1 = getenv("GLOG_log_dir");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_0024e240();
  }
  else {
    pcVar1 = getenv("GLOG_log_dir");
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)&DAT_004d6bec,pcVar1,aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  __aeabi_atexit(&DAT_004d6bec,std::__cxx11::string::~string,&DAT_004687e8);
  pcVar1 = getenv("GLOG_log_link");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  else {
    pcVar1 = getenv("GLOG_log_link");
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)&DAT_004d6c08,pcVar1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  __aeabi_atexit(&DAT_004d6c08,std::__cxx11::string::~string,&DAT_004687e8);
  pcVar1 = getenv("GLOG_max_log_size");
  if (pcVar1 == (char *)0x0) {
    DAT_004d6c24 = 0x708;
  }
  else {
    pcVar1 = getenv("GLOG_max_log_size");
    DAT_004d6c24 = strtol(pcVar1,(char **)0x0,10);
  }
  pcVar1 = getenv("GLOG_stop_logging_if_full_disk");
  if (pcVar1 != (char *)0x0) {
    pbVar2 = (byte *)getenv("GLOG_stop_logging_if_full_disk");
    pvVar3 = memchr("tTyY1",(uint)*pbVar2,6);
    if (pvVar3 != (void *)0x0) {
      DAT_004d6c29 = 1;
      goto LAB_00252c7e;
    }
  }
  DAT_004d6c29 = 0;
LAB_00252c7e:
  pcVar1 = getenv("GLOG_log_backtrace_at");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  else {
    pcVar1 = getenv("GLOG_log_backtrace_at");
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)&DAT_004d6c2c,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  __aeabi_atexit(&DAT_004d6c2c,std::__cxx11::string::~string,&DAT_004687e8);
  FUN_00253058(&DAT_004d6ce0);
  __aeabi_atexit(&DAT_004d6ce0,FUN_0025309a + 1,&DAT_004687e8);
  std::__cxx11::string::string((string *)&DAT_004d6c68);
  __aeabi_atexit(&DAT_004d6c68,std::__cxx11::string::~string,&DAT_004687e8);
  std::__cxx11::string::string((string *)&DAT_004d6c80);
  __aeabi_atexit(&DAT_004d6c80,std::__cxx11::string::~string,&DAT_004687e8);
  FUN_00253058(&DAT_004d6c9c);
  __aeabi_atexit(&DAT_004d6c9c,FUN_0025309a + 1,&DAT_004687e8);
  DAT_004d6cc0 = FUN_0024e2e6();
  FUN_00253058(&DAT_004d6d08);
  __aeabi_atexit(&DAT_004d6d08,FUN_0025309a + 1,&DAT_004687e8);
  FUN_00253578(&DAT_004d6d2c);
  FUN_00253390(&DAT_004e5824,&DAT_004d6dbc,30000,0);
  __aeabi_atexit(&DAT_004e5824,FUN_002534d8 + 1,&DAT_004687e8);
  FUN_00253390(&DAT_004e58d8,&DAT_004de2f0,30000,0);
  __aeabi_atexit(&DAT_004e58d8,FUN_002534d8 + 1,&DAT_004687e8);
  FUN_002535be(&DAT_004e598c);
  __aeabi_atexit(&DAT_004e598c,FUN_0024f79c + 1,&DAT_004687e8);
  FUN_002535be(&DAT_004e59fc);
  __aeabi_atexit(&DAT_004e59fc,FUN_0024f79c + 1,&DAT_004687e8);
  return;
}

