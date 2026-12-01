// rea decompile_all
// name: FUN_000e6564
// address: 0xe6564
// body: available
// range: 0xe6564-0xe688f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_000e6564(float *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                    float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_40;
  float local_3c [2];
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  sincosf(*param_3,local_3c,&local_40);
  fVar2 = local_3c[0];
  fVar4 = local_40;
  sincosf(*param_4,local_3c,&local_40);
  fVar5 = local_3c[0];
  fVar1 = local_40;
  sincosf(*param_5,local_3c,&local_40);
  fVar5 = fVar5 * fVar2;
  *param_1 = (-(*param_6 * fVar2) * fVar1 - (local_40 * fVar4 + fVar5 * local_3c[0]) * *param_7) -
             (fVar4 * local_3c[0] + fVar5 * local_40) * *param_8;
  fVar2 = cosf(*param_3);
  sincosf(*param_4,local_3c,&local_40);
  fVar1 = local_3c[0];
  fVar4 = local_40;
  sincosf(*param_5,local_3c,&local_40);
  param_1[3] = fVar2 * *param_7 * fVar4 * local_3c[0] + -(*param_6 * fVar2) * fVar1 +
               fVar2 * *param_8 * fVar4 * local_40;
  sincosf(*param_3,local_3c,&local_40);
  fVar1 = local_3c[0];
  fVar4 = local_40;
  fVar2 = sinf(*param_4);
  sincosf(*param_5,local_3c,&local_40);
  param_1[6] = (local_3c[0] * fVar1 + fVar4 * fVar2 * local_40) * *param_7 -
               (fVar1 * local_40 + fVar4 * fVar2 * local_3c[0]) * *param_8;
  sincosf(*param_3,local_3c,&local_40);
  fVar2 = local_3c[0];
  fVar4 = local_40;
  sincosf(*param_4,local_3c,&local_40);
  fVar5 = local_3c[0];
  fVar1 = local_40;
  sincosf(*param_5,local_3c,&local_40);
  fVar5 = fVar5 * fVar4;
  param_1[1] = (fVar4 * *param_6 * fVar1 - (fVar2 * local_40 - local_3c[0] * fVar5) * *param_7) -
               (fVar2 * local_3c[0] - local_40 * fVar5) * *param_8;
  fVar2 = sinf(*param_3);
  sincosf(*param_4,local_3c,&local_40);
  fVar1 = local_3c[0];
  fVar4 = local_40;
  sincosf(*param_5,local_3c,&local_40);
  param_1[4] = fVar2 * *param_7 * fVar4 * local_3c[0] + -(*param_6 * fVar2) * fVar1 +
               fVar2 * *param_8 * fVar4 * local_40;
  sincosf(*param_3,local_3c,&local_40);
  fVar2 = local_3c[0];
  fVar4 = local_40;
  sincosf(*param_5,local_3c,&local_40);
  fVar5 = local_3c[0];
  fVar1 = local_40;
  fVar3 = sinf(*param_4);
  param_1[7] = (fVar4 * fVar1 - fVar5 * fVar2 * fVar3) * *param_8 -
               *param_7 * (fVar4 * fVar5 - fVar1 * fVar2 * fVar3);
  sincosf(*param_4,local_3c,&local_40);
  fVar1 = local_3c[0];
  fVar4 = local_40;
  sincosf(*param_5,local_3c,&local_40);
  param_1[5] = (-(fVar1 * *param_7 * local_3c[0]) + -(*param_6 * fVar4)) -
               fVar1 * *param_8 * local_40;
  fVar4 = cosf(*param_4);
  sincosf(*param_5,local_3c,&local_40);
  param_1[8] = fVar4 * *param_7 * local_40 - fVar4 * *param_8 * local_3c[0];
  return param_1;
}

