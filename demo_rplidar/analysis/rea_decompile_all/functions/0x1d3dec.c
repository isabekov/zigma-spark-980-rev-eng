// rea decompile_all
// name: FUN_001d3dec
// address: 0x1d3dec
// body: available
// range: 0x1d3dec-0x1d3f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d3dec(byte param_1)

{
  ushort uVar1;
  uint in_fpscr;
  float fVar2;
  
  printf("joy event:%d\r\n",(uint)param_1);
  memset(&DAT_004d1f40,0,4);
  uVar1 = FUN_001cf894();
  if (param_1 == 0x9e) {
    fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d1f42 = (undefined2)(int)fVar2;
    fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d1f40 = (undefined2)(int)fVar2;
  }
  else if (param_1 == 0x9f) {
    fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d1f42 = (undefined2)(int)-fVar2;
    fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d1f40 = (undefined2)(int)-fVar2;
  }
  else if (param_1 == 0xa0) {
    fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d1f42 = (undefined2)(int)-fVar2;
    fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d1f40 = (undefined2)(int)fVar2;
  }
  else if (param_1 == 0xa1) {
    fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d1f42 = (undefined2)(int)fVar2;
    fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d1f40 = (undefined2)(int)-fVar2;
  }
  else {
    DAT_004d1f42 = 0;
    DAT_004d1f40 = 0;
  }
  DAT_004d1f49 = param_1;
  return;
}

