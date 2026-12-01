// rea decompile_all
// name: FUN_001ee494
// address: 0x1ee494
// body: available
// range: 0x1ee494-0x1ee5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ee494(int *param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int local_30;
  int *local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  
  local_18 = (param_1[9] - param_1[5] >> 2) + 1;
  local_1c = param_2 + local_18;
  local_30 = param_2;
  local_2c = param_1;
  if ((uint)(local_1c * 2) < (uint)param_1[1]) {
    if (param_3 == '\0') {
      param_2 = 0;
    }
    else {
      param_2 = param_2 << 2;
    }
    local_14 = param_2 + ((uint)(param_1[1] - local_1c) >> 1) * 4 + *param_1;
    if (local_14 < (uint)param_1[5]) {
      FUN_001eea40(param_1[5],param_1[9] + 4,local_14);
    }
    else {
      FUN_001eea70(param_1[5],param_1[9] + 4,local_18 * 4 + local_14);
    }
  }
  else {
    iVar2 = param_1[1];
    piVar1 = (int *)FUN_001dcbf2(param_1 + 1,&local_30);
    local_20 = *piVar1 + iVar2 + 2;
    local_24 = FUN_001ed984(local_2c,local_20);
    if (param_3 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = local_30 << 2;
    }
    local_14 = iVar2 + ((uint)(local_20 - local_1c) >> 1) * 4 + local_24;
    FUN_001eea40(local_2c[5],local_2c[9] + 4,local_14);
    FUN_001ecffc(local_2c,*local_2c,local_2c[1]);
    *local_2c = local_24;
    local_2c[1] = local_20;
  }
  FUN_001ed9cc(local_2c + 2,local_14);
  FUN_001ed9cc(local_2c + 6,(local_18 + 0x3fffffff) * 4 + local_14);
  return;
}

