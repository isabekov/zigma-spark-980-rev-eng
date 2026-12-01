// rea decompile_all
// name: FUN_0010d8ec
// address: 0x10d8ec
// body: available
// range: 0x10d8ec-0x10d9a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0010d8ec(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_30;
  float local_2c;
  
  pfVar1 = (float *)0x0;
  fVar6 = *(float *)(param_3 + 0x30);
  piVar3 = (int *)*param_4;
  piVar4 = (int *)param_4[1];
  fVar5 = *(float *)(param_3 + 0x2c);
  fVar7 = (float)VectorSignedToFloat(*(int *)(param_3 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = *(float *)(param_3 + 0x3c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (piVar3 != piVar4) {
    pfVar2 = (float *)0x0;
    while( true ) {
      HintPreloadData(piVar3 + 0xd);
      local_30 = (float)VectorSignedToFloat(*piVar3 - (int)fVar5,(byte)(in_fpscr >> 0x16) & 3);
      local_2c = (float)VectorSignedToFloat((int)(fVar7 - fVar6) - piVar3[1],
                                            (byte)(in_fpscr >> 0x16) & 3);
      local_30 = local_30 * fVar8;
      local_2c = local_2c * fVar8;
      if (pfVar2 == pfVar1) {
        FUN_0007a854(param_1,&local_30);
      }
      else {
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_30;
          pfVar2[1] = local_2c;
        }
        param_1[1] = pfVar2 + 2;
      }
      if (piVar4 == piVar3 + 2) break;
      pfVar2 = (float *)param_1[1];
      pfVar1 = (float *)param_1[2];
      piVar3 = piVar3 + 2;
    }
  }
  return param_1;
}

