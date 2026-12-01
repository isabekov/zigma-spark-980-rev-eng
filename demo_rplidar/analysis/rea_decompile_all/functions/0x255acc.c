// rea decompile_all
// name: FUN_00255acc
// address: 0x255acc
// body: available
// range: 0x255acc-0x255b9d inclusive
// range: 0x255bac-0x255bb1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255acc(int param_1,int param_2)

{
  char *pcVar1;
  allocator aaStack_14 [4];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    pcVar1 = getenv("GLOG_v");
    if (pcVar1 == (char *)0x0) {
      DAT_004e67f8 = 0;
    }
    else {
      pcVar1 = getenv("GLOG_v");
      DAT_004e67f8 = strtol(pcVar1,(char **)0x0,10);
    }
    pcVar1 = getenv("GLOG_vmodule");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
    else {
      pcVar1 = getenv("GLOG_vmodule");
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)&DAT_004e6800,pcVar1,aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    __aeabi_atexit(&DAT_004e6800,std::__cxx11::string::~string,&DAT_004687e8);
    FUN_00253058(&DAT_004e681c);
    __aeabi_atexit(&DAT_004e681c,FUN_0025309a + 1,&DAT_004687e8);
  }
  return;
}

