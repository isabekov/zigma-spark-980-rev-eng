// rea decompile_all
// name: FUN_0001fdb8
// address: 0x1fdb8
// body: available
// range: 0x1fdb8-0x1ff7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001fdb8(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_14;
  
  thunk_FUN_001cf79c(400);
  pfVar1 = (float *)thunk_FUN_001cf320();
  fVar2 = *pfVar1;
  fVar4 = pfVar1[1];
  fVar3 = *param_1;
  fVar5 = param_1[1];
  FUN_00025ffc("curr_pos=(%f,%f)","curr_pos=(%f,%f)",SUB84((double)fVar2,0),
               (int)((ulonglong)(double)fVar2 >> 0x20),(double)fVar4);
  local_14 = param_1[2];
  if (fVar2 < *param_1) {
    local_14 = -param_1[2];
  }
  while ((fVar2 < *param_1 || (*param_1 + param_1[2] <= fVar2))) {
    *param_1 = *param_1 + local_14;
  }
  local_14 = param_1[3];
  if (fVar4 < param_1[1] - param_1[3]) {
    local_14 = -param_1[3];
  }
  while ((fVar4 < param_1[1] - param_1[3] || (param_1[1] <= fVar4))) {
    param_1[1] = param_1[1] + local_14;
  }
  FUN_00025ffc("first rect(%f,%f)->(%f,%f)","first rect(%f,%f)->(%f,%f)",SUB84((double)fVar3,0),
               (int)((ulonglong)(double)fVar3 >> 0x20),(double)fVar5,(double)*param_1,
               (double)param_1[1]);
  return;
}

