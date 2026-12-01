// rea decompile_all
// name: FUN_001f036c
// address: 0x1f036c
// body: available
// range: 0x1f036c-0x1f0413 inclusive
// range: 0x1f042e-0x1f0433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f036c(int param_1,int param_2)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_004d5528);
    __aeabi_atexit(&DAT_004d5528,std::ios_base::Init::~Init,&DAT_004687e8);
    FUN_001e95c0(&DAT_004d552c,0xffffffff,0xffffffff);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"local_rpc_thread",aaStack_14);
    FUN_00073f9c(&DAT_004d5538,1,asStack_2c,0);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    __aeabi_atexit(&DAT_004d5538,&LAB_00073e20_1,&DAT_004687e8);
  }
  return;
}

