// rea decompile_all
// name: FUN_000f2a1c
// address: 0xf2a1c
// body: available
// range: 0xf2a1c-0xf2aa1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000f2a1c(void)

{
  undefined4 *puVar1;
  clock_t cVar2;
  
  puVar1 = operator_new(0xf8);
  *puVar1 = &PTR_LAB_000f25b0_1_00461be0;
  FUN_000f3874(puVar1 + 2);
  FUN_000f3814(puVar1 + 10);
  FUN_000f3814(puVar1 + 0x1e);
  puVar1[0x36] = puVar1;
  puVar1[0x32] = puVar1 + 0x32;
  puVar1[0x33] = puVar1 + 0x32;
  puVar1[0x34] = 0;
  puVar1[0x35] = 100;
  FUN_000f3764(puVar1 + 0x37);
  *(undefined1 *)(puVar1 + 0x39) = 0;
  puVar1[0x3a] = 0;
  puVar1[0x3d] = 0;
  cVar2 = clock();
  puVar1[0x3c] = 0;
  DAT_004a5d3c = puVar1;
  puVar1[0x3b] = cVar2 / 1000;
  return cVar2 * 0x10624dd3;
}

