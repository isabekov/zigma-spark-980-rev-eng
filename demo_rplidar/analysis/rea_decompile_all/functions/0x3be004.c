// rea decompile_all
// name: FUN_003be004
// address: 0x3be004
// body: available
// range: 0x1968c-0x1968d inclusive
// range: 0x3bdf80-0x3be001 inclusive
// range: 0x3be004-0x3be02b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003bdfc2) */
/* WARNING: Removing unreachable block (ram,0x003bdfe2) */
/* WARNING: Removing unreachable block (ram,0x003bdff2) */
/* WARNING: Removing unreachable block (ram,0x003bdfd2) */
/* WARNING: Removing unreachable block (ram,0x0001968c) */
/* WARNING: Removing unreachable block (ram,0x00019690) */

void FUN_003be004(void)

{
  int iVar1;
  
  if (DAT_005749a8 << 0x1e < 0) {
    FUN_003bdce8(
                "Fortran runtime warning: Floating point \'denormal operand\' exception not supported.\n"
                );
  }
  iVar1 = DAT_005749a8;
  if (DAT_005749a8 << 0x1f < 0) {
    feenableexcept(1);
  }
  if (iVar1 << 0x1d < 0) {
    feenableexcept(2);
  }
  if (iVar1 << 0x1c < 0) {
    feenableexcept(4);
  }
  if (iVar1 << 0x1b < 0) {
    feenableexcept(8);
  }
  if (iVar1 << 0x1a < 0) {
    feenableexcept(0x10);
  }
  return;
}

