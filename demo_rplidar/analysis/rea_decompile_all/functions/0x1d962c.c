// rea decompile_all
// name: FUN_001d962c
// address: 0x1d962c
// body: available
// range: 0x1d962c-0x1d970f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d962c(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int local_14;
  int local_c;
  
  local_c = 0x24;
  do {
    if (0xd7 < local_c) {
      return 0;
    }
    cVar2 = FUN_001d7746(*(undefined4 *)(&DAT_004d28fc + local_c * 0xc));
    if ((((&DAT_004d28f5)[(local_c + 0x144) * 8] & 1) != 0) && (cVar2 != '\0')) {
      bVar1 = true;
      for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
        uVar3 = FUN_001d777c(&DAT_004d28f4 + (local_c + local_14) * 0xc,param_1);
        cVar2 = FUN_001d82e0(uVar3,(char)(((byte)(&DAT_004d28f5)[(local_14 + local_c + 0x144) * 8] &
                                          7) >> 2));
        if (cVar2 != '\x01') {
          bVar1 = false;
          break;
        }
      }
      if (bVar1) {
        return 1;
      }
    }
    local_c = local_c + 4;
  } while( true );
}

