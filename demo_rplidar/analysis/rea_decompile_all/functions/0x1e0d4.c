// rea decompile_all
// name: _INIT_76
// address: 0x1e0d4
// body: available
// range: 0x1e0d4-0x1e115 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_76(void)

{
  std::ios_base::Init::Init((Init *)&DAT_004cf92c);
  __aeabi_atexit(&DAT_004cf92c,std::ios_base::Init::~Init,&DAT_004687e8);
  DAT_004cf900 = 0;
  DAT_004cf908 = &DAT_004cf900;
  DAT_004cf90c = &DAT_004cf900;
  DAT_004cf904 = 0;
  DAT_004cf910 = 0;
  __aeabi_atexit(&DAT_004cf8fc,FUN_0018ec4c + 1,&DAT_004687e8);
  return;
}

