// rea decompile_all
// name: FUN_00216920
// address: 0x216920
// body: available
// range: 0x216920-0x216a51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00216920(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_2 != (void *)0x0) {
    do {
      FUN_00216920(param_1,*(undefined4 *)((int)param_2 + 0xc));
      pvVar7 = *(void **)((int)param_2 + 8);
      if (*(code **)((int)param_2 + 0xb0) != (code *)0x0) {
        (**(code **)((int)param_2 + 0xb0))((int)param_2 + 0xa8,(int)param_2 + 0xa8,3);
      }
      local_40 = *(undefined4 *)((int)param_2 + 0x8c);
      local_48 = *(undefined4 *)((int)param_2 + 0x84);
      local_44 = *(undefined4 *)((int)param_2 + 0x88);
      local_38 = *(undefined4 *)((int)param_2 + 0x94);
      local_3c = *(undefined4 *)((int)param_2 + 0x90);
      local_30 = *(undefined4 *)((int)param_2 + 0x9c);
      local_2c = *(undefined4 *)((int)param_2 + 0xa0);
      local_34 = *(undefined4 *)((int)param_2 + 0x98);
      FUN_002160ac((int)param_2 + 0x7c,&local_48,&local_38);
      pvVar1 = *(void **)((int)param_2 + 0x7c);
      if (pvVar1 != (void *)0x0) {
        puVar4 = *(undefined4 **)((int)param_2 + 0x90);
        puVar5 = (undefined4 *)(*(int *)((int)param_2 + 0xa0) + 4);
        if (puVar4 < puVar5) {
          puVar6 = (undefined4 *)(*(int *)((int)param_2 + 0xa0) + -0x18);
          puVar3 = puVar4 + 1;
          bVar9 = puVar3 <= puVar6;
          bVar8 = puVar6 == puVar3;
          if (bVar9 && !bVar8) {
            bVar9 = (undefined4 *)0x1a < puVar5;
            bVar8 = puVar5 == (undefined4 *)0x1b;
          }
          if (!bVar9 || bVar8) goto LAB_00216a18;
          do {
            puVar2 = puVar4 + 8;
            HintPreloadData(puVar4 + 0xe);
            operator_delete((void *)*puVar4);
            operator_delete((void *)puVar4[1]);
            operator_delete((void *)puVar4[2]);
            operator_delete((void *)puVar4[3]);
            operator_delete((void *)puVar4[4]);
            operator_delete((void *)puVar4[5]);
            operator_delete((void *)puVar4[6]);
            operator_delete((void *)puVar4[7]);
            puVar3 = puVar4 + 9;
            puVar4 = puVar2;
          } while (puVar3 < puVar6);
          operator_delete((void *)*puVar2);
          puVar4 = puVar3;
          while (puVar4 < puVar5) {
            puVar3 = puVar4 + 1;
LAB_00216a18:
            operator_delete((void *)*puVar4);
            puVar4 = puVar3;
          }
          pvVar1 = *(void **)((int)param_2 + 0x7c);
        }
        operator_delete(pvVar1);
      }
      std::condition_variable::~condition_variable((condition_variable *)((int)param_2 + 0x30));
      if (*(void **)((int)param_2 + 0x14) != (void *)((int)param_2 + 0x1c)) {
        operator_delete(*(void **)((int)param_2 + 0x14));
      }
      operator_delete(param_2);
      param_2 = pvVar7;
    } while (pvVar7 != (void *)0x0);
  }
  return;
}

