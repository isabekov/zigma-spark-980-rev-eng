// rea decompile_all
// name: FUN_001002e4
// address: 0x1002e4
// body: available
// range: 0x1002e4-0x1003e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001002e4(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float __x;
  float local_50;
  float local_4c [2];
  float local_44 [2];
  
  pfVar2 = *(float **)(param_1 + 0xe8);
  *(float **)(param_1 + 0xec) = pfVar2;
  if (*(float **)(param_1 + 0xf4) == *(float **)(param_1 + 0xf8)) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = 0.0;
    pfVar1 = *(float **)(param_1 + 0xf4);
    while( true ) {
      __x = *(float *)(param_1 + 0x104);
      HintPreloadData(pfVar1 + 0xc);
      fVar3 = cosf(__x);
      sincosf(__x,local_4c,&local_50);
      local_44[0] = (pfVar1[1] + pfVar1[1]) * local_4c[0] * local_50 + fVar3 * fVar3 * *pfVar1 +
                    local_4c[0] * local_4c[0] * pfVar1[3];
      fVar4 = 1.0 / local_44[0] + fVar4;
      if (*(float **)(param_1 + 0xf0) == pfVar2) {
        FUN_000a105c(param_1 + 0xe8,local_44);
      }
      else {
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_44[0];
        }
        *(float **)(param_1 + 0xec) = pfVar2 + 1;
      }
      if (*(float **)(param_1 + 0xf8) == pfVar1 + 4) break;
      pfVar2 = *(float **)(param_1 + 0xec);
      pfVar1 = pfVar1 + 4;
    }
  }
  *(float *)(param_1 + 0x100) = 1.0 / fVar4;
  return;
}

