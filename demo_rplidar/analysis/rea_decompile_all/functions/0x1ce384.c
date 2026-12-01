// rea decompile_all
// name: FUN_001ce384
// address: 0x1ce384
// body: available
// range: 0x1ce384-0x1ce497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001ce384(float *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = param_2 * 2;
  bVar1 = iVar3 < DAT_004d1664;
  if (bVar1) {
    fVar2 = *(float *)(&DAT_00573dbc + param_2 * 0x10);
    *param_1 = *(float *)(&DAT_00573db8 + param_2 * 0x10);
    param_1[1] = fVar2;
    iVar3 = (iVar3 + 1) * 8;
    fVar2 = *(float *)(&DAT_00573dbc + iVar3);
    param_1[5] = *(float *)(&DAT_00573db8 + iVar3);
    param_1[6] = fVar2;
    fVar2 = (float)FUN_001fb9d0(param_1,param_1 + 5);
    param_1[4] = fVar2;
    fVar2 = atan2f(param_1[6] - param_1[1],param_1[5] - *param_1);
    param_1[2] = fVar2;
    param_1[7] = param_1[2];
    param_1[3] = 0.0;
    FUN_001c97f8("start:(%f,%f) , end(%f,%f),theta:%f","start:(%f,%f) , end(%f,%f),theta:%f",
                 SUB84((double)*param_1,0),(int)((ulonglong)(double)*param_1 >> 0x20),
                 (double)param_1[1],(double)param_1[5],(double)param_1[6],(double)fVar2);
  }
  return bVar1;
}

