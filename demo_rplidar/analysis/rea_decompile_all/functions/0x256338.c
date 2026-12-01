// rea decompile_all
// name: FUN_00256338
// address: 0x256338
// body: available
// range: 0x256338-0x2563dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00256338(int param_1,int param_2)

{
  char *pcVar1;
  byte *pbVar2;
  void *pvVar3;
  
  if (param_1 != 1) {
    return;
  }
  if (param_2 != 0xffff) {
    return;
  }
  pcVar1 = getenv("GLOG_symbolize_stacktrace");
  if (pcVar1 != (char *)0x0) {
    pbVar2 = (byte *)getenv("GLOG_symbolize_stacktrace");
    pvVar3 = memchr("tTyY1",(uint)*pbVar2,6);
    if (pvVar3 == (void *)0x0) {
      DAT_004e6848 = 0;
      goto LAB_0025638e;
    }
  }
  DAT_004e6848 = 1;
LAB_0025638e:
  DAT_004e6854 = getpid();
  std::__cxx11::string::string((string *)&DAT_004e685c);
  __aeabi_atexit(&DAT_004e685c,std::__cxx11::string::~string,&DAT_004687e8);
  FUN_00256424(&DAT_004e6874,"utilities",0x256089);
  return;
}

