// rea decompile_all
// name: _INIT_19
// address: 0x1cac0
// body: available
// range: 0x1cac0-0x1cb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_19(void)

{
  undefined4 in_r3;
  
  std::ios_base::Init::Init((Init *)&DAT_0048f750);
  __aeabi_atexit(&DAT_0048f750,std::ios_base::Init::~Init,&DAT_004687e8,0x15cc,in_r3);
  _DAT_0048f710 = 0;
  DAT_0048f714 = 0;
  DAT_0048f748 = 0;
  DAT_0048f74c = 0x3ff00000;
  _DAT_0048f718 = 0;
  DAT_0048f71c = 0;
  DAT_0048f720 = 0;
  DAT_0048f724 = 0;
  DAT_0048f730 = 0;
  DAT_0048f734 = 0;
  DAT_0048f738 = 0;
  DAT_0048f73c = 0;
  DAT_0048f740 = 0;
  DAT_0048f744 = 0;
  return;
}

