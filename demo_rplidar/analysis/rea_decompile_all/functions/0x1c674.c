// rea decompile_all
// name: _INIT_9
// address: 0x1c674
// body: available
// range: 0x1c674-0x1c7cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_9(void)

{
  float fVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  std::ios_base::Init::Init((Init *)&DAT_0048f624);
  __aeabi_atexit(&DAT_0048f624,std::ios_base::Init::~Init,&DAT_004687e8);
  DAT_0048f3d8 = 0;
  DAT_0048f3dc = 0;
  DAT_0048f3e0 = 0;
  __aeabi_atexit(&DAT_0048f3d8,&LAB_0005de34_1,&DAT_004687e8);
  DAT_0048f3e4 = 0;
  DAT_0048f3e8 = 0;
  DAT_0048f3ec = 0;
  __aeabi_atexit(&DAT_0048f3e4,FUN_0005de44 + 1,&DAT_004687e8);
  FUN_0005e8c4(local_30,"rpc_thread");
  FUN_00073f9c(&DAT_0048f1e0,4,local_30,0);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  __aeabi_atexit(&DAT_0048f1e0,&LAB_00073e20_1,&DAT_004687e8);
  FUN_0005e8c4(local_30,"rpc_thread");
  FUN_00073f9c(&DAT_0048f138,1,local_30);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  __aeabi_atexit(&DAT_0048f138,&LAB_00073e20_1,&DAT_004687e8);
  FUN_0005e8c4(local_30,"bg_rpc");
  FUN_00073f9c(&DAT_0048f2a0,4,local_30,0);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  __aeabi_atexit(&DAT_0048f2a0,&LAB_00073e20_1,&DAT_004687e8);
  fVar1 = (float)FUN_000a2ae0();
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
  DAT_0048f61c = fVar1 / 1000.0;
  return;
}

