// rea decompile_all
// name: FUN_0025565e
// address: 0x25565e
// body: available
// range: 0x25565e-0x255781 inclusive
// range: 0x25579e-0x2557a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025565e(void)

{
  int iVar1;
  string *this;
  char *pcVar2;
  uint uVar3;
  undefined4 local_44;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string *local_24;
  char *local_20;
  string *local_1c;
  string *local_18;
  char *local_14;
  
  FUN_00253028(&DAT_004e681c);
  DAT_004e6844 = 0;
  local_14 = (char *)std::__cxx11::string::c_str();
  local_18 = (string *)0x0;
  local_1c = (string *)0x0;
  do {
    local_20 = strchr(local_14,0x3d);
    if (local_20 == (char *)0x0) break;
    uVar3 = (int)local_20 - (int)local_14;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,local_14,uVar3,aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    iVar1 = sscanf(local_20,"=%d",&local_44);
    if (iVar1 == 1) {
      this = operator_new(0x20);
      FUN_00255bfc(this);
      local_24 = this;
      std::__cxx11::string::operator=(this,asStack_40);
      *(undefined4 *)(local_24 + 0x18) = local_44;
      if (local_18 == (string *)0x0) {
        local_18 = local_24;
      }
      else {
        *(string **)(local_1c + 0x1c) = local_24;
      }
      local_1c = local_24;
    }
    pcVar2 = strchr(local_20,0x2c);
    if (pcVar2 != (char *)0x0) {
      local_14 = pcVar2 + 1;
    }
    else {
      local_14 = (char *)0x0;
    }
    std::__cxx11::string::~string(asStack_40);
  } while (pcVar2 != (char *)0x0);
  if (local_18 != (string *)0x0) {
    *(string **)(local_1c + 0x1c) = DAT_004e6840;
    DAT_004e6840 = local_18;
  }
  DAT_004e6844 = 1;
  return;
}

