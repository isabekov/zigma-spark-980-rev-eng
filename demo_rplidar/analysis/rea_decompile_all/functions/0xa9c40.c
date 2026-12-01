// rea decompile_all
// name: FUN_000a9c40
// address: 0xa9c40
// body: available
// range: 0xa9c40-0xa9ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000a9c40(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  double *pdVar7;
  double *pdVar8;
  float fVar9;
  undefined4 local_2c;
  double *local_28;
  double *local_24;
  
  uVar2 = 0;
  piVar5 = (int *)*param_2;
  piVar6 = (int *)param_2[1];
  local_2c = 0;
  local_28 = (double *)0x0;
  local_24 = (double *)0x0;
  if (piVar5 == piVar6) {
    pdVar7 = (double *)0x0;
    pdVar8 = (double *)0x0;
  }
  else {
    pdVar7 = (double *)0x0;
    pdVar8 = (double *)0x0;
    do {
      if (*(int *)(param_3 + 8) != 0) {
        iVar1 = param_3 + 4;
        iVar3 = *(int *)(param_3 + 8);
        do {
          if (*(int *)(iVar3 + 0x10) < *piVar5) {
            iVar4 = *(int *)(iVar3 + 0xc);
          }
          else {
            iVar4 = *(int *)(iVar3 + 8);
            iVar1 = iVar3;
          }
          iVar3 = iVar4;
        } while (iVar4 != 0);
        if ((param_3 + 4 != iVar1) && (*(int *)(iVar1 + 0x10) <= *piVar5)) {
          if (pdVar8 == pdVar7) {
            FUN_000a98ec(&local_2c,iVar1 + 0x14,iVar1 + 0x18);
            pdVar7 = local_24;
            pdVar8 = local_28;
          }
          else {
            fVar9 = *(float *)(iVar1 + 0x18);
            if (pdVar8 != (double *)0x0) {
              *pdVar8 = (double)*(float *)(iVar1 + 0x14);
              pdVar8[1] = (double)fVar9;
            }
            local_28 = pdVar8 + 2;
            pdVar8 = local_28;
          }
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar6 != piVar5);
    uVar2 = local_2c;
  }
  *param_1 = uVar2;
  param_1[1] = pdVar8;
  param_1[2] = pdVar7;
  return param_1;
}

