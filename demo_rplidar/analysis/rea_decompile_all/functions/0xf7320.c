// rea decompile_all
// name: FUN_000f7320
// address: 0xf7320
// body: available
// range: 0xf7320-0xf73bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000f7320(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint __n;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  float fVar7;
  
  *param_1 = &PTR_LAB_000f47ac_1_004622e0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar3 = param_2[4];
  uVar1 = param_2[5];
  fVar7 = (float)DAT_00474ec0;
  param_1[4] = (float)DAT_00474ec8;
  param_1[3] = fVar7;
  uVar6 = *param_2;
  uVar4 = param_2[1];
  param_1[3] = param_2[2];
  uVar2 = param_2[3];
  param_1[1] = uVar6;
  param_1[2] = uVar4;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = uVar1;
  if (param_1 + 7 != param_2 + 6) {
    pvVar5 = (void *)param_2[6];
    __n = param_2[7] - (int)pvVar5;
    if (__n != 0) {
      __dest = operator_new(__n);
      if (__n == 0) {
        pvVar5 = (void *)param_1[7];
      }
      else {
        memmove(__dest,pvVar5,__n);
        pvVar5 = (void *)param_1[7];
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      __n = __n + (int)__dest;
      param_1[7] = __dest;
      param_1[9] = __n;
    }
    param_1[8] = __n;
  }
  return param_1;
}

