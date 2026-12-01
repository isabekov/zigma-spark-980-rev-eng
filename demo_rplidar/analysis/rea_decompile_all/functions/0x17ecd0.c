// rea decompile_all
// name: FUN_0017ecd0
// address: 0x17ecd0
// body: available
// range: 0x17ecd0-0x17ed49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0017ecd0(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  
  pvVar5 = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  if (pvVar5 != pvVar6) {
    do {
      piVar4 = *(int **)((int)pvVar5 + 0x14);
      HintPreloadData((int)pvVar5 + 0xf4);
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          FUN_0028289c(pvVar5);
        }
      }
      *(undefined4 *)((int)pvVar5 + 0x20) = 0;
      *(undefined4 *)((int)pvVar5 + 0x1c) = 0;
      *(undefined4 *)((int)pvVar5 + 0x18) = 0;
      *(undefined4 *)((int)pvVar5 + 0x10) = 0;
      if (0 < *(int *)((int)pvVar5 + 4)) {
        iVar2 = 0;
        puVar3 = (undefined4 *)(*(int *)((int)pvVar5 + 0x28) + -4);
        do {
          puVar3 = puVar3 + 1;
          *puVar3 = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)((int)pvVar5 + 4));
      }
      *(undefined4 *)((int)pvVar5 + 0x14) = 0;
      if (*(int *)((int)pvVar5 + 0x2c) != (int)pvVar5 + 0x30) {
        FUN_0027f94c();
      }
      pvVar5 = (void *)((int)pvVar5 + 0x38);
    } while (pvVar6 != pvVar5);
    pvVar6 = (void *)*param_1;
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return param_1;
}

