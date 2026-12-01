// rea decompile_all
// name: FUN_001ce258
// address: 0x1ce258
// body: available
// range: 0x1ce258-0x1ce341 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001ce258(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  local_44 = *param_1;
  local_48 = param_1[1];
  local_4c = param_1[2];
  local_50 = param_1[3];
  local_54 = FUN_001e9c92();
  local_58 = FUN_001ea4bc(local_44,local_48,local_4c,local_50,*param_2,param_2[1],&local_5c);
  if (local_58 != 0) {
    local_5c = 0.0;
  }
  dVar8 = (double)local_44;
  dVar4 = (double)local_48;
  dVar5 = (double)local_4c;
  dVar6 = (double)local_50;
  fVar2 = *param_2;
  fVar3 = param_2[1];
  dVar7 = (double)local_5c;
  iVar1 = FUN_001e9c92();
  FUN_001c97f8("get_uncovered_area(%f,%f)[%f,%f], enter(%f,%f), area=%f, t=%d",
               "get_uncovered_area(%f,%f)[%f,%f], enter(%f,%f), area=%f, t=%d",SUB84(dVar8,0),
               (int)((ulonglong)dVar8 >> 0x20),dVar4,dVar5,dVar6,(double)fVar2,(double)fVar3,dVar7,
               iVar1 - local_54);
  return local_5c;
}

