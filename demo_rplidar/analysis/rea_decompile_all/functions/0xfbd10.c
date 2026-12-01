// rea decompile_all
// name: FUN_000fbd10
// address: 0xfbd10
// body: available
// range: 0xfbd10-0xfbdc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000fbd10(int *param_1,int *param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  float local_24;
  
  FUN_000956e0(param_1 + 0xc);
  piVar2 = (int *)*param_1;
  pfVar1 = (float *)param_1[0xf];
  param_1[0x13] = param_1[0x12];
  param_1[0x10] = (int)pfVar1;
  if (piVar2 != (int *)param_1[1]) {
    while( true ) {
      iVar3 = *piVar2 * 4;
      local_24 = *(float *)(param_1[6] + iVar3) * *(float *)(*param_2 + iVar3);
      if ((float *)param_1[0x11] == pfVar1) {
        FUN_000347ac(param_1 + 0xf,&local_24);
        iVar3 = *piVar2 << 2;
      }
      else {
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = local_24;
        }
        param_1[0x10] = (int)(pfVar1 + 1);
      }
      pfVar1 = (float *)param_1[0x13];
      local_24 = *(float *)(param_1[9] + iVar3) * *(float *)(iVar3 + *param_2);
      if (pfVar1 == (float *)param_1[0x14]) {
        FUN_000347ac(param_1 + 0x12,&local_24);
      }
      else {
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = local_24;
        }
        param_1[0x13] = (int)(pfVar1 + 1);
      }
      piVar2 = piVar2 + 1;
      if ((int *)param_1[1] == piVar2) break;
      pfVar1 = (float *)param_1[0x10];
    }
  }
  return;
}

