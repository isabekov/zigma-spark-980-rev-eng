// rea decompile_all
// name: _INIT_72
// address: 0x1df58
// body: available
// range: 0x1df58-0x1e00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_72(void)

{
  undefined4 in_r3;
  
  std::ios_base::Init::Init((Init *)&DAT_004c7150);
  __aeabi_atexit(&DAT_004c7150,std::ios_base::Init::~Init,&DAT_004687e8);
  FUN_0017d124(&DAT_004c70bc,"E:\\liuwei");
  __aeabi_atexit(&DAT_004c70bc,std::__cxx11::string::~string,&DAT_004687e8);
  DAT_004c70e0 = 0x42ff0000;
  DAT_004c7108 = &DAT_004c70e8;
  DAT_004c710c = &DAT_004c7110;
  DAT_004c7114 = 0;
  DAT_004c7110 = 0;
  DAT_004c70ec = 0;
  DAT_004c70e8 = 0;
  DAT_004c70e4 = 0;
  DAT_004c7100 = 0;
  DAT_004c70fc = 0;
  DAT_004c70f8 = 0;
  DAT_004c70f0 = 0;
  DAT_004c70f4 = 0;
  DAT_004c7104 = 0;
  __aeabi_atexit(&DAT_004c70e0,FUN_00050150 + 1,&DAT_004687e8);
  DAT_004c7118 = 0x42ff0000;
  DAT_004c714c = 0;
  DAT_004c7148 = 0;
  DAT_004c7124 = 0;
  DAT_004c7120 = 0;
  DAT_004c711c = 0;
  DAT_004c7138 = 0;
  DAT_004c7134 = 0;
  DAT_004c7130 = 0;
  DAT_004c7128 = 0;
  DAT_004c712c = 0;
  DAT_004c713c = 0;
  DAT_004c7140 = &DAT_004c7120;
  DAT_004c7144 = &DAT_004c7148;
  __aeabi_atexit(&DAT_004c7118,FUN_00050150 + 1,&DAT_004687e8,in_r3);
  return;
}

