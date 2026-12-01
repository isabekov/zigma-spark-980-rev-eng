// rea decompile_all
// name: FUN_0025064c
// address: 0x25064c
// body: available
// range: 0x25064c-0x2506cb inclusive
// range: 0x2506e6-0x2506eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025064c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  string asStack_34 [24];
  allocator aaStack_1c [4];
  uint local_18;
  char *local_14;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x24) == 0) {
    FUN_002501f4(param_1);
  }
  else {
    local_14 = (char *)(*(int *)(*(int *)(param_1 + 4) + 0x58) + *(int *)(*(int *)(param_1 + 4) + 8)
                       );
    uVar1 = (*(int *)(*(int *)(param_1 + 4) + 0x5c) - *(int *)(*(int *)(param_1 + 4) + 0x58)) - 1;
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x24);
    local_18 = uVar1;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,local_14,uVar1,aaStack_1c);
    FUN_0025437a(uVar2,asStack_34);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  return;
}

