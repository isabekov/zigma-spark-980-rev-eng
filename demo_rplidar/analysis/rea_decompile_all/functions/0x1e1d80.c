// rea decompile_all
// name: FUN_001e1d80
// address: 0x1e1d80
// body: available
// range: 0x1e1d80-0x1e1f15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e1d80(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = (*DAT_004d40a8)(&DAT_004d4074,DAT_004d406e + 1);
  if (iVar1 == 0) {
    return 0;
  }
  fVar2 = (float)FUN_001fb9d0(&DAT_004d4074,&DAT_004d4044);
  fVar3 = (float)FUN_001dffa8();
  fVar2 = fVar2 - fVar3;
  fVar3 = (float)FUN_000a2ae0();
  DAT_004d4094 = 2;
  iVar1 = FUN_001e1cc8(&DAT_004d4074);
  if (iVar1 == 0) {
    if (DAT_004d4050 != 1) {
      if (fVar2 < 0.0) {
        fVar2 = -fVar2;
      }
      if (fVar2 <= (fVar3 / 1000.0) / 16.0) {
        DAT_004d4094 = 0;
        goto LAB_001e1e64;
      }
    }
    DAT_004d4094 = 2;
  }
  else {
    DAT_004d4094 = 1;
  }
LAB_001e1e64:
  DAT_004d4080 = atan2f(DAT_004d4078 - DAT_004d4048,DAT_004d4074 - DAT_004d4044);
  DAT_004d409c = DAT_004d4044;
  DAT_004d40a0 = DAT_004d4048;
  DAT_004d40a4 = DAT_004d404c;
  DAT_004d4098 = FUN_001e2456(&DAT_004d4030,&DAT_004d4074);
  FUN_001dfd44("rank[%d] dir:%d rank[%d] dir:%d",(int)DAT_004d406e,DAT_004d4054,DAT_004d406e + 1,
               DAT_004d4098);
  return 1;
}

