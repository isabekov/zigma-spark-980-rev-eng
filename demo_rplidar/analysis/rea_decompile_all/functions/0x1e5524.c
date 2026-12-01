// rea decompile_all
// name: FUN_001e5524
// address: 0x1e5524
// body: available
// range: 0x1e5524-0x1e5629 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e5524(float *param_1,float *param_2,int param_3,int *param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int local_14;
  
  if (DAT_004d4954 == (code *)0x0) {
    iVar1 = FUN_001ea388(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    iVar1 = (*DAT_004d4954)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  dVar4 = (double)*param_2;
  dVar3 = (double)param_2[1];
  iVar2 = *param_4;
  iVar6 = iVar1;
  FUN_001e541c("PP(%f,%f)->(%f,%f), ret=%d, num=%d","PP(%f,%f)->(%f,%f), ret=%d, num=%d",
               SUB84((double)*param_1,0),(int)((ulonglong)(double)*param_1 >> 0x20),
               (double)param_1[1],dVar4,dVar3,iVar1,iVar2);
  for (local_14 = 0; local_14 < *param_4; local_14 = local_14 + 1) {
    dVar5 = (double)*(float *)(local_14 * 8 + param_3);
    FUN_001e541c("  [%d](%f,%f)",local_14,SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20),
                 (double)*(float *)(local_14 * 8 + param_3 + 4),dVar4,dVar3,iVar6,iVar2);
  }
  return iVar1;
}

