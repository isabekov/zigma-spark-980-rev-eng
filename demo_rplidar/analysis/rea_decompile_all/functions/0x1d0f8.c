// rea decompile_all
// name: _INIT_31
// address: 0x1d0f8
// body: available
// range: 0x1d0f8-0x1d173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_31(void)

{
  undefined4 in_r3;
  
  std::ios_base::Init::Init((Init *)&DAT_004c0bc0);
  __aeabi_atexit(&DAT_004c0bc0,std::ios_base::Init::~Init,&DAT_004687e8,0x15cc,in_r3);
  FUN_000f8ae4(&DAT_004c0bbc);
  if (-1 < DAT_00474eac << 0x1f) {
    DAT_00474eac = 1;
    DAT_00474ed0 = 0;
    DAT_00474ed4 = 0;
    DAT_00474ed8 = 0;
  }
  if (-1 < DAT_00474ea8 << 0x1f) {
    DAT_00474ea8 = 1;
    DAT_00474ec0._0_4_ = 0;
    DAT_00474ec0._4_4_ = 0;
    DAT_00474ec8._0_4_ = 0;
    DAT_00474ec8._4_4_ = 0;
  }
  if (-1 < DAT_00474ea4 << 0x1f) {
    DAT_00474ea4 = 1;
    DAT_00474eb0 = 0;
    DAT_00474eb4 = 0;
    DAT_00474eb8 = 0;
    DAT_00474ebc = 0;
  }
  return;
}

