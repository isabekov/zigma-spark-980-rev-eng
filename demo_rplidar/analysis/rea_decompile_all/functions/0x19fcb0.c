// rea decompile_all
// name: FUN_0019fcb0
// address: 0x19fcb0
// body: available
// range: 0x19fcb0-0x19fd3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019fcb0(void)

{
  int iVar1;
  
  FUN_000f38a0(&DAT_004d1288);
  if (DAT_004d12e8 == 0) {
    iVar1 = 3;
  }
  else if (DAT_004d12ec == 0) {
    iVar1 = 4;
  }
  else if (DAT_004d12f0 == 0) {
    iVar1 = 5;
  }
  else if (DAT_004d12f4 == 0) {
    iVar1 = 6;
  }
  else if (DAT_004d12f8 == 0) {
    iVar1 = 7;
  }
  else if (DAT_004d12fc == 0) {
    iVar1 = 8;
  }
  else if (DAT_004d1300 == 0) {
    iVar1 = 9;
  }
  else if (DAT_004d1304 == 0) {
    iVar1 = 10;
  }
  else if (DAT_004d1308 == 0) {
    iVar1 = 0xb;
  }
  else if (DAT_004d130c == 0) {
    iVar1 = 0xc;
  }
  else if (DAT_004d1310 == 0) {
    iVar1 = 0xd;
  }
  else if (DAT_004d1314 == 0) {
    iVar1 = 0xe;
  }
  else {
    iVar1 = DAT_00470da4 + 1;
    if (DAT_004d1318 == 0) {
      iVar1 = 0xf;
    }
  }
  FUN_000f38d8(&DAT_004d1288);
  return iVar1;
}

