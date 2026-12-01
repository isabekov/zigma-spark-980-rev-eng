// rea decompile_all
// name: FUN_00178c18
// address: 0x178c18
// body: available
// range: 0x178c18-0x178c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00178c18(int *param_1,float *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  size_t __n;
  void *unaff_r6;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = param_1[1] - *param_1;
  if (uVar2 == 0) {
    unaff_r6 = (void *)0x0;
  }
  fVar5 = (float)VectorSignedToFloat(param_1[0xd],(byte)(in_fpscr >> 0x16) & 3);
  __n = 0;
  if (uVar2 != 0) {
    unaff_r6 = operator_new(uVar2);
    __n = param_1[1] - *param_1;
    if (__n != 0) {
      memmove(unaff_r6,(void *)*param_1,__n);
    }
  }
  fVar3 = floorf(param_2[1]);
  fVar4 = floorf(*param_2);
  fVar4 = fVar4 + fVar5 * fVar3;
  fVar5 = (float)VectorUnsignedToFloat(__n,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar4 < fVar5) {
    uVar1 = *(undefined1 *)((int)unaff_r6 + (int)fVar4);
  }
  else {
    uVar1 = 0;
  }
  if (unaff_r6 != (void *)0x0) {
    operator_delete(unaff_r6);
  }
  return uVar1;
}

