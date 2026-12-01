// rea decompile_all
// name: FUN_00251316
// address: 0x251316
// body: available
// range: 0x251316-0x25144d inclusive
// range: 0x251468-0x25146d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00251316(undefined4 param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_a0 [16];
  uint local_90;
  string asStack_44 [24];
  char *local_2c [4];
  allocator aaStack_1c [4];
  char *local_18;
  uint local_14;
  
  FUN_0025439c(param_1);
  local_2c[0] = (char *)0x0;
  local_2c[1] = (char *)0x0;
  local_2c[2] = (char *)0x0;
  local_2c[3] = "/tmp";
  local_2c[0] = getenv("TEST_TMPDIR");
  local_2c[1] = getenv("TMPDIR");
  local_2c[2] = getenv("TMP");
  local_14 = 0;
  do {
    if (3 < local_14) {
      return;
    }
    local_18 = local_2c[local_14];
    if (local_18 != (char *)0x0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_44,local_18,aaStack_1c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      std::__cxx11::string::size();
      pcVar2 = (char *)std::__cxx11::string::operator[]((uint)asStack_44);
      if (*pcVar2 != '/') {
        std::__cxx11::string::operator+=(asStack_44,"/");
      }
      FUN_002543b8(param_1,asStack_44);
      iVar3 = FUN_003c8d90(local_18,auStack_a0);
      if ((iVar3 == 0) && ((local_90 & 0xf000) == 0x4000)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      std::__cxx11::string::~string(asStack_44);
      if (bVar1) {
        return;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}

