// rea decompile_all
// name: FUN_001e3e10
// address: 0x1e3e10
// body: available
// range: 0x1e3e10-0x1e402d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e3e10(float param_1,float param_2,float param_3,short param_4,undefined2 *param_5,
                 float *param_6)

{
  short sVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = atan2f(param_2,param_1);
  fVar2 = (float)FUN_001d27f0((fVar2 - param_3) + (fVar2 - param_3),0);
  in_fpscr = in_fpscr & 0xfffffff;
  if (0.0 <= fVar2) {
    fVar6 = fVar2;
  }
  else {
    fVar6 = -fVar2;
  }
  fVar3 = sinf(fVar6);
  fVar4 = cosf(fVar6);
  fVar5 = sqrtf(param_1 * param_1 + param_2 * param_2);
  fVar3 = sqrtf(fVar3 * fVar3 + (1.0 - fVar4) * (1.0 - fVar4));
  fVar3 = fVar6 * 242.0 * (fVar5 / (fVar3 * 242.0) - 0.5);
  fVar4 = fVar6 * 242.0 + fVar3;
  fVar6 = (float)VectorSignedToFloat((int)param_4,(byte)(in_fpscr >> 0x16) & 3);
  if (0.0 <= fVar4) {
    fVar5 = fVar4;
  }
  else {
    fVar5 = -fVar4;
  }
  fVar6 = (float)VectorSignedToFloat((int)(short)(int)((fVar6 * fVar3) / fVar5),
                                     (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  if (0.0 <= fVar4) {
    sVar1 = 1;
  }
  else {
    sVar1 = -1;
  }
  fVar5 = (float)VectorSignedToFloat((int)(short)(sVar1 * param_4),
                                     (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  if (fVar2 <= 0.0) {
    *param_5 = (short)(int)fVar6;
    param_5[1] = (short)(int)fVar5;
  }
  else {
    *param_5 = (short)(int)fVar5;
    param_5[1] = (short)(int)fVar6;
  }
  *param_6 = (fVar3 + fVar4) / 2.0;
  return;
}

