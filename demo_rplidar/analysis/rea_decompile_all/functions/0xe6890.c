// rea decompile_all
// name: FUN_000e6890
// address: 0xe6890
// body: available
// range: 0xe6890-0xe6c59 inclusive
// range: 0xe6c60-0xe6dd9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000e6890(undefined4 *param_1,int param_2)

{
  double *pdVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  pdVar1 = (double *)(param_2 + 0x868);
  memset(param_1,0,900);
  dVar7 = *pdVar1;
  fVar3 = (float)dVar7;
  fVar5 = fVar3 * 0.0;
  local_70 = *(float *)(param_2 + 0x840) - *(float *)(param_2 + 0x44);
  local_6c = (float)*(undefined8 *)(param_2 + 0x844) - *(float *)(param_2 + 0x48);
  local_68 = (float)((ulonglong)*(undefined8 *)(param_2 + 0x844) >> 0x20) -
             *(float *)(param_2 + 0x4c);
  param_1[0x2e] = fVar5;
  param_1[0x2f] = fVar5;
  param_1[0x3c] = fVar5;
  param_1[0x3e] = fVar5;
  param_1[0x4b] = fVar5;
  param_1[0x4c] = fVar5;
  param_1[0x2d] = fVar3;
  param_1[0x3d] = fVar3;
  param_1[0x4d] = fVar3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *param_1 = 0x3f800000;
  param_1[0x10] = 0x3f800000;
  param_1[0x20] = 0x3f800000;
  FUN_000e6564(&local_64,param_2,param_2 + 0x7bc,param_2 + 0x7c0,param_2 + 0x7c4,&local_70,&local_6c
               ,&local_68);
  fVar3 = (float)(dVar7 * dVar7 * 0.25);
  dVar7 = *pdVar1;
  param_1[0x5b] = local_60 * fVar3;
  param_1[0x5c] = local_5c * fVar3;
  param_1[0x69] = local_58 * fVar3;
  param_1[0x6a] = local_54 * fVar3;
  param_1[0x6b] = local_50 * fVar3;
  param_1[0x78] = local_4c * fVar3;
  param_1[0x79] = local_48 * fVar3;
  param_1[0x5a] = local_64 * fVar3;
  param_1[0x7a] = local_44 * fVar3;
  fVar6 = (float)(dVar7 * dVar7 * -0.25);
  fVar4 = (float)(dVar7 * dVar7 * 0.5);
  param_1[0x87] = (*(float *)(param_2 + 0x7e4) + *(float *)(param_2 + 0x808)) * fVar6;
  fVar2 = fVar4 * 0.0;
  param_1[0x88] = (*(float *)(param_2 + 0x7e8) + *(float *)(param_2 + 0x80c)) * fVar6;
  param_1[0x89] = (*(float *)(param_2 + 0x7ec) + *(float *)(param_2 + 0x810)) * fVar6;
  param_1[0x96] = (*(float *)(param_2 + 0x7f0) + *(float *)(param_2 + 0x814)) * fVar6;
  param_1[0x97] = (*(float *)(param_2 + 0x7f4) + *(float *)(param_2 + 0x818)) * fVar6;
  param_1[0x98] = (*(float *)(param_2 + 0x7f8) + *(float *)(param_2 + 0x81c)) * fVar6;
  param_1[0xa5] = (*(float *)(param_2 + 0x7fc) + *(float *)(param_2 + 0x820)) * fVar6;
  param_1[0xa6] = (*(float *)(param_2 + 0x800) + *(float *)(param_2 + 0x824)) * fVar6;
  fVar5 = *(float *)(param_2 + 0x804);
  fVar3 = *(float *)(param_2 + 0x828);
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0;
  param_1[0xb4] = fVar4;
  param_1[0xc4] = fVar4;
  param_1[0xd4] = fVar4;
  param_1[0xb5] = fVar2;
  param_1[0xb6] = fVar2;
  param_1[0xc3] = fVar2;
  param_1[0xa7] = (fVar5 + fVar3) * fVar6;
  param_1[0xc5] = fVar2;
  param_1[0xd2] = fVar2;
  param_1[0xd3] = fVar2;
  param_1[0x32] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0x3f800000;
  FUN_000e6564(&local_64,param_2,param_2 + 0x7bc,param_2 + 0x7c0,param_2 + 0x7c4,&local_70,&local_6c
               ,&local_68);
  fVar3 = (float)(dVar7 * 0.5);
  dVar7 = *pdVar1;
  param_1[0x5d] = local_64 * fVar3;
  param_1[0x5e] = local_60 * fVar3;
  param_1[0x5f] = local_5c * fVar3;
  param_1[0x6c] = local_58 * fVar3;
  param_1[0x6d] = local_54 * fVar3;
  param_1[0x6e] = local_50 * fVar3;
  param_1[0x7b] = local_4c * fVar3;
  param_1[0x7c] = local_48 * fVar3;
  param_1[0x7d] = local_44 * fVar3;
  fVar5 = (float)dVar7;
  fVar6 = (float)(dVar7 * -0.5);
  fVar4 = fVar5 * 0.0;
  param_1[0x8a] = (*(float *)(param_2 + 0x7e4) + *(float *)(param_2 + 0x808)) * fVar6;
  param_1[0x8b] = (*(float *)(param_2 + 0x7e8) + *(float *)(param_2 + 0x80c)) * fVar6;
  param_1[0x8c] = (*(float *)(param_2 + 0x7ec) + *(float *)(param_2 + 0x810)) * fVar6;
  param_1[0x99] = (*(float *)(param_2 + 0x7f0) + *(float *)(param_2 + 0x814)) * fVar6;
  param_1[0x9a] = (*(float *)(param_2 + 0x7f4) + *(float *)(param_2 + 0x818)) * fVar6;
  param_1[0x9b] = (*(float *)(param_2 + 0x7f8) + *(float *)(param_2 + 0x81c)) * fVar6;
  param_1[0xa8] = (*(float *)(param_2 + 0x7fc) + *(float *)(param_2 + 0x820)) * fVar6;
  param_1[0xa9] = (*(float *)(param_2 + 0x800) + *(float *)(param_2 + 0x824)) * fVar6;
  fVar2 = *(float *)(param_2 + 0x804);
  fVar3 = *(float *)(param_2 + 0x828);
  param_1[0xb7] = fVar5;
  param_1[199] = fVar5;
  param_1[0xd7] = fVar5;
  param_1[0xb8] = fVar4;
  param_1[0xb9] = fVar4;
  param_1[0xc6] = fVar4;
  param_1[200] = fVar4;
  param_1[0xd5] = fVar4;
  param_1[0xd6] = fVar4;
  param_1[0xaa] = (fVar2 + fVar3) * fVar6;
  param_1[0x60] = 0x3f800000;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0x3f800000;
  param_1[0x71] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0x3f800000;
  param_1[0x90] = 0x3f800000;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0x3f800000;
  param_1[0xa1] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0x3f800000;
  param_1[0xc0] = 0x3f800000;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0x3f800000;
  param_1[0xd1] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0x3f800000;
  return param_1;
}

