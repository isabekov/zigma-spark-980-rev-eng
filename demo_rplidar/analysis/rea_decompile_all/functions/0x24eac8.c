// rea decompile_all
// name: FUN_0024eac8
// address: 0x24eac8
// body: available
// range: 0x24eac8-0x24ed31 inclusive
// range: 0x24ed88-0x24ed8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0024eac8(int param_1,undefined4 param_2)

{
  char cVar1;
  FILE *pFVar2;
  char *pcVar3;
  undefined4 uVar4;
  string asStack_e4 [24];
  string asStack_cc [24];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [24];
  string asStack_38 [24];
  char *local_20;
  char *local_1c;
  int local_18;
  char *local_14;
  
  FUN_002541e0(asStack_9c,param_1 + 0x2c,param_1 + 0x5c);
  FUN_00254210(asStack_b4,asStack_9c,param_2);
  std::__cxx11::string::~string(asStack_9c);
  local_14 = (char *)std::__cxx11::string::c_str();
  local_18 = open(local_14,0xc1,0x1b4);
  if (local_18 == -1) {
    uVar4 = 0;
  }
  else {
    fcntl(local_18,2,1);
    pFVar2 = fdopen(local_18,"a");
    *(FILE **)(param_1 + 0x74) = pFVar2;
    if (*(int *)(param_1 + 0x74) == 0) {
      close(local_18);
      unlink(local_14);
      uVar4 = 0;
    }
    else {
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        local_1c = strrchr(local_14,0x2f);
        FUN_0025423e(asStack_84,param_1 + 0x44,0x2e);
        FUN_00254190(asStack_cc,asStack_84,(&PTR_DAT_004627f8)[*(int *)(param_1 + 0x78)]);
        std::__cxx11::string::~string(asStack_84);
        std::__cxx11::string::string(asStack_e4);
        if (local_1c != (char *)0x0) {
          pcVar3 = local_1c + (1 - (int)local_14);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_6c,local_14,(uint)pcVar3,aaStack_54);
          std::__cxx11::string::operator=(asStack_e4,asStack_6c);
          std::__cxx11::string::~string(asStack_6c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
        }
        std::__cxx11::string::operator+=(asStack_e4,asStack_cc);
        pcVar3 = (char *)std::__cxx11::string::c_str();
        unlink(pcVar3);
        if (local_1c == (char *)0x0) {
          local_20 = local_14;
        }
        else {
          local_20 = local_1c + 1;
        }
        pcVar3 = (char *)std::__cxx11::string::c_str();
        symlink(local_20,pcVar3);
        cVar1 = std::__cxx11::string::empty();
        if (cVar1 != '\x01') {
          FUN_00069ad0(asStack_38,&DAT_004d6c08,&DAT_003ebfb0);
          FUN_00254210(asStack_50,asStack_38,asStack_cc);
          std::__cxx11::string::operator=(asStack_e4,asStack_50);
          std::__cxx11::string::~string(asStack_50);
          std::__cxx11::string::~string(asStack_38);
          pcVar3 = (char *)std::__cxx11::string::c_str();
          unlink(pcVar3);
          pcVar3 = (char *)std::__cxx11::string::c_str();
          symlink(local_14,pcVar3);
        }
        std::__cxx11::string::~string(asStack_e4);
        std::__cxx11::string::~string(asStack_cc);
      }
      uVar4 = 1;
    }
  }
  std::__cxx11::string::~string(asStack_b4);
  return uVar4;
}

