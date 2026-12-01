// rea decompile_all
// name: FUN_002421cc
// address: 0x2421cc
// body: available
// range: 0x2421cc-0x242291 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_002421cc(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = param_1[4];
  local_2c = param_1[5];
  local_28 = param_1[6];
  local_24 = param_1[7];
  local_20 = param_1[8];
  local_1c = param_1[9];
  FUN_00241d5c(param_1,&local_38,&local_28);
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)param_1[5];
    puVar5 = (undefined4 *)(param_1[9] + 4);
    if (puVar2 < puVar5) {
      puVar6 = (undefined4 *)(param_1[9] + -0x18);
      puVar4 = puVar2 + 1;
      bVar8 = puVar4 <= puVar6;
      bVar7 = puVar6 == puVar4;
      if (bVar8 && !bVar7) {
        bVar8 = (undefined4 *)0x1a < puVar5;
        bVar7 = puVar5 == (undefined4 *)0x1b;
      }
      if (bVar8 && !bVar7) {
        do {
          puVar3 = puVar2 + 8;
          HintPreloadData(puVar2 + 0xe);
          operator_delete((void *)*puVar2);
          operator_delete((void *)puVar2[1]);
          operator_delete((void *)puVar2[2]);
          operator_delete((void *)puVar2[3]);
          operator_delete((void *)puVar2[4]);
          operator_delete((void *)puVar2[5]);
          operator_delete((void *)puVar2[6]);
          operator_delete((void *)puVar2[7]);
          puVar4 = puVar2 + 9;
          puVar2 = puVar3;
        } while (puVar4 < puVar6);
      }
      do {
        operator_delete((void *)*puVar2);
        bVar7 = puVar4 < puVar5;
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
      } while (bVar7);
      pvVar1 = (void *)*param_1;
    }
    operator_delete(pvVar1);
  }
  return param_1;
}

