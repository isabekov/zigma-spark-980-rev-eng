// rea decompile_all
// name: FUN_001db2d4
// address: 0x1db2d4
// body: available
// range: 0x1db2d4-0x1db475 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001db2d4(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  int local_c;
  
  uVar2 = DAT_004d39f0;
  local_c = 0x24;
  do {
    if (0xd7 < local_c) {
      return 0;
    }
    if ((((&DAT_004d28f5)[(local_c + 0x144) * 8] & 1) != 0) &&
       ((byte)(&DAT_004d28f4)[(local_c + 0x144) * 8] == uVar2)) {
      iVar3 = local_c * 0xc;
      fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f4 + iVar3));
      if (((fVar4 == DAT_004d3a00) &&
          (((fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + iVar3)),
            fVar4 == DAT_004d3a04 &&
            (fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + iVar3)),
            fVar4 == DAT_004d39f8)) &&
           (fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28fa + iVar3)),
           fVar4 == DAT_004d39fc)))) ||
         ((((fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + iVar3)),
            fVar4 == DAT_004d3a00 &&
            (fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28fa + iVar3)),
            fVar4 == DAT_004d3a04)) &&
           (fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f4 + iVar3)),
           fVar4 == DAT_004d39f8)) &&
          (fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + iVar3)),
          fVar4 == DAT_004d39fc)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return 1;
      }
    }
    local_c = local_c + 1;
  } while( true );
}

