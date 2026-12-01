// rea decompile_all
// name: FUN_00251484
// address: 0x251484
// body: available
// range: 0x251484-0x251561 inclusive
// range: 0x251594-0x25159b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00251484(void)

{
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  
  if (DAT_004e5b74 == (void *)0x0) {
    pvVar2 = operator_new(0xc);
    FUN_002543fa(pvVar2);
    DAT_004e5b74 = pvVar2;
    cVar1 = std::__cxx11::string::empty();
    pvVar2 = DAT_004e5b74;
    if (cVar1 == '\x01') {
      FUN_00251316(DAT_004e5b74);
      pvVar2 = DAT_004e5b74;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_2c,"./",aaStack_14);
      FUN_0025437a(pvVar2,asStack_2c);
      std::__cxx11::string::~string(asStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    }
    else {
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_48,pcVar3,aaStack_30);
      FUN_0025437a(pvVar2,asStack_48);
      std::__cxx11::string::~string(asStack_48);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    }
  }
  return DAT_004e5b74;
}

