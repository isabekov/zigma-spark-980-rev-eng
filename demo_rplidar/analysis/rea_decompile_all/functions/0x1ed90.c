// rea decompile_all
// name: _INIT_132
// address: 0x1ed90
// body: available
// range: 0x1ed90-0x1edd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1edd0 to 0x248824 FUN_00248824 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_132(void)

{
  std::ios_base::Init::Init((Init *)&DAT_004d6b30);
  __aeabi_atexit(&DAT_004d6b30,std::ios_base::Init::~Init,&DAT_004687e8);
  FUN_00248760();
  FUN_00248760();
  FUN_00248760();
  FUN_00248760();
  DAT_004d6b2c = FUN_002487c4();
  FUN_00248824();
  FUN_00248824();
  return;
}

