// rea decompile_all
// name: FUN_0009d1a0
// address: 0x9d1a0
// body: available
// range: 0x9d1a0-0x9d2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0009d1a0(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  void *__dest;
  float fVar3;
  uint uVar4;
  void *__src;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  size_t local_34;
  
  pfVar1 = operator_new(0x58);
  fVar8 = (float)FUN_000a2ae0();
  __src = (void *)param_2[6];
  fVar5 = param_2[7];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar10 = *param_2;
  uVar4 = (int)fVar5 - (int)__src;
  fVar9 = param_2[1];
  fVar6 = param_2[4];
  fVar7 = param_2[5];
  pfVar1[1] = fVar10;
  pfVar1[2] = fVar9;
  *pfVar1 = fVar8 / 2000.0;
  pfVar1[3] = fVar2;
  pfVar1[4] = fVar3;
  pfVar1[5] = fVar6;
  pfVar1[6] = fVar7;
  pfVar1[7] = 0.0;
  pfVar1[8] = 0.0;
  pfVar1[9] = 0.0;
  if (uVar4 == 0) {
    __dest = (void *)0x0;
    local_34 = 0;
  }
  else {
    __dest = operator_new(uVar4);
    __src = (void *)param_2[6];
    fVar5 = param_2[7];
    fVar9 = param_2[1];
    fVar10 = *param_2;
    local_34 = (int)fVar5 - (int)__src;
    fVar6 = param_2[4];
    fVar7 = param_2[5];
  }
  pfVar1[7] = (float)__dest;
  pfVar1[9] = (float)(uVar4 + (int)__dest);
  pfVar1[8] = (float)__dest;
  if (local_34 != 0) {
    __dest = memmove(__dest,__src,local_34);
  }
  fVar8 = param_2[2];
  fVar2 = param_2[8];
  pfVar1[0x12] = (float)__src;
  fVar3 = param_2[3];
  pfVar1[8] = (float)((int)__dest + local_34);
  pfVar1[0x10] = fVar6;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  *(undefined1 *)((int)pfVar1 + 0x29) = 0x78;
  pfVar1[0x15] = fVar9;
  pfVar1[0xc] = fVar10;
  pfVar1[0xd] = fVar9;
  pfVar1[0x11] = fVar7;
  pfVar1[0x13] = fVar5;
  pfVar1[0xe] = fVar8;
  pfVar1[0xf] = fVar3;
  pfVar1[0x14] = fVar2;
  *(undefined1 *)(pfVar1 + 10) = 0;
  *param_1 = pfVar1;
  *(undefined1 *)((int)pfVar1 + 0x2a) = 0xff;
  *(undefined1 *)((int)pfVar1 + 0x2b) = 0x14;
  *(undefined1 *)(pfVar1 + 0xb) = 0x3c;
  *(undefined1 *)((int)pfVar1 + 0x2d) = 0xfe;
  return param_1;
}

