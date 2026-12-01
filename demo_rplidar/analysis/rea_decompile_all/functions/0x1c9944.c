// rea decompile_all
// name: FUN_001c9944
// address: 0x1c9944
// body: available
// range: 0x1c9944-0x1c99d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c9944(char param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  float fVar6;
  
  iVar3 = FUN_001eb264();
  if (iVar3 == 0) {
    iVar3 = FUN_001f573c();
    if (iVar3 == 0) {
      uVar5 = FUN_001cf78e();
      do {
        while( true ) {
          iVar3 = FUN_001f573c();
          if (iVar3 != 0) {
            return 0;
          }
          uVar4 = FUN_001cf774(uVar5);
          fVar6 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 6400.0) << 0x1f |
                  (uint)(fVar6 == 6400.0) << 0x1e;
          in_fpscr = uVar1 | (uint)NAN(fVar6) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            FUN_001c97f8("gtm\r\n");
            FUN_001cf5b4(0x13);
            FUN_001cf20c();
          }
          if (param_1 == '\0') break;
          FUN_001c86f0(0x707);
        }
        iVar3 = FUN_001cf9c8();
      } while (iVar3 == 0);
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

