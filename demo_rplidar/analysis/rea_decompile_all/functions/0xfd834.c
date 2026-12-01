// rea decompile_all
// name: FUN_000fd834
// address: 0xfd834
// body: available
// range: 0xfd834-0xfd8d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000fd834(int param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  float fVar6;
  void *local_1c;
  void *local_18;
  void *local_14;
  
  iVar2 = *(int *)(param_1 + 0x88);
  local_1c = (void *)0x0;
  local_18 = (void *)0x0;
  local_14 = (void *)0x0;
  if (*(int *)(param_1 + 0x8c) != iVar2) {
    do {
      while ((fVar6 = (float)FUN_000ffc58(iVar2), fVar6 < *(float *)(param_1 + 0x68) ||
             (uVar1 = FUN_000ffca4(iVar2), uVar1 < *(uint *)(param_1 + 0x78)))) {
LAB_000fd852:
        iVar2 = iVar2 + 300;
        if (*(int *)(param_1 + 0x8c) == iVar2) goto LAB_000fd8a2;
      }
      if (local_18 == local_14) {
        FUN_000fcc0c(&local_1c,iVar2);
        goto LAB_000fd852;
      }
      if (local_18 != (void *)0x0) {
        FUN_000fc0e8(local_18,iVar2);
      }
      iVar2 = iVar2 + 300;
      local_18 = (void *)((int)local_18 + 300);
    } while (*(int *)(param_1 + 0x8c) != iVar2);
  }
LAB_000fd8a2:
  FUN_000fc7e4(param_1 + 0x88,&local_1c);
  pvVar5 = local_18;
  pvVar3 = local_1c;
  if (local_1c != local_18) {
    do {
      pvVar4 = (void *)((int)pvVar3 + 300);
      FUN_000ffaf8(pvVar3);
      pvVar3 = pvVar4;
    } while (pvVar5 != pvVar4);
    pvVar5 = local_1c;
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  return;
}

