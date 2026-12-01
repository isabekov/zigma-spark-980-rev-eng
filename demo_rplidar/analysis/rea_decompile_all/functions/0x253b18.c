// rea decompile_all
// name: FUN_00253b18
// address: 0x253b18
// body: available
// range: 0x253b18-0x253ca1 inclusive
// range: 0x253cf8-0x253cff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00253b18(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  string *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  
  if ((DAT_00471184 <= param_1) || (DAT_004d6bc8 <= param_1)) {
    std::__cxx11::string::string(asStack_74,(string *)&DAT_004d6b94);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        std::__cxx11::string::operator+=(asStack_74,",");
      }
      std::__cxx11::string::operator+=(asStack_74,(string *)&DAT_004d6c68);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"[LOG] ",aaStack_14);
    FUN_00254190(asStack_44,asStack_2c,(&PTR_DAT_004627f8)[param_1]);
    FUN_00254190(asStack_5c,asStack_44,&DAT_003ebfa4);
    uVar2 = FUN_00255e08();
    FUN_00254190(asStack_8c,asStack_5c,uVar2);
    std::__cxx11::string::~string(asStack_5c);
    std::__cxx11::string::~string(asStack_44);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    psVar3 = (string *)FUN_0024e526();
    std::__cxx11::string::string(asStack_a4,psVar3);
    std::__cxx11::string::operator+=(asStack_a4,"\n\n");
    std::__cxx11::string::append((char *)asStack_a4,param_2);
    uVar2 = std::__cxx11::string::c_str();
    uVar4 = std::__cxx11::string::c_str();
    uVar5 = std::__cxx11::string::c_str();
    FUN_00250f1c(uVar2,uVar4,uVar5,0);
    std::__cxx11::string::~string(asStack_a4);
    std::__cxx11::string::~string(asStack_8c);
    std::__cxx11::string::~string(asStack_74);
  }
  return;
}

