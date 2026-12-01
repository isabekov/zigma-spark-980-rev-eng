// rea decompile_all
// name: FUN_000e9f14
// address: 0xe9f14
// body: available
// range: 0xe9f14-0xe9fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000e9f14(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_c0;
  float local_bc [35];
  float *local_30;
  int local_2c [2];
  float *local_24;
  float *local_20;
  
  local_30 = &local_c0;
  local_2c[0] = param_1 + 0x2cf0;
  local_c0 = 0.0;
  local_bc[0] = 0.0;
  local_bc[1] = 0.0;
  local_bc[2] = 0.0;
  local_bc[3] = 0.0;
  local_bc[4] = 0.0;
  local_bc[5] = 0.0;
  local_bc[6] = 0.0;
  local_bc[7] = 0.0;
  local_bc[8] = 0.0;
  local_bc[9] = 0.0;
  local_bc[10] = 0.0;
  local_bc[0xb] = 0.0;
  local_bc[0xc] = 0.0;
  local_bc[0xd] = 0.0;
  local_bc[0xe] = 0.0;
  local_bc[0xf] = 0.0;
  local_bc[0x10] = 0.0;
  local_bc[0x11] = 0.0;
  local_bc[0x12] = 0.0;
  local_2c[1] = 0x3f800000;
  local_24 = (float *)(param_1 + 0x2600);
  local_20 = (float *)(param_1 + 0x2660);
  FUN_000e9d80(local_2c,&local_24,&local_30,local_2c + 1);
  pfVar1 = (float *)(param_1 + 0x2604);
  pfVar2 = (float *)(param_1 + 0x2664);
  pfVar3 = local_bc;
  local_c0 = (*(float *)(param_1 + 0x2600) - *(float *)(param_1 + 0x2660)) * local_c0;
  do {
    fVar6 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    local_c0 = local_c0 + (fVar6 - fVar4) * fVar5;
  } while (local_bc + 0x13 != pfVar3);
  *(float *)(param_1 + 0x2650) = local_c0;
  return;
}

