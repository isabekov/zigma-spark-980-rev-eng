// rea decompile_all
// name: FUN_001d6848
// address: 0x1d6848
// body: available
// range: 0x1d6848-0x1d6a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001d6848(undefined4 param_1)

{
  FUN_000f38a0(&DAT_004d26b0);
  DAT_004d2608 = DAT_004d2674;
  DAT_004d260c = DAT_004d2678;
  DAT_004d2614 = DAT_004d2680;
  DAT_004d2618 = DAT_004d2684;
  DAT_004d261c = DAT_004d2688;
  DAT_004d261e = DAT_004d268a;
  DAT_004d2624 = DAT_004d2690;
  DAT_004d2628 = DAT_004d26a8 & 0xffffff;
  DAT_004d262c = DAT_004d26a8 >> 0x18;
  DAT_004d2634 = (uint)DAT_004d26ac;
  DAT_004d2630 = (DAT_004d26ad & 1) != 0;
  DAT_004d2638 = (DAT_004d26ad & 3) >> 1 != 0;
  DAT_004d2639 = (DAT_004d26ad & 7) >> 2 != 0;
  DAT_004d263a = (DAT_004d26ad & 0xf) >> 3 != 0;
  DAT_004d2644 = (DAT_004d26ad & 0x1f) >> 4 != 0;
  DAT_004d2645 = (DAT_004d26ad & 0x3f) >> 5 != 0;
  DAT_004d2604 = param_1;
  DAT_004d2610 = param_1;
  FUN_001f4198(&DAT_004d2654);
  FUN_001f3eb4(&DAT_004d265c);
  FUN_001f9140(&DAT_004d2648);
  FUN_001f5b38(&DAT_004d2694);
  FUN_001f4eb0(&DAT_004d2698);
  FUN_001f5718(DAT_004d26a0);
  FUN_000f38d8(&DAT_004d26b0);
  return &DAT_004d2604;
}

