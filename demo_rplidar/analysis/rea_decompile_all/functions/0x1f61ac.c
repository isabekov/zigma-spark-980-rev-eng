// rea decompile_all
// name: FUN_001f61ac
// address: 0x1f61ac
// body: available
// range: 0x1f61ac-0x1f62e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f61ac(float *param_1,float *param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  float local_14;
  float local_10;
  float local_c;
  
  FUN_001fbc70(param_2,param_1,&local_14);
  FUN_001fbc70(param_3,param_1,auStack_1c);
  FUN_001fbc50(&local_28,&local_14,auStack_1c);
  if (0.0 <= local_28) {
    FUN_001fbc50(&local_2c,&local_14,&local_14);
    if (local_28 <= local_2c) {
      local_c = local_28 / local_2c;
      *param_4 = *param_1 + local_14 * local_c;
      param_4[1] = param_1[1] + local_10 * local_c;
      FUN_001fbc70(param_3,param_4,auStack_24);
      FUN_001fbc50(&local_30,auStack_24,auStack_24);
    }
    else {
      fVar1 = param_2[1];
      *param_4 = *param_2;
      param_4[1] = fVar1;
      FUN_001fbc70(param_3,param_2,auStack_24);
      FUN_001fbc50(&local_30,auStack_24,auStack_24);
    }
  }
  else {
    fVar1 = param_1[1];
    *param_4 = *param_1;
    param_4[1] = fVar1;
    FUN_001fbc50(&local_30,auStack_1c,auStack_1c);
  }
  return local_30;
}

