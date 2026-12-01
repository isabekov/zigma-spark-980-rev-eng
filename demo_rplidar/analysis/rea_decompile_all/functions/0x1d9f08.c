// rea decompile_all
// name: FUN_001d9f08
// address: 0x1d9f08
// body: available
// range: 0x1d9f08-0x1da087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d9f08(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar2 = atan2f(param_2[1] - param_1[1],*param_2 - *param_1);
  uVar3 = FUN_00029504(fVar2,param_2[2]);
  fVar2 = (float)FUN_0001fa44(uVar3);
  fVar4 = (float)FUN_001d763c((int)DAT_004d3a20);
  DAT_004d3a20 = (short)(int)fVar4;
  fVar4 = (float)FUN_001d763c((int)DAT_004d3a22);
  DAT_004d3a22 = (short)(int)fVar4;
  iVar1 = (int)DAT_004d3a22 + (int)DAT_004d3a20;
  if ((iVar1 < 0) || (2.0943952 <= fVar2)) {
    if ((iVar1 < 0) && (2.0943952 < fVar2)) {
      return 1;
    }
    FUN_001d75f0("vw:not demand dir(%d,%d)->(%d,%d),t=%d,v=%d\n",(int)(*param_1 * 1000.0),
                 (int)(param_1[1] * 1000.0),(int)(*param_2 * 1000.0),(int)(param_2[1] * 1000.0),
                 (int)(param_2[2] * 1000.0),iVar1);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

