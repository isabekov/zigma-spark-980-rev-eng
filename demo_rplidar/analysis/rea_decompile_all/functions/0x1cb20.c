// rea decompile_all
// name: _INIT_20
// address: 0x1cb20
// body: available
// range: 0x1cb20-0x1cbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_20(void)

{
  undefined4 in_r3;
  
  std::ios_base::Init::Init((Init *)&DAT_0048f7fc);
  __aeabi_atexit(&DAT_0048f7fc,std::ios_base::Init::~Init,&DAT_004687e8);
  FUN_000ad0b4(&DAT_0048f754,"./debug_map_0");
  DAT_0048f76c = 0x5a;
  FUN_000ad0b4(&DAT_0048f770,"./debug_map_1");
  DAT_0048f788 = 0x5b;
  FUN_000ad0b4(&DAT_0048f78c,"./debug_map_2");
  DAT_0048f7a4 = 0x5c;
  FUN_000ad0b4(&DAT_0048f7a8,"./debug_map_3");
  DAT_0048f7c0 = 0x5d;
  FUN_000ad0b4(&DAT_0048f7c4,"./debug_map_4");
  DAT_0048f7dc = 0x5e;
  FUN_000ad0b4(&DAT_0048f7e0,"./debug_map_5");
  DAT_0048f7f8 = 0x5f;
  __aeabi_atexit(0,&UNK_000acd11,&DAT_004687e8,in_r3);
  return;
}

