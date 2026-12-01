// rea decompile_all
// name: FUN_001e820c
// address: 0x1e820c
// body: available
// range: 0x1e820c-0x1e8339 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e820c(byte param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((DAT_004d5310 == '\x01') || (iVar2 = FUN_001e81b0(), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_001f19cc(&DAT_004d50c4);
    DAT_004d5311 = 1;
    DAT_004d5312 = FUN_001d6664(&DAT_004d50d0);
    FUN_001e1c78(&DAT_004d50fc);
    DAT_004d5313 = 1;
    FUN_001ce1bc(&DAT_004d51d0);
    DAT_004d5314 = 1;
    DAT_004d5264 = FUN_001c83b8();
    DAT_004d5317 = FUN_001dfcf0(&DAT_004d5268);
    DAT_004d530c = FUN_001e8ddc();
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_20 = VectorUnsignedToFloat((uint)param_1,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = FUN_001eaba8(0,&local_20);
    DAT_004d5315 = iVar2 != 0;
    DAT_004d5310 = '\x01';
    FUN_001eb01e(0x39,1);
  }
  if (param_2 != '\0') {
    DAT_004d5316 = param_2;
  }
  return;
}

