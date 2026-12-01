// rea decompile_all
// name: FUN_001111e8
// address: 0x1111e8
// body: available
// range: 0x1111e8-0x111289 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001111e8(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  void *pvVar10;
  int *piVar11;
  
  puVar3 = (void *)*param_1;
  while (puVar3 != param_1) {
    pvVar5 = (void *)puVar3[2];
    puVar4 = (undefined4 *)*puVar3;
    if (pvVar5 != (void *)0x0) {
      piVar1 = (int *)((int)pvVar5 + 0xc);
      if ((int *)*piVar1 != piVar1) {
        piVar7 = (int *)*piVar1;
        do {
          pvVar10 = (void *)piVar7[2];
          piVar11 = (int *)*piVar7;
          if (pvVar10 != (void *)0x0) {
            piVar2 = (int *)((int)pvVar10 + 0xc);
            if (piVar2 != (int *)*piVar2) {
              piVar6 = (int *)*piVar2;
              do {
                pvVar8 = (void *)piVar6[2];
                piVar9 = (int *)*piVar6;
                if (pvVar8 != (void *)0x0) {
                  FUN_001111e8((int)pvVar8 + 0xc);
                  operator_delete(pvVar8,0x28);
                }
                operator_delete(piVar6);
                piVar6 = piVar9;
              } while (piVar2 != piVar9);
            }
            operator_delete(pvVar10,0x28);
          }
          operator_delete(piVar7);
          piVar7 = piVar11;
        } while (piVar11 != piVar1);
      }
      operator_delete(pvVar5,0x28);
    }
    operator_delete(puVar3);
    puVar3 = puVar4;
  }
  return;
}

