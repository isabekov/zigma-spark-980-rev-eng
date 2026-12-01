// rea decompile_all
// name: FUN_00255e9c
// address: 0x255e9c
// body: available
// range: 0x255e9c-0x255f11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00255e9c(void)

{
  int iVar1;
  int iVar2;
  timeval local_30;
  
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  iVar1 = local_30.tv_sec >> 0x1f;
  iVar2 = ((((iVar1 << 5 | (uint)local_30.tv_sec >> 0x1b) - iVar1) -
           (uint)((uint)(local_30.tv_sec * 0x20) < (uint)local_30.tv_sec)) * 0x200 |
          (uint)(local_30.tv_sec * 0x1f) >> 0x17) +
          iVar1 + (uint)CARRY4(local_30.tv_sec * 0x3e00,local_30.tv_sec);
  return CONCAT44((local_30.tv_usec >> 0x1f) +
                  iVar1 + (((iVar2 * 0x40 | (uint)(local_30.tv_sec * 0x3e01) >> 0x1a) - iVar2) -
                          (uint)((uint)(local_30.tv_sec * 0xf8040) <
                                (uint)(local_30.tv_sec * 0x3e01))) +
                          (uint)CARRY4(local_30.tv_sec,local_30.tv_sec * 999999) +
                  (uint)CARRY4(local_30.tv_usec,local_30.tv_sec * 1000000),
                  local_30.tv_usec + local_30.tv_sec * 1000000);
}

