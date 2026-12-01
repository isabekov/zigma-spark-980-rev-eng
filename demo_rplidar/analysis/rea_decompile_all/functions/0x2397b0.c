// rea decompile_all
// name: FUN_002397b0
// address: 0x2397b0
// body: available
// range: 0x19178-0x19179 inclusive
// range: 0x2397b0-0x2398a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002397b0(int param_1,int param_2,int param_3,int *param_4,int *param_5,undefined4 *param_6)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float fVar7;
  double dVar6;
  double dVar8;
  
  fVar7 = (float)VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = pow(1.1,(double)(200.0 / fVar7));
  dVar2 = pow(1.5,(double)(200.0 / fVar7));
  dVar6 = (double)VectorUnsignedToFloat
                            (*(undefined4 *)(param_1 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
  dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  dVar5 = (double)VectorSignedToFloat(*param_6,(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = (double)VectorSignedToFloat(*param_4 - (uint)(*(ushort *)(param_1 + 0x26) >> 1),
                                      (byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(*param_5 - (uint)(*(ushort *)(param_1 + 0x2c) >> 1),
                                      (byte)(in_fpscr >> 0x16) & 3);
  if (50.0 < dVar1) {
    dVar1 = 50.0;
  }
  if (50.0 < dVar2) {
    dVar2 = 50.0;
  }
  dVar3 = hypot(dVar3 * *(double *)(param_3 + 0x10),dVar4 * *(double *)(param_3 + 0x10));
  dVar2 = dVar3 * *(double *)(param_2 + 0x10) * dVar1 +
          ABS(dVar8 * 7.450580596923828e-09 + dVar6 * 7.450580596923828e-09 * dVar5) *
          *(double *)(param_2 + 0x18) * dVar2;
  exp(-(dVar2 * dVar2));
  return;
}

