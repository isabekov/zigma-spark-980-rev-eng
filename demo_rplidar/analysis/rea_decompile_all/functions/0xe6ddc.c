// rea decompile_all
// name: FUN_000e6ddc
// address: 0xe6ddc
// body: available
// range: 0xe6ddc-0xe71ad inclusive
// range: 0xe71b4-0xe724f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_000e6ddc(float *param_1,int param_2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined8 local_40;
  float local_38;
  float local_34;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0x11] = 0.0;
  param_1[0x12] = 0.0;
  param_1[0x13] = 0.0;
  param_1[0x14] = 0.0;
  param_1[0x15] = 0.0;
  param_1[0x16] = 0.0;
  param_1[0x17] = 0.0;
  param_1[0x18] = 0.0;
  param_1[0x19] = 0.0;
  param_1[0x1a] = 0.0;
  param_1[0x1b] = 0.0;
  param_1[0x1c] = 0.0;
  param_1[0x1d] = 0.0;
  param_1[0x1e] = 0.0;
  param_1[0x1f] = 0.0;
  param_1[0x20] = 0.0;
  param_1[0x21] = 0.0;
  param_1[0x22] = 0.0;
  param_1[0x23] = 0.0;
  param_1[0x24] = 0.0;
  param_1[0x25] = 0.0;
  param_1[0x26] = 0.0;
  param_1[0x27] = 0.0;
  param_1[0x28] = 0.0;
  param_1[0x29] = 0.0;
  param_1[0x2a] = 0.0;
  param_1[0x2b] = 0.0;
  param_1[0x2c] = 0.0;
  param_1[0x2d] = 0.0;
  param_1[0x2e] = 0.0;
  param_1[0x2f] = 0.0;
  param_1[0x30] = 0.0;
  param_1[0x31] = 0.0;
  param_1[0x32] = 0.0;
  param_1[0x33] = 0.0;
  param_1[0x34] = 0.0;
  param_1[0x35] = 0.0;
  param_1[0x36] = 0.0;
  param_1[0x37] = 0.0;
  param_1[0x38] = 0.0;
  param_1[0x39] = 0.0;
  param_1[0x3a] = 0.0;
  param_1[0x3b] = 0.0;
  param_1[0x3c] = 0.0;
  param_1[0x3d] = 0.0;
  param_1[0x3e] = 0.0;
  param_1[0x3f] = 0.0;
  param_1[0x40] = 0.0;
  param_1[0x41] = 0.0;
  param_1[0x42] = 0.0;
  param_1[0x43] = 0.0;
  param_1[0x44] = 0.0;
  param_1[0x45] = 0.0;
  param_1[0x46] = 0.0;
  param_1[0x47] = 0.0;
  param_1[0x48] = 0.0;
  param_1[0x49] = 0.0;
  param_1[0x4a] = 0.0;
  param_1[0x4b] = 0.0;
  param_1[0x4c] = 0.0;
  param_1[0x4d] = 0.0;
  param_1[0x4e] = 0.0;
  param_1[0x4f] = 0.0;
  param_1[0x50] = 0.0;
  param_1[0x51] = 0.0;
  param_1[0x52] = 0.0;
  param_1[0x53] = 0.0;
  param_1[0x54] = 0.0;
  param_1[0x55] = 0.0;
  param_1[0x56] = 0.0;
  param_1[0x57] = 0.0;
  param_1[0x58] = 0.0;
  param_1[0x59] = 0.0;
  local_58 = *(float *)(param_2 + 0x83c) - *(float *)(param_2 + 0x4c);
  dVar1 = *(double *)(param_2 + 0x868);
  local_60 = (float)*(undefined8 *)(param_2 + 0x834) - (float)*(undefined8 *)(param_2 + 0x44);
  local_5c = (float)((ulonglong)*(undefined8 *)(param_2 + 0x834) >> 0x20) -
             (float)((ulonglong)*(undefined8 *)(param_2 + 0x44) >> 0x20);
  fVar2 = (float)(dVar1 * dVar1 * 0.25);
  *param_1 = *(float *)(param_2 + 0x808) * fVar2;
  param_1[1] = *(float *)(param_2 + 0x80c) * fVar2;
  param_1[2] = *(float *)(param_2 + 0x810) * fVar2;
  param_1[0xf] = *(float *)(param_2 + 0x814) * fVar2;
  param_1[0x10] = *(float *)(param_2 + 0x818) * fVar2;
  param_1[0x11] = *(float *)(param_2 + 0x81c) * fVar2;
  param_1[0x1e] = *(float *)(param_2 + 0x820) * fVar2;
  param_1[0x1f] = *(float *)(param_2 + 0x824) * fVar2;
  param_1[0x20] = *(float *)(param_2 + 0x828) * fVar2;
  FUN_000e6564(&local_54,param_2,param_2 + 0x7c8,param_2 + 0x7cc,param_2 + 2000,&local_60,&local_5c,
               &local_58);
  dVar1 = *(double *)(param_2 + 0x868);
  param_1[0x2f] = local_4c * fVar2;
  fVar3 = (float)(dVar1 * 0.5);
  param_1[0x3c] = local_48 * fVar2;
  param_1[0x3d] = local_44 * fVar2;
  param_1[0x3e] = (float)local_40 * fVar2;
  param_1[0x4b] = (float)((ulonglong)local_40 >> 0x20) * fVar2;
  param_1[0x4d] = local_34 * fVar2;
  param_1[0x2d] = local_54 * fVar2;
  param_1[0x2e] = local_50 * fVar2;
  param_1[0x4c] = local_38 * fVar2;
  param_1[3] = *(float *)(param_2 + 0x808) * fVar3;
  param_1[4] = *(float *)(param_2 + 0x80c) * fVar3;
  param_1[5] = *(float *)(param_2 + 0x810) * fVar3;
  param_1[0x12] = *(float *)(param_2 + 0x814) * fVar3;
  param_1[0x13] = *(float *)(param_2 + 0x818) * fVar3;
  param_1[0x14] = *(float *)(param_2 + 0x81c) * fVar3;
  param_1[0x21] = *(float *)(param_2 + 0x820) * fVar3;
  param_1[0x22] = *(float *)(param_2 + 0x824) * fVar3;
  param_1[0x23] = *(float *)(param_2 + 0x828) * fVar3;
  FUN_000e6564(&local_54,param_2,param_2 + 0x7c8,param_2 + 0x7cc,param_2 + 2000,&local_60,&local_5c,
               &local_58);
  param_1[0x34] = 0.0;
  param_1[0x35] = 0.0;
  param_1[0x42] = 0.0;
  param_1[0x44] = 0.0;
  param_1[0x51] = 0.0;
  param_1[0x52] = 0.0;
  param_1[0x30] = local_54 * fVar3;
  param_1[0x31] = local_50 * fVar3;
  param_1[0x32] = local_4c * fVar3;
  param_1[0x3f] = local_48 * fVar3;
  param_1[0x40] = local_44 * fVar3;
  param_1[0x41] = (float)local_40 * fVar3;
  param_1[0x4e] = (float)((ulonglong)local_40 >> 0x20) * fVar3;
  param_1[0x4f] = local_38 * fVar3;
  param_1[0x50] = local_34 * fVar3;
  param_1[0x33] = 1.0;
  param_1[0x43] = 1.0;
  param_1[0x53] = 1.0;
  return param_1;
}

