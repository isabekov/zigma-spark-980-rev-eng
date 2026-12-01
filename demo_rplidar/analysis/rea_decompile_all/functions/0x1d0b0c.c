// rea decompile_all
// name: FUN_001d0b0c
// address: 0x1d0b0c
// body: available
// range: 0x1d0b0c-0x1d0d1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d0b0c(void)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  puVar1 = (undefined4 *)FUN_001d0ae8();
  fVar3 = (float)FUN_001fb9d0(puVar1,&DAT_0057442c + (DAT_0057483c + -1) * 8);
  if (DAT_00574890 == '\0') {
    fVar4 = (float)FUN_000a2ae0();
    fVar4 = (((fVar4 / 1000.0) * 3.0) / 4.0) / 4.0;
  }
  else {
    fVar4 = 0.02;
  }
  if (fVar3 < fVar4) {
    FUN_001d09bc("goto:reached target \r\n");
    FUN_001d09bc("pf_data.num_waypoints = %d, %d %d\r\n",DAT_0057483c,
                 (int)(*(float *)(&DAT_0057442c + (DAT_0057483c + -1) * 8) * 10.0),
                 (int)(*(float *)(&DAT_00574430 + (DAT_0057483c + -1) * 8) * 10.0));
    DAT_00574840 = DAT_0057483c;
    DAT_0057484c = 0;
    return 1;
  }
  fVar3 = (float)FUN_001fb9d0(puVar1,&DAT_00574854);
  fVar4 = (float)FUN_001f5640();
  fVar5 = (float)FUN_000a2ae0();
  if ((fVar5 / 1000.0 < fVar3) || (DAT_00574850 == 0)) {
    DAT_00574854 = *puVar1;
    DAT_00574858 = puVar1[1];
    DAT_0057485c = fVar4;
    DAT_00574850 = FUN_001e9c92();
  }
  else {
    uVar2 = FUN_001cf7cc(DAT_00574850);
    if (15000 < uVar2) {
      DAT_0057484c = 0x2bf;
      FUN_001d09bc("goto:stuck\r\n");
      return 1;
    }
    if ((6.2831855 < ABS(fVar4 - DAT_0057485c)) &&
       (uVar2 = FUN_001cf7cc(DAT_00574850), 5000 < uVar2)) {
      DAT_0057484c = 0x2bf;
      FUN_001d09bc("goto:stuck2\r\n");
      return 1;
    }
  }
  return 0;
}

