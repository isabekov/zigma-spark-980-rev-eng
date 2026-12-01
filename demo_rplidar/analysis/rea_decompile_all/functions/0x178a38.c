// rea decompile_all
// name: FUN_00178a38
// address: 0x178a38
// body: available
// range: 0x178a38-0x178b11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_00178a38(float *param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  
  dVar3 = (double)(param_3[1] - ((float *)*param_2)[1]);
  dVar4 = (double)(*param_3 - *(float *)*param_2);
  dVar3 = pow(dVar3 * dVar3 + dVar4 * dVar4,0.5);
  pfVar2 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  *param_1 = 0.0;
  param_1[1] = 0.0;
  if (pfVar2 != pfVar1) {
    fVar5 = (float)dVar3;
    do {
      pfVar1 = pfVar2 + 2;
      dVar3 = pow((double)(param_3[1] - pfVar2[1]) * (double)(param_3[1] - pfVar2[1]) +
                  (double)(*param_3 - *pfVar2) * (double)(*param_3 - *pfVar2),0.5);
      if ((float)dVar3 <= fVar5) {
        if (0.0 < *pfVar2) {
          if (0.0 < pfVar2[1]) {
            *param_1 = *pfVar2;
            param_1[1] = pfVar2[1];
            fVar5 = (float)dVar3;
          }
        }
      }
      pfVar2 = pfVar1;
    } while ((float *)param_2[1] != pfVar1);
  }
  return param_1;
}

